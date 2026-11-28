/*
 * XREFs of IppRemoveBandwidthListenerUnderLock @ 0x1400F61B0
 * Callers:
 *     IppAddOrRemoveBandwidthListeners @ 0x140020800 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 */

__int64 __fastcall IppRemoveBandwidthListenerUnderLock(__int64 a1, PVOID *a2)
{
  _DWORD *v2; // rax

  v2 = *a2;
  if ( *a2 )
  {
    if ( (*v2)-- == 1 )
    {
      ExFreePoolWithTag(*a2, 0);
      *a2 = 0LL;
      IppDereferencePath(a1);
    }
  }
  return 0LL;
}
