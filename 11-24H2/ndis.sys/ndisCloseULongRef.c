/*
 * XREFs of ?ndisCloseULongRef@@YAEPEAU_ULONG_REFERENCE@@@Z
 * Callers:
 *     ?ndisInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@PEAX@Z
 *     ?ndisMHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisCloseULongRef(PKSPIN_LOCK SpinLock)
{
  unsigned __int8 v2; // di
  KIRQL v3; // al

  v2 = 1;
  v3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( *((_BYTE *)SpinLock + 12) )
  {
    v2 = 0;
  }
  else
  {
    *((_BYTE *)SpinLock + 12) = 1;
  }
  KeReleaseSpinLock(SpinLock, v3);
  return v2;
}
