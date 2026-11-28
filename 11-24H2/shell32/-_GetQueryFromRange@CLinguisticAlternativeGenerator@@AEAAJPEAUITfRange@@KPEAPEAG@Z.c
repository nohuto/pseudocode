/*
 * XREFs of ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z @ 0x1803428D8
 * Callers:
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x1803426AC (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180236598 (__report_rangecheckfailure.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLinguisticAlternativeGenerator::_GetQueryFromRange(
        CLinguisticAlternativeGenerator *this,
        struct ITfRange *a2,
        unsigned int a3,
        char **a4)
{
  HRESULT (__stdcall *Clone)(ITfRange *, ITfRange **); // rbx
  int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // eax
  const WCHAR *v11; // r8
  unsigned int v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v16[304]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  v14 = 0LL;
  Clone = a2->lpVtbl->Clone;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v8 = ((__int64 (__fastcall *)(struct ITfRange *, __int64 *))Clone)(a2, &v14);
  if ( v8 >= 0 )
  {
    v15[0] = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *, _QWORD))(*(_QWORD *)v14 + 64LL))(
           v14,
           a3,
           2147483649LL,
           v15,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *, _QWORD))(*(_QWORD *)v14 + 72LL))(
             v14,
             a3,
             0x7FFFFFFFLL,
             v15,
             0LL);
      if ( v8 >= 0 )
      {
        v13 = 0;
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _WORD *, int, unsigned int *))(*(_QWORD *)v14 + 24LL))(
               v14,
               a3,
               0LL,
               v16,
               300,
               &v13);
        if ( v8 >= 0 )
        {
          v10 = v13;
          if ( v13 >= 0x12B )
          {
            v10 = 299;
            v13 = 299;
          }
          if ( 2 * (unsigned __int64)v10 >= 0x258 )
            _report_rangecheckfailure();
          v16[v10] = 0;
          v11 = v16;
          if ( !v10 )
            v11 = &pszStart;
          v8 = _AllocString<CTCoAllocPolicy>((__int64)&pszStart, v9, v11, a4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v8;
}
