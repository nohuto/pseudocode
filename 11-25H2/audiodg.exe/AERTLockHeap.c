/*
 * XREFs of ?AERTLockHeap@@YAJPEAX@Z
 * Callers:
 *     ?RuntimeClassInitialize@CCpuMemoryBufferFactory@@QEAAJ_K00@Z
 *     ?Start@CAudioPump@@UEAAJPEA_JPEAUISaDeviceCallback@@PEAUIUnknown@@@Z
 * Callees:
 *     ?IncreaseProcessWorkingSet@@YAJ_K@Z
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

__int64 __fastcall AERTLockHeap(void *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rsi
  void *v4; // rdi
  NTSTATUS v5; // ebx
  int v7; // [rsp+40h] [rbp-28h]

  v3 = 0LL;
  v4 = a1;
  if ( a1 )
  {
    while ( 1 )
    {
      v5 = RtlLockMemoryBlockLookaside(a1);
      if ( v5 != STATUS_WORKING_SET_QUOTA )
      {
        break;
      }
      if ( v3 > 0x6400000 )
      {
        break;
      }
      v3 += 0x100000LL;
      if ( (int)IncreaseProcessWorkingSet(v3) < 0 )
      {
        break;
      }
      a1 = v4;
    }
  }
  else
  {
    v5 = 0;
  }
  if ( (byte_1400C4641 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer((__int64)a1, a2, a3, 8, (char)v4, 0, 0, 0, v7, 0, v5);
  }
  return v5 | 0x10000000u;
}
