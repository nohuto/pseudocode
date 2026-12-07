/*
 * XREFs of ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z
 * Callers:
 *     ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z
 * Callees:
 *     ?_GetFirstCompositionRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfContext@@PEAPEAUITfRange@@@Z
 *     ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLinguisticAlternativeGenerator::_GetQueryAndCompositionInfo(
        CLinguisticAlternativeGenerator *this,
        char **a2,
        unsigned int *a3,
        unsigned int *a4,
        struct ITfRange **a5)
{
  CLinguisticAlternativeGenerator *v9; // rcx
  int FirstCompositionRange; // ebx
  struct ITfRange *v11; // rbx
  HRESULT (__stdcall *QueryInterface)(ITfRange *, const IID *const, void **); // rdi
  unsigned int v13; // eax
  CLinguisticAlternativeGenerator *v14; // rcx
  struct ITfRange *v15; // rax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD, struct ITfRange **); // rbx
  CLinguisticAlternativeGenerator *v18; // rcx
  struct ITfRange *v20; // [rsp+40h] [rbp-C0h] BYREF
  struct ITfRange *v21; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v25[304]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  FirstCompositionRange = CLinguisticAlternativeGenerator::_GetFirstCompositionRange(
                            v9,
                            *((struct ITfContext **)this + 9),
                            &v21);
  if ( FirstCompositionRange >= 0 )
  {
    v11 = v21;
    v20 = 0LL;
    if ( v21 )
    {
      QueryInterface = v21->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, GUID *, struct ITfRange **))QueryInterface)(
                                v11,
                                &GUID_057a6296_029b_4154_b79a_0d461d4ea94c,
                                &v20);
      if ( FirstCompositionRange >= 0 )
      {
        v23 = 0;
        v24 = 0;
        FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, int *, int *))v20->lpVtbl[1].QueryInterface)(
                                  v20,
                                  &v23,
                                  &v24);
        if ( FirstCompositionRange >= 0 )
        {
          if ( v23 < 0 || v24 < 0 )
          {
            FirstCompositionRange = -2147467259;
          }
          if ( FirstCompositionRange >= 0 )
          {
            v22 = 0;
            FirstCompositionRange = ((__int64 (__fastcall *)(struct ITfRange *, _QWORD, _QWORD, _WORD *, int, unsigned int *))v21->lpVtbl->GetText)(
                                      v21,
                                      *((unsigned int *)this + 22),
                                      0LL,
                                      v25,
                                      300,
                                      &v22);
            if ( FirstCompositionRange >= 0 )
            {
              v13 = v22;
              if ( v22 >= 0x12B )
              {
                v13 = 299;
                v22 = 299;
              }
              v14 = (CLinguisticAlternativeGenerator *)(2LL * v13);
              if ( (unsigned __int64)v14 >= 0x258 )
              {
                _report_rangecheckfailure();
              }
              v25[v13] = 0;
              FirstCompositionRange = CLinguisticAlternativeGenerator::_GetQueryFromRange(
                                        v14,
                                        v21,
                                        *((_DWORD *)this + 22),
                                        a2);
              if ( FirstCompositionRange >= 0 )
              {
                *a3 = v23;
                *a4 = v24;
                v15 = v21;
                v21 = 0LL;
                *a5 = v15;
              }
            }
          }
        }
      }
    }
    else
    {
      v16 = *((_QWORD *)this + 9);
      v17 = *(__int64 (__fastcall **)(__int64, _QWORD, struct ITfRange **))(*(_QWORD *)v16 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      FirstCompositionRange = v17(v16, *((unsigned int *)this + 22), &v20);
      if ( FirstCompositionRange >= 0 )
      {
        FirstCompositionRange = CLinguisticAlternativeGenerator::_GetQueryFromRange(
                                  v18,
                                  v20,
                                  *((_DWORD *)this + 22),
                                  a2);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)FirstCompositionRange;
}
