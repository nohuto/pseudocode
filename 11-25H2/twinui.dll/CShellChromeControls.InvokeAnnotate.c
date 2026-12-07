/*
 * XREFs of ?InvokeAnnotate@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellChromeControls::InvokeAnnotate(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, __int64, GUID *, __int64 *); // rbx
  int v6; // eax
  HRESULT v7; // ebx
  __int64 v8; // rdx
  void **v9; // rax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v17; // rax
  __int64 *v18; // rax
  int v19; // eax
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, __int64 *); // rdi
  int v23; // eax
  void *ppvOut; // [rsp+30h] [rbp-39h] BYREF
  __int64 v26; // [rsp+38h] [rbp-31h] BYREF
  __int64 v27; // [rsp+40h] [rbp-29h] BYREF
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-21h] BYREF
  __int64 v29; // [rsp+50h] [rbp-19h] BYREF
  __int64 v30; // [rsp+58h] [rbp-11h] BYREF
  __int64 v31; // [rsp+60h] [rbp-9h] BYREF
  __int64 v32; // [rsp+68h] [rbp-1h] BYREF
  void *v33; // [rsp+70h] [rbp+7h] BYREF
  const WCHAR *v34; // [rsp+78h] [rbp+Fh] BYREF
  HSTRING_HEADER string; // [rsp+80h] [rbp+17h] BYREF
  __int64 v36; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = *a2;
  v31 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v2 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
  v6 = v5(a2, 4LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v31);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v32 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v31 + 32LL))(v31, &v32);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 231LL;
      goto LABEL_5;
    }
    ppvOut = 0LL;
    v34 = L"ms-whiteboard-cmd://screenclip";
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    v9 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)(a1 - 136), &v33);
    v7 = IUnknown_QueryService(
           (IUnknown *)*v9,
           &GUID_be4114d1_997a_4708_8230_0e45a7b3df81,
           &GUID_be4114d1_997a_4708_8230_0e45a7b3df81,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v33);
    if ( v7 < 0 )
    {
      v10 = (unsigned int)v7;
      v11 = 237LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)v10);
LABEL_9:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      goto LABEL_27;
    }
    v12 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64))(*(_QWORD *)ppvOut + 32LL))(
            ppvOut,
            v32,
            0LL,
            1LL);
    v7 = v12;
    if ( v12 < 0 )
    {
      v10 = (unsigned int)v12;
      v11 = 238LL;
      goto LABEL_8;
    }
    v26 = 0LL;
    v27 = 0LL;
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v13 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
            v36,
            &v27);
    v7 = v13;
    if ( v13 >= 0 )
    {
      v15 = v27;
      v16 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v27 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&string, &v34);
      v13 = v16(v15, v17[1].Reserved.Reserved1, &v26);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v28 = 0LL;
        v18 = (__int64 *)Windows::Internal::StringReference::StringReference(
                           (HSTRING *)&string,
                           L"Windows.System.Launcher");
        v19 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(
                *v18,
                (__int64 *)&v28);
        v7 = v19;
        if ( v19 >= 0 )
        {
          v29 = 0LL;
          v20 = Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(&v28, &v29);
          v7 = v20;
          if ( v20 >= 0 )
          {
            v21 = v29;
            v30 = 0LL;
            v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v29 + 64LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
            v23 = v22(v21, v26, &v30);
            v7 = v23;
            if ( v23 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
              v7 = 0;
              goto LABEL_27;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              252LL,
              (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
              (const char *)(unsigned int)v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              249LL,
              (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
              (const char *)(unsigned int)v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            246LL,
            (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
            (const char *)(unsigned int)v19);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
        goto LABEL_15;
      }
      v14 = 243LL;
    }
    else
    {
      v14 = 242LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v13);
LABEL_15:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    goto LABEL_9;
  }
  v8 = 227LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    (const char *)(unsigned int)v6);
LABEL_27:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
  return (unsigned int)v7;
}
