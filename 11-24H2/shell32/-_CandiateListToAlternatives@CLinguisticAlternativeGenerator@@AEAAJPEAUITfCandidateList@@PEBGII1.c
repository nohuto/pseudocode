/*
 * XREFs of ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x180341C9C
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180340CD0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z @ 0x180342A5C (-_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x180342BD4 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x180342EC4 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLinguisticAlternativeGenerator::_CandiateListToAlternatives(
        CLinguisticAlternativeGenerator *this,
        struct ITfCandidateList *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        unsigned int *a7,
        unsigned __int16 ***a8)
{
  struct ITfCandidateList *v8; // r14
  unsigned int v9; // r15d
  int v10; // ebx
  unsigned __int16 **v11; // rsi
  void *v12; // rcx
  unsigned int v13; // edi
  unsigned int v14; // ecx
  HRESULT (__stdcall *GetCandidate)(ITfCandidateList *, ULONG, ITfCandidateString **); // rbx
  CLinguisticAlternativeGenerator *v16; // rcx
  unsigned int v21[2]; // [rsp+48h] [rbp-28h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-18h] BYREF

  v8 = a2;
  v9 = 0;
  *a8 = 0LL;
  *a7 = 0;
  v21[0] = 0;
  v10 = ((__int64 (__fastcall *)(struct ITfCandidateList *, unsigned int *))a2->lpVtbl->GetCandidateNum)(a2, v21);
  if ( v10 >= 0 )
  {
    if ( v21[0] )
    {
      v11 = 0LL;
      bstrString = 0LL;
      v23 = 0LL;
      v10 = ULongLongMult(v21[0], 8uLL, &v23);
      if ( v10 >= 0 )
      {
        v10 = CTCoAllocPolicy::Alloc(v12, 1, v23, (void **)&bstrString);
        v11 = (unsigned __int16 **)bstrString;
      }
      if ( v10 >= 0 )
      {
        v13 = 0;
        v14 = v21[0];
        if ( v21[0] )
        {
          while ( v10 >= 0 )
          {
            v23 = 0LL;
            GetCandidate = v8->lpVtbl->GetCandidate;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            v10 = ((__int64 (__fastcall *)(struct ITfCandidateList *, _QWORD, unsigned __int64 *))GetCandidate)(
                    v8,
                    v9,
                    &v23);
            if ( v10 >= 0 )
            {
              bstrString = 0LL;
              v10 = (*(__int64 (__fastcall **)(unsigned __int64, BSTR *))(*(_QWORD *)v23 + 24LL))(v23, &bstrString);
              if ( v10 >= 0 && CLinguisticAlternativeGenerator::_IsSafeAlternativeString(v16, bstrString) )
              {
                v10 = CLinguisticAlternativeGenerator::_SubstituteAlternative(
                        (CLinguisticAlternativeGenerator *)&v11[v13],
                        a3,
                        a4,
                        a5,
                        bstrString,
                        &v11[v13]);
                if ( v10 >= 0 )
                  ++v13;
              }
              SysFreeString(bstrString);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            ++v9;
            v14 = v21[0];
            if ( v9 >= v21[0] )
            {
              if ( v10 >= 0 )
                goto LABEL_7;
              break;
            }
            v8 = a2;
          }
          CLinguisticAlternativeGenerator::s_FreeAlternatives(v14, v11);
        }
        else
        {
LABEL_7:
          *a7 = v13;
          *a8 = v11;
        }
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v10;
}
