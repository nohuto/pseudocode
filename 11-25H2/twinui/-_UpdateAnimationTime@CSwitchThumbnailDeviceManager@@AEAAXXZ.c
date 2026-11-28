/*
 * XREFs of ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x18009B4D0
 * Callers:
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x18009B480 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x1801C2DD0 (-GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::_UpdateAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+24h] [rbp-34h]
  __int128 v7; // [rsp+34h] [rbp-24h]
  int v8; // [rsp+44h] [rbp-14h]

  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 17) )
    {
      v5 = 0;
      v8 = 0;
      v6 = 0LL;
      v7 = 0LL;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 40LL))(v2, &v5);
      v3 = *((_QWORD *)this + 17);
      *((double *)this + 29) = (double)SHIDWORD(v7) / (double)SDWORD1(v7);
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 72LL))(v3, v4, 0LL);
    }
  }
}
