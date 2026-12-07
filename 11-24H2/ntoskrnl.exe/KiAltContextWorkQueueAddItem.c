/*
 * XREFs of KiAltContextWorkQueueAddItem
 * Callers:
 *     KiMcheckAlternateReturn
 * Callees:
 *     ExInterlockedInsertTailList
 *     ExQueueWorkItem
 *     KeEnumerateNextProcessor
 *     KeGetCurrentProcessorNumberEx
 *     KeGetProcessorNumberFromIndex
 *     KeInsertQueueDpc
 *     KeSetTargetProcessorDpcEx
 */

void __fastcall KiAltContextWorkQueueAddItem(PLIST_ENTRY ListEntry)
{
  int Number; // ebx
  unsigned __int16 *v2[2]; // [rsp+20h] [rbp-20h] BYREF
  __int16 v3; // [rsp+30h] [rbp-10h]
  int v4; // [rsp+32h] [rbp-Eh]
  __int16 v5; // [rsp+36h] [rbp-Ah]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp+18h] BYREF
  ULONG ProcIndex; // [rsp+60h] [rbp+20h] BYREF

  ProcNumber = 0;
  if ( !ExInterlockedInsertTailList(&KiAltContextWorkQueue, ListEntry, &Lock) )
  {
    if ( KeGetCurrentIrql() < 2u )
    {
      ExQueueWorkItem(&stru_140F10B38, CriticalWorkQueue);
    }
    else
    {
      v4 = 0;
      v5 = 0;
      ProcIndex = 0;
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      Number = ProcNumber.Number;
      v2[1] = (unsigned __int16 *)KeActiveProcessors.Bitmap[0];
      v2[0] = (unsigned __int16 *)&KeActiveProcessors;
      v3 = 0;
      while ( !(unsigned int)KeEnumerateNextProcessor(&ProcIndex, v2) )
      {
        if ( ProcIndex != Number )
        {
          KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
          break;
        }
      }
      KeSetTargetProcessorDpcEx(&stru_140F10AF8, &ProcNumber);
      stru_140F10AF8.Importance = 2;
      KeInsertQueueDpc(&stru_140F10AF8, 0LL, 0LL);
    }
  }
}
