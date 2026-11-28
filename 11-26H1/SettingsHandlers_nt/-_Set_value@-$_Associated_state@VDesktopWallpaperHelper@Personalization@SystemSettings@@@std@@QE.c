/*
 * XREFs of ?_Set_value@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAX$$QEAVDesktopWallpaperHelper@Personalization@SystemSettings@@_N@Z @ 0x1801789A0
 * Callers:
 *     _anonymous_namespace_::InitDesktopWallpaperHelperAsync$_ResumeCoro$1 @ 0x180176AE0 (_anonymous_namespace_--InitDesktopWallpaperHelperAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x1800588A8 (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18005A4F4 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Throw_future_error2@std@@YAXW4future_errc@1@@Z @ 0x180178A3C (-_Throw_future_error2@std@@YAXW4future_errc@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Set_value(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rdi
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v6, (std::_Mutex_base *)(a1 + 40));
  if ( *(_BYTE *)(a1 + 201) )
    std::_Throw_future_error2(3LL);
  v4 = *a2;
  if ( *(_QWORD *)(a1 + 16) != v4 )
  {
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v7 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  (*(void (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, v6, 0LL);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
}
