/*
 * XREFs of ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z
 * Callees:
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  LPVOID *v11; // rsi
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
        v11 = (LPVOID *)bstrString;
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
              if ( v10 >= 0 )
              {
                if ( CLinguisticAlternativeGenerator::_IsSafeAlternativeString(v16, bstrString) )
                {
                  v10 = CLinguisticAlternativeGenerator::_SubstituteAlternative(
                          (CLinguisticAlternativeGenerator *)&v11[v13],
                          a3,
                          a4,
                          a5,
                          bstrString,
                          (unsigned __int16 **)&v11[v13]);
                  if ( v10 >= 0 )
                  {
                    ++v13;
                  }
                }
              }
              SysFreeString(bstrString);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
            ++v9;
            v14 = v21[0];
            if ( v9 >= v21[0] )
            {
              if ( v10 >= 0 )
              {
                goto LABEL_7;
              }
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
          *a8 = (unsigned __int16 **)v11;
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
