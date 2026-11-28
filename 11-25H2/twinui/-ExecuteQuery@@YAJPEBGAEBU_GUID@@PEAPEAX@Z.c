/*
 * XREFs of ?ExecuteQuery@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180391A80
 * Callers:
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x180391B34 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180392124 (-GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ExecuteQuery(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  const struct _GUID *v5; // rcx
  int WindowsSearchCommandObj; // ebx
  void *v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  WindowsSearchCommandObj = GetWindowsSearchCommandObj(v5, &v8);
  if ( WindowsSearchCommandObj >= 0 )
  {
    WindowsSearchCommandObj = (*(__int64 (__fastcall **)(void *, const GUID *, const unsigned __int16 *))(*(_QWORD *)v8 + 56LL))(
                                v8,
                                &DBGUID_DEFAULT,
                                a1);
    if ( WindowsSearchCommandObj >= 0 )
    {
      v9 = 0LL;
      WindowsSearchCommandObj = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, _QWORD, __int64 *, void **))(*(_QWORD *)v8 + 32LL))(
                                  v8,
                                  0LL,
                                  &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
                                  0LL,
                                  &v9,
                                  a3);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return (unsigned int)WindowsSearchCommandObj;
}
