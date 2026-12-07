/*
 * XREFs of ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ShellExperienceListener@@QEAA@XZ
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z
 *     ?Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(
        __int64 a1,
        HSTRING a2,
        __int64 a3,
        HSTRING a4,
        char a5,
        struct IUnknown *a6,
        _QWORD *a7)
{
  unsigned int v11; // ebx
  __int64 v12; // rdx
  HSTRING v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // r12
  __int64 v16; // r14
  HSTRING v17; // rcx
  unsigned int v18; // edi
  void *v19; // rsi
  __int64 *RefCounted; // rax
  HSTRING v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // r14d
  HSTRING v25; // r9
  int v26; // eax
  int v27; // eax
  HSTRING v29; // [rsp+30h] [rbp-91h] BYREF
  HSTRING v30; // [rsp+38h] [rbp-89h] BYREF
  _QWORD *v31; // [rsp+40h] [rbp-81h] BYREF
  RTL_SRWLOCK *v32; // [rsp+48h] [rbp-79h] BYREF
  HSTRING v33; // [rsp+50h] [rbp-71h] BYREF
  struct IUnknown *v34; // [rsp+58h] [rbp-69h]
  HSTRING string; // [rsp+60h] [rbp-61h]
  HSTRING newString[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v37; // [rsp+78h] [rbp-49h]
  char v38; // [rsp+88h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-31h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  string = a4;
  v30 = a2;
  v33 = a4;
  v34 = a6;
  v31 = a7;
  LODWORD(v29) = 0;
  *a7 = 0LL;
  if ( !a6 || !v31 )
  {
    v11 = -2147467261;
    v12 = 413LL;
    goto LABEL_43;
  }
  if ( WindowsIsStringEmpty(a2) )
  {
    v11 = -2147024809;
    v12 = 414LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)v11);
    return v11;
  }
  if ( WindowsIsStringEmpty(a4) )
  {
    v11 = -2147024809;
    v12 = 415LL;
    goto LABEL_43;
  }
  wil::AcquireSRWLockExclusive(&v32, (RTL_SRWLOCK *)(a1 + 144));
  if ( *(_QWORD *)(a1 + 128) )
  {
    v13 = 0LL;
    v29 = 0LL;
    v14 = *(_QWORD *)(a1 + 56);
    v15 = *(_QWORD *)(a1 + 64);
    while ( v14 != v15 )
    {
      if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)(*(_QWORD *)(v14 + 8) + 8LL), &v30) )
      {
        if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)v14, &v33) )
        {
          v18 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  436LL,
                  (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\s"
                           "hellexperiencedispatcher.cpp",
                  (const char *)0xB7);
          if ( v13 )
          {
            (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
          }
          goto LABEL_41;
        }
        v16 = *(_QWORD *)(v14 + 8);
        if ( *(_DWORD *)(v16 + 16) != (a5 & 1) )
        {
          v18 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  440LL,
                  (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\s"
                           "hellexperiencedispatcher.cpp",
                  (const char *)0x3EC);
          if ( v13 )
          {
            (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
          }
          goto LABEL_41;
        }
        if ( v13 != (HSTRING)v16 )
        {
          v29 = *(HSTRING *)(v14 + 8);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v29);
          v17 = v13;
          v13 = (HSTRING)v16;
          v29 = (HSTRING)v16;
          if ( v17 )
          {
            (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
      }
      v14 += 40LL;
    }
    if ( v13 )
    {
      v19 = (void *)(a1 - 160);
    }
    else
    {
      if ( !a3 )
      {
        v40 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.TopLevelApplication",
          0x35u,
          0x34u);
        a3 = v40;
        v40 = 0LL;
      }
      RefCounted = CreateRefCountedObj<ShellExperienceAppidRegistration,>((__int64 *)&v30);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
        (__int64 *)&v29,
        (char *)RefCounted);
      v21 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v13 = v29;
      if ( !v29 )
      {
        v18 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          461LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_41;
      }
      v19 = (void *)(a1 - 160);
      v22 = a1 - 8;
      if ( a1 == 160 )
      {
        v22 = 0LL;
      }
      v23 = ShellExperienceAppidRegistration::Initialize(
              (HSTRING *)v29 + 1,
              v22,
              a2,
              a3,
              a5,
              *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 128));
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          462LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v23);
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
        v18 = v24;
        goto LABEL_41;
      }
    }
    *(_OWORD *)newString = 0LL;
    v37 = 0LL;
    v38 = 0;
    v25 = (HSTRING)(*(_QWORD *)(a1 + 136) + 1LL);
    *(_QWORD *)(a1 + 136) = v25;
    v26 = ShellExperienceListener::Initialize(newString, string, v13, v25, v34);
    v18 = v26;
    if ( v26 >= 0 )
    {
      hstringHeader.Reserved.Reserved1 = v19;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = newString;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v31;
      v27 = wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___((__int64 *)&hstringHeader);
      v18 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          475LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v27);
      }
      ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)newString);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        469LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v26);
      ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)newString);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  else
  {
    v18 = -2147483629;
  }
LABEL_41:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v32);
  return v18;
}
