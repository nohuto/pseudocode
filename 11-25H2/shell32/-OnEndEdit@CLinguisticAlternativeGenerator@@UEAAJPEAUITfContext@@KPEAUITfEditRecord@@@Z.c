/*
 * XREFs of ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x180348940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x1803478BC (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithL.c)
 *     CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49bb2___ @ 0x180347B64 (CEventSource_ICompositionChangedSink_--s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49b.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x180348818 (-Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@.c)
 *     ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z @ 0x1803493F4 (-_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z.c)
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x180349C3C (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CLinguisticAlternativeGenerator::OnEndEdit(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfEditRecord *a4)
{
  WCHAR *v5; // rbx
  int QueryAndCompositionInfo; // r15d
  unsigned int v7; // r14d
  char v8; // al
  const WCHAR *v9; // r8
  LPCWCH v10; // rdi
  bool v11; // zf
  char v12; // r12
  int v13; // r13d
  char v14; // al
  __int64 *v15; // rax
  CQueryWithLinguisticAlternatives *v16; // rdi
  CLinguisticAlternativeGenerator *v17; // r14
  char v18; // al
  unsigned __int64 i; // rdi
  __int64 v20; // rax
  __int64 v21; // r14
  unsigned int bIgnoreCase; // [rsp+20h] [rbp-49h]
  char v24; // [rsp+30h] [rbp-39h]
  unsigned int v25[2]; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v26; // [rsp+40h] [rbp-29h]
  CQueryWithLinguisticAlternatives *v27; // [rsp+48h] [rbp-21h] BYREF
  char v28; // [rsp+50h] [rbp-19h]
  struct ITfContext *v29; // [rsp+58h] [rbp-11h]
  __int64 v30; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-1h] BYREF
  LPCWCH lpString1; // [rsp+70h] [rbp+7h] BYREF
  struct ITfRange *v33; // [rsp+78h] [rbp+Fh] BYREF

  v26 = a3;
  v29 = a2;
  *((_DWORD *)this + 20) = a3;
  v5 = 0LL;
  lpString1 = 0LL;
  v25[0] = 0;
  v31 = 0;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  CoTaskMemFree(0LL);
  QueryAndCompositionInfo = CLinguisticAlternativeGenerator::_GetQueryAndCompositionInfo(
                              (CLinguisticAlternativeGenerator *)((char *)this - 8),
                              (unsigned __int16 **)&lpString1,
                              v25,
                              &v31,
                              &v33);
  if ( QueryAndCompositionInfo < 0 )
  {
    v5 = (WCHAR *)lpString1;
    goto LABEL_48;
  }
  v24 = *((_BYTE *)this + 92);
  v7 = v31;
  if ( !v33 || (v8 = 1, !v31) )
    v8 = 0;
  *((_BYTE *)this + 92) = v8;
  v9 = (const WCHAR *)*((_QWORD *)this + 15);
  v10 = lpString1;
  if ( !v9 )
  {
    v11 = lpString1 == 0LL;
    goto LABEL_9;
  }
  if ( lpString1 )
  {
    v11 = CompareStringOrdinal(lpString1, -1, v9, -1, 0) == 2;
LABEL_9:
    v12 = 0;
    if ( v11 )
      goto LABEL_11;
  }
  v12 = 1;
LABEL_11:
  CoTaskMemFree(*((LPVOID *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
  lpString1 = 0LL;
  CoTaskMemFree(0LL);
  *((_QWORD *)this + 15) = v10;
  v13 = v25[0];
  if ( v25[0] != *((_DWORD *)this + 32) )
    goto LABEL_16;
  if ( v7 != *((_DWORD *)this + 33) )
    goto LABEL_16;
  v14 = v24;
  if ( v24 != *((_BYTE *)this + 92) )
    goto LABEL_16;
  if ( !v12 )
    goto LABEL_44;
  if ( *((_BYTE *)this + 92) )
  {
LABEL_16:
    *((_DWORD *)this + 32) = v25[0];
    *((_DWORD *)this + 33) = v7;
    if ( !*((_BYTE *)this + 268) && *((_BYTE *)this + 92) )
      *((_BYTE *)this + 268) = 1;
    if ( !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 1) + 96LL))((char *)this - 8) )
      goto LABEL_43;
    *(_QWORD *)v25 = 0LL;
    v31 = 0;
    QueryAndCompositionInfo = (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this - 1) + 48LL))(
                                (char *)this - 8,
                                &v31);
    if ( QueryAndCompositionInfo >= 0 && v31 )
    {
      v15 = Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives,>((__int64 *)&v27);
      v16 = 0LL;
      if ( &v30 != v15 )
      {
        v16 = (CQueryWithLinguisticAlternatives *)*v15;
        *v15 = 0LL;
      }
      v30 = 0LL;
      *(_QWORD *)v25 = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      if ( !v16 )
      {
        QueryAndCompositionInfo = -2147467259;
LABEL_42:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
LABEL_43:
        v14 = v24;
LABEL_44:
        if ( *((_BYTE *)this + 92) )
          goto LABEL_48;
        goto LABEL_45;
      }
      bIgnoreCase = v7;
      v17 = (CLinguisticAlternativeGenerator *)((char *)this - 8);
      QueryAndCompositionInfo = CQueryWithLinguisticAlternatives::Initialize(
                                  v16,
                                  (CLinguisticAlternativeGenerator *)((char *)this - 8),
                                  *((const unsigned __int16 **)this + 15),
                                  v13,
                                  bIgnoreCase,
                                  v31);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
      v16 = *(CQueryWithLinguisticAlternatives **)v25;
      v17 = (CLinguisticAlternativeGenerator *)((char *)this - 8);
    }
    if ( QueryAndCompositionInfo >= 0 )
    {
      if ( !v33 || (v11 = !CLinguisticAlternativeGenerator::_ContainsConvertedText(v17, v29, v26, v33), v18 = 1, v11) )
        v18 = 0;
      *((_BYTE *)this + 136) = v18;
      if ( !*((_BYTE *)this + 269) && v18 )
        *((_BYTE *)this + 269) = 1;
      v27 = v16;
      if ( v16 )
        (*(void (__fastcall **)(CQueryWithLinguisticAlternatives *))(*(_QWORD *)v16 + 8LL))(v16);
      v28 = v12;
      v29 = (struct ITfContext *)&v27;
      for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
      {
        v20 = *((_QWORD *)this + 18);
        v21 = *(_QWORD *)(v20 + 8 * i);
        if ( v21 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 8LL))(*(_QWORD *)(v20 + 8 * i));
          CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49bb2___(
            v21,
            (__int64)&v27);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
    goto LABEL_42;
  }
LABEL_45:
  if ( v14 )
    *((_BYTE *)this + 100) = 0;
LABEL_48:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  CoTaskMemFree(v5);
  return (unsigned int)QueryAndCompositionInfo;
}
