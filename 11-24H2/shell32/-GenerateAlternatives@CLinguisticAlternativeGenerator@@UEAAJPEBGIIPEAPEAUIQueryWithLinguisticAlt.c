/*
 * XREFs of ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180340CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800E6120 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x18034032C (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithL.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x180341288 (-Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@.c)
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x180341C9C (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 *     ?_GetCandidates@CLinguisticAlternativeGenerator@@AEAAJPEBGPEAPEAUITfCandidateList@@@Z @ 0x1803424B0 (-_GetCandidates@CLinguisticAlternativeGenerator@@AEAAJPEBGPEAPEAUITfCandidateList@@@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x180342EC4 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 *     McTemplateU0jqjqqqq_EtwEventWriteTransfer @ 0x180342F24 (McTemplateU0jqjqqqq_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLinguisticAlternativeGenerator::GenerateAlternatives(
        CLinguisticAlternativeGenerator *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned int a4,
        struct IQueryWithLinguisticAlternatives **a5)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r13
  struct ITfCandidateList *v9; // r11
  unsigned int v10; // r14d
  char v11; // r12
  int v12; // edi
  CLinguisticAlternativeGenerator *v13; // rcx
  CQueryWithLinguisticAlternatives *v14; // rbx
  __int64 (__fastcall *v15)(CQueryWithLinguisticAlternatives *, GUID *, unsigned int *); // rdi
  struct IQueryWithLinguisticAlternatives *v16; // rax
  __int64 v17; // rcx
  const unsigned __int16 *v19; // [rsp+28h] [rbp-D8h]
  unsigned int v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 **v21; // [rsp+58h] [rbp-A8h] BYREF
  struct IQueryWithLinguisticAlternatives **v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v24[2]; // [rsp+70h] [rbp-90h] BYREF
  struct ITfCandidateList *v25; // [rsp+78h] [rbp-88h] BYREF
  CQueryWithLinguisticAlternatives *v26[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v27[16]; // [rsp+90h] [rbp-70h] BYREF
  char *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  int *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  char *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v34[304]; // [rsp+D0h] [rbp-30h] BYREF

  v5 = a4;
  v24[0] = a4;
  v6 = (unsigned int)a3;
  v22 = a5;
  LODWORD(v9) = 0;
  *a5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v23 = *((unsigned __int16 *)this + 128);
    v28 = (char *)this + 240;
    v29 = 16LL;
    v30 = &v23;
    v31 = 4LL;
    v32 = (char *)this + 260;
    v33 = 16LL;
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &SearchBox_LinguisticAlternativeGenerator_GenerateAlternatives_Start,
      a3,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v27);
    LODWORD(v9) = 0;
  }
  LOBYTE(v10) = 0;
  v20 = 0;
  v11 = 0;
  if ( !a2 )
  {
    v12 = -2147024809;
    goto LABEL_22;
  }
  v12 = StringCchCopyNW((char *)v34, 300LL, (char *)&a2[v6], v5);
  if ( v12 >= 0 )
  {
    v25 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    if ( CLinguisticAlternativeGenerator::_GetCandidates(this, v34, &v25) < 0 )
    {
      v12 = -2147467263;
      v11 = 1;
      goto LABEL_21;
    }
    v23 = 0;
    if ( ((int (__fastcall *)(struct ITfCandidateList *, int *))v25->lpVtbl->GetCandidateNum)(v25, &v23) < 0 || !v23 )
    {
      v12 = -2147319765;
      v11 = 2;
      goto LABEL_21;
    }
    v21 = 0LL;
    v12 = CLinguisticAlternativeGenerator::_CandiateListToAlternatives(v13, v25, a2, v6, v5, v19, &v20, &v21);
    if ( v12 < 0 )
    {
      v11 = 3;
      LOBYTE(v10) = v20;
      goto LABEL_21;
    }
    Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives,>((__int64 *)v26);
    v10 = v20;
    v14 = v26[0];
    if ( v26[0] )
    {
      v12 = CQueryWithLinguisticAlternatives::Initialize(v26[0], this, a2, v6, v24[0], 1);
      if ( v12 >= 0 )
      {
        *((_DWORD *)v14 + 13) = 1;
        CLinguisticAlternativeGenerator::s_FreeAlternatives(*((_DWORD *)v14 + 14), *((unsigned __int16 ***)v14 + 8));
        *((_DWORD *)v14 + 14) = v10;
        *((_QWORD *)v14 + 8) = v21;
        *(_QWORD *)v24 = 0LL;
        v15 = **(__int64 (__fastcall ***)(CQueryWithLinguisticAlternatives *, GUID *, unsigned int *))v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
        v12 = v15(v14, &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7, v24);
        if ( v12 >= 0 )
        {
          v16 = *(struct IQueryWithLinguisticAlternatives **)v24;
          *(_QWORD *)v24 = 0LL;
          *v22 = v16;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
        if ( v12 >= 0 )
          goto LABEL_17;
      }
    }
    else
    {
      v12 = -2147024882;
    }
    CLinguisticAlternativeGenerator::s_FreeAlternatives(v10, v21);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    LODWORD(v9) = 0;
  }
LABEL_22:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( a2 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a2[v17] != (_WORD)v9 );
    }
    else
    {
      LODWORD(v17) = (_DWORD)v9;
    }
    McTemplateU0jqjqqqq_EtwEventWriteTransfer(
      v17,
      (_DWORD)a2,
      (_DWORD)this + 240,
      *((unsigned __int16 *)this + 128),
      (__int64)this + 260,
      v12,
      v17,
      v10,
      v11);
  }
  return (unsigned int)v12;
}
