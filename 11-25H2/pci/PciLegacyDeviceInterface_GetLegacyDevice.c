/*
 * XREFs of PciLegacyDeviceInterface_GetLegacyDevice @ 0x140062D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciLegacyDeviceInterface_GetLegacyDevice(
        struct _KEVENT *a1,
        int a2,
        int a3,
        unsigned __int8 a4,
        _LIST_ENTRY **a5)
{
  unsigned int v7; // ebx
  _LIST_ENTRY *i; // rcx

  v7 = -1073741823;
  if ( a2 == 5 && a1[12].Header.SignalState == a3 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&a1[7], Executive, 0, 0, 0LL);
    for ( i = a1[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
    {
      if ( ((a4 ^ BYTE4(i[2].Flink)) & 0x1F) == 0 && ((a4 ^ (unsigned __int8)HIDWORD(i[2].Flink)) & 0xE0) == 0 )
      {
        if ( !HIDWORD(i->Flink) )
        {
          *a5 = i[8].Flink;
          ObfReferenceObject(i[8].Flink);
          v7 = 0;
        }
        break;
      }
    }
    KeSetEvent(a1 + 7, 0, 0);
    KeLeaveCriticalRegion();
  }
  return v7;
}
