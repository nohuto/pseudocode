/*
 * XREFs of ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1800A7EE4
 * Callers:
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x1800841C0 (-UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z.c)
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x180084298 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CoCreateInstanceAsSystem @ 0x1800A804C (CoCreateInstanceAsSystem.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180111B76 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     memcpy_0 @ 0x1803B5AD8 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ScaleFactorCache::SaveScaleFactors(ScaleFactorCache *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10[2]; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v11[320]; // [rsp+50h] [rbp-158h] BYREF

  if ( CoInitializeEx(0LL, 0) < 0 )
    return;
  v10[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  if ( (int)CoCreateInstanceAsSystem(v3, v2, v10) >= 0 )
  {
    v4 = 32LL * *(int *)this;
    if ( v4 )
    {
      if ( this == (ScaleFactorCache *)-32LL || v4 > 0x140 )
      {
        memset_0(v11, 0, sizeof(v11));
        if ( this == (ScaleFactorCache *)-32LL )
        {
          *(_DWORD *)_o__errno(v6, v5, v7, v8) = 22;
        }
        else
        {
          if ( v4 <= 0x140 )
            goto LABEL_12;
          *(_DWORD *)_o__errno(v6, v5, v7, v8) = 34;
        }
        invalid_parameter_noinfo();
        goto LABEL_12;
      }
      memcpy_0(v11, (char *)this + 32, 32LL * *(int *)this);
    }
LABEL_12:
    (*(void (__fastcall **)(__int64, const WCHAR *, const WCHAR *, _BYTE *, int, int))(*(_QWORD *)v10[0] + 56LL))(
      v10[0],
      L"ScaleFactors",
      L"ScaleFactors",
      v11,
      32 * *(_DWORD *)this,
      1);
  }
  v9 = v10[0];
  if ( v10[0] )
  {
    v10[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  CoUninitialize();
}
