/*
 * XREFs of ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x18058A4DC
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1802FEF2C (--0CLauncherUIOptions@@QEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CB4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18058A3B0 (-GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowHandleForCurrentThread(CallerIdentity *this, HWND *a2)
{
  HRESULT CoreWindowForCurrentThread; // ebx
  CallerIdentity *v4; // rcx
  void **v5; // r8
  struct _GUID ppv; // [rsp+40h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  ppv.Data1 = 0;
  RoGetDesignMode(&ppv, a2);
  if ( !ppv.Data1 || (*(_DWORD *)ppv.Data4 = 0, RoGetDesignModeV2(ppv.Data4), *(_DWORD *)ppv.Data4) )
  {
    *(_QWORD *)&ppv.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    CoreWindowForCurrentThread = CallerIdentity::GetCoreWindowForCurrentThread(v4, &ppv, v5);
    if ( CoreWindowForCurrentThread >= 0 )
      CoreWindowForCurrentThread = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&ppv.Data1 + 24LL))(
                                     *(_QWORD *)&ppv.Data1,
                                     this);
  }
  else
  {
    *(_QWORD *)&ppv.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    CoreWindowForCurrentThread = CoCreateInstance(
                                   &GUID_958a6fb5_dcb2_4faf_aafd_7fb054ad1a3b,
                                   0LL,
                                   3u,
                                   &GUID_a656e803_4059_4a4c_a5b8_0d0de2c809fb,
                                   (LPVOID *)&ppv);
    if ( CoreWindowForCurrentThread >= 0 )
      CoreWindowForCurrentThread = (*(__int64 (__fastcall **)(_QWORD, CallerIdentity *))(**(_QWORD **)&ppv.Data1 + 24LL))(
                                     *(_QWORD *)&ppv.Data1,
                                     this);
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)CoreWindowForCurrentThread;
}
