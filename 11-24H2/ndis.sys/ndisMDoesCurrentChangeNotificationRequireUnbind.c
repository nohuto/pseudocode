/*
 * XREFs of ?ndisMDoesCurrentChangeNotificationRequireUnbind@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@@Z
 * Callers:
 *     ?UnbindIncompatibleDriversForMacChange@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall ndisMDoesCurrentChangeNotificationRequireUnbind(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_FILTER_DRIVER_BLOCK *a2)
{
  unsigned int InterlockedFlags; // eax
  unsigned int v3; // ett
  unsigned int *p_Flags; // r8
  unsigned int v5; // eax
  unsigned int v6; // ett

  _m_prefetchw(&a1->InterlockedFlags);
  InterlockedFlags = a1->InterlockedFlags;
  do
  {
    v3 = InterlockedFlags;
    InterlockedFlags = _InterlockedCompareExchange(
                         (volatile signed __int32 *)&a1->InterlockedFlags,
                         InterlockedFlags,
                         InterlockedFlags);
  }
  while ( v3 != InterlockedFlags );
  p_Flags = &a2->Flags;
  if ( (InterlockedFlags & 0x20) != 0 && (*p_Flags & 2) == 0 )
  {
    return 1;
  }
  _m_prefetchw(&a1->InterlockedFlags);
  v5 = a1->InterlockedFlags;
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)&a1->InterlockedFlags, v5, v5);
  }
  while ( v6 != v5 );
  return (v5 & 0x40) != 0 && (*p_Flags & 4) == 0;
}
