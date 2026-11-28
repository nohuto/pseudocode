/*
 * XREFs of ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x180100D80
 * Callers:
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x180100BD8 (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHandWritingData::_IsSupportedRecognizerInstalled(CHandWritingData *this, unsigned __int16 *a2)
{
  HSTRING_HEADER *v3; // rax
  HRESULT v4; // ebx
  unsigned int i; // esi
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, _QWORD, __int64 *); // rdi
  __int64 v8; // rdi
  SAFEARRAY *parray; // rcx
  __int16 *v10; // r8
  int v12; // [rsp+30h] [rbp-50h] BYREF
  int v13; // [rsp+34h] [rbp-4Ch] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  void *ppvData; // [rsp+48h] [rbp-38h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-30h] BYREF

  ppvData = a2;
  v13 = 0;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&pvarg, (const WCHAR **)&ppvData);
  if ( (int)LcidFromBcp47(v3[1].Reserved.Reserved1, &v13) < 0 )
  {
    return 0;
  }
  else
  {
    ppv = 0LL;
    v14 = 0LL;
    v12 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_InkRecognizers, 0LL, 0x17u, &GUID_9ccc4f12_b0b7_4a8b_bf58_4aeca4e8cefd, &ppv) < 0 )
    {
      v4 = 0;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 56LL))(ppv, &v12);
      for ( i = 0; (int)i < v12; ++i )
      {
        if ( v4 < 0 || *((_BYTE *)this + 2048) )
          break;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v6 = ppv;
        v7 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 80LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v4 = v7(v6, i, &v14);
        VariantInit(&pvarg);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v14 + 80LL))(v14, &pvarg);
          if ( v4 >= 0 && (pvarg.vt & 0x2000) != 0 && pvarg.llVal && *(_DWORD *)(pvarg.llVal + 24) )
          {
            ppvData = 0LL;
            v8 = 0LL;
            v4 = SafeArrayAccessData(pvarg.parray, &ppvData);
            parray = pvarg.parray;
            if ( v4 >= 0 && *(_DWORD *)(pvarg.llVal + 24) )
            {
              v10 = (__int16 *)ppvData;
              do
              {
                if ( *((_BYTE *)this + 2048) )
                  break;
                *((_BYTE *)this + 2048) = v10[v8] == (unsigned __int16)v13;
                v8 = (unsigned int)(v8 + 1);
              }
              while ( (unsigned int)v8 < parray->rgsabound[0].cElements );
            }
            SafeArrayUnaccessData(parray);
          }
        }
        VariantClear(&pvarg);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v4;
}
