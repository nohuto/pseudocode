/*
 * XREFs of ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1800BBAA0
 * Callers:
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x1800BBA4C (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 * Callees:
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1800BBB30 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

__int64 __fastcall CEdgeUiManager::UnregisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  char v2; // bl
  unsigned __int64 i; // r8
  void **v6; // rcx
  __int64 v7; // rdx

  v2 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 23); ++i )
  {
    v6 = (void **)(*((_QWORD *)this + 22) + 8 * i);
    if ( *v6 == a2 )
    {
      v7 = *((_QWORD *)this + 23);
      if ( i != v7 - 1 )
        memmove_0(v6, v6 + 1, 8 * (v7 - i) - 8);
      --*((_QWORD *)this + 23);
      v2 = 1;
      CEdgeUiManager::_UnregisterForEdgeGestureWithDevice((CEdgeUiManager *)v6, a2);
      return v2 == 0 ? 0x80070490 : 0;
    }
  }
  return v2 == 0 ? 0x80070490 : 0;
}
