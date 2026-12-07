/*
 * XREFs of ?SaveScaleFactors@ScaleFactorCache@@IEAAXXZ
 * Callers:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     CoCreateInstanceAsSystem
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall ScaleFactorCache::SaveScaleFactors(ScaleFactorCache *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6[2]; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v7[320]; // [rsp+50h] [rbp-158h] BYREF

  if ( CoInitializeEx(0LL, 0) < 0 )
  {
    return;
  }
  v6[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
  if ( (int)CoCreateInstanceAsSystem(v3, v2, v6) >= 0 )
  {
    v4 = 32LL * *(int *)this;
    if ( v4 )
    {
      if ( this == (ScaleFactorCache *)-32LL || v4 > 0x140 )
      {
        memset_0(v7, 0, sizeof(v7));
        if ( this == (ScaleFactorCache *)-32LL )
        {
          *(_DWORD *)_o__errno() = 22;
        }
        else
        {
          if ( v4 <= 0x140 )
          {
            goto LABEL_12;
          }
          *(_DWORD *)_o__errno() = 34;
        }
        invalid_parameter_noinfo();
        goto LABEL_12;
      }
      memcpy_0(v7, (char *)this + 32, 32LL * *(int *)this);
    }
LABEL_12:
    (*(void (__fastcall **)(__int64, const WCHAR *, const WCHAR *, _BYTE *, int, int))(*(_QWORD *)v6[0] + 56LL))(
      v6[0],
      L"ScaleFactors",
      L"ScaleFactors",
      v7,
      32 * *(_DWORD *)this,
      1);
  }
  v5 = v6[0];
  if ( v6[0] )
  {
    v6[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CoUninitialize();
}
