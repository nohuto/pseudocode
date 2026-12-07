/*
 * XREFs of _lambda_b67c4b76f6563bf226f76aa4ab8e72f7_::operator()
 * Callers:
 *     ?QueryGameBarMajorMinorVersion@GamingOverlayExperienceManager@@AEAA?AU?$pair@GG@std@@XZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_b67c4b76f6563bf226f76aa4ab8e72f7_::operator()(_WORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, PVOID, __int64, int *); // rdi
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int16 v14; // rdx^4
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-1h] BYREF
  __int64 v17; // [rsp+58h] [rbp+17h]
  int v18[2]; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+68h] [rbp+27h] BYREF
  int v20; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v21; // [rsp+78h] [rbp+37h] BYREF
  __int64 v22; // [rsp+80h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v21 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
         v17,
         &v21);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *(_QWORD *)v18 = 0LL;
    v4 = v21;
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64, int *))(*(_QWORD *)v21 + 424LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
           &hstringHeader,
           (const WCHAR **)&c_GamingOverlayPfn);
    v7 = v5(v4, 0LL, v6[1].Reserved.Reserved1, 1LL, v18);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v20 = 0;
      v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v18 + 56LL))(*(_QWORD *)v18, &v20);
      v3 = v7;
      if ( v7 >= 0 )
      {
        if ( v20 == 1 )
        {
          v19 = 0LL;
          v10 = *(_QWORD *)v18;
          v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(**(_QWORD **)v18 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          v12 = v11(v10, 0LL, &v19);
          v3 = v12;
          if ( v12 >= 0 )
          {
            v22 = 0LL;
            v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 104LL))(v19, &v22);
            v3 = v12;
            if ( v12 >= 0 )
            {
              v14 = WORD2(v22);
              **a1 = HIWORD(v22);
              *a1[1] = v14;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
              v3 = 0;
              goto LABEL_18;
            }
            v13 = 1718LL;
          }
          else
          {
            v13 = 1715LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
            (const char *)(unsigned int)v12);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          goto LABEL_7;
        }
        v3 = -2147418113;
        v9 = 2147549183LL;
        v8 = 1712LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v8,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
          (const char *)v9);
LABEL_7:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
        goto LABEL_18;
      }
      v8 = 1711LL;
    }
    else
    {
      v8 = 1708LL;
    }
    v9 = (unsigned int)v7;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1701LL,
    (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
    (const char *)(unsigned int)v2);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v3;
}
