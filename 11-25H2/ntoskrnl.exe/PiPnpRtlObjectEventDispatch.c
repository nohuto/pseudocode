/*
 * XREFs of PiPnpRtlObjectEventDispatch
 * Callers:
 *     PiPnpRtlEndOperation
 *     PiPnpRtlObjectEventWorker
 * Callees:
 *     PiDcHandleObjectEvent
 *     PiDqGetObjectManagerForPnpObjectType
 *     PiDqObjectManagerHandleObjectEvent
 */

void __fastcall PiPnpRtlObjectEventDispatch(__int64 a1)
{
  _ERESOURCE *ObjectManagerForPnpObjectType; // rax

  if ( (*(_DWORD *)(a1 + 4) & 0xB) != 0 || *(_DWORD *)(a1 + 76) )
  {
    PiDcHandleObjectEvent(a1);
    ObjectManagerForPnpObjectType = PiDqGetObjectManagerForPnpObjectType(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL));
    if ( ObjectManagerForPnpObjectType )
    {
      PiDqObjectManagerHandleObjectEvent((__int64)ObjectManagerForPnpObjectType, a1);
    }
  }
}
