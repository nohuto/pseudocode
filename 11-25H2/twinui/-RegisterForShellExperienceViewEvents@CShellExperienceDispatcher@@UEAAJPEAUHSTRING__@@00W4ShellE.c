/*
 * XREFs of ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1800D6D00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18003EE8C (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x18004BB1C (-Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV-$CRefCountedObject@VShellExperienc.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18005141C (--1ShellExperienceListener@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z @ 0x1800866EC (--8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z.c)
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x180098B3C (wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___.c)
 *     ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ @ 0x1800AD9E4 (--$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObjec.c)
 *     ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x1800AE294 (-Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@Vie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180106CA8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v29; // [rsp+20h] [rbp-A1h]
  HSTRING v30; // [rsp+30h] [rbp-91h] BYREF
  HSTRING v31; // [rsp+38h] [rbp-89h] BYREF
  _QWORD *v32; // [rsp+40h] [rbp-81h] BYREF
  RTL_SRWLOCK *v33; // [rsp+48h] [rbp-79h] BYREF
  HSTRING v34; // [rsp+50h] [rbp-71h] BYREF
  struct IUnknown *v35; // [rsp+58h] [rbp-69h]
  HSTRING string; // [rsp+60h] [rbp-61h]
  HSTRING newString[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v38; // [rsp+78h] [rbp-49h]
  char v39; // [rsp+88h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-31h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  string = a4;
  v31 = a2;
  v34 = a4;
  v35 = a6;
  v32 = a7;
  LODWORD(v30) = 0;
  *a7 = 0LL;
  if ( !a6 || !v32 )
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
      (void *)v12,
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
  wil::AcquireSRWLockExclusive(&v33, (RTL_SRWLOCK *)(a1 + 144));
  if ( *(_QWORD *)(a1 + 128) )
  {
    v13 = 0LL;
    v30 = 0LL;
    v14 = *(_QWORD *)(a1 + 56);
    v15 = *(_QWORD *)(a1 + 64);
    while ( v14 != v15 )
    {
      if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)(*(_QWORD *)(v14 + 8) + 8LL), &v31) )
      {
        if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)v14, &v34) )
        {
          v18 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x1B4,
                  (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
                  (const char *)0xB7,
                  v29);
          if ( v13 )
            (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
          goto LABEL_41;
        }
        v16 = *(_QWORD *)(v14 + 8);
        if ( *(_DWORD *)(v16 + 16) != (a5 & 1) )
        {
          v18 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x1B8,
                  (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
                  (const char *)0x3EC,
                  v29);
          if ( v13 )
            (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
          goto LABEL_41;
        }
        if ( v13 != (HSTRING)v16 )
        {
          v30 = *(HSTRING *)(v14 + 8);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v30);
          v17 = v13;
          v13 = (HSTRING)v16;
          v30 = (HSTRING)v16;
          if ( v17 )
            (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v17 + 16LL))(v17);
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
        v41 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.TopLevelApplication",
          0x35u,
          0x34u);
        a3 = v41;
        v41 = 0LL;
      }
      RefCounted = CreateRefCountedObj<ShellExperienceAppidRegistration,>((__int64 *)&v31);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
        (__int64 *)&v30,
        (char *)RefCounted);
      v21 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v13 = v30;
      if ( !v30 )
      {
        v18 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CD,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_41;
      }
      v19 = (void *)(a1 - 160);
      v22 = a1 - 8;
      if ( a1 == 160 )
        v22 = 0LL;
      v23 = ShellExperienceAppidRegistration::Initialize((HSTRING *)v30 + 1, v22, a2, a3, a5, *(HSTRING *)(a1 + 128));
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CE,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v23);
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
        v18 = v24;
        goto LABEL_41;
      }
    }
    *(_OWORD *)newString = 0LL;
    v38 = 0LL;
    v39 = 0;
    v25 = (HSTRING)(*(_QWORD *)(a1 + 136) + 1LL);
    *(_QWORD *)(a1 + 136) = v25;
    v26 = ShellExperienceListener::Initialize(newString, string, v13, v25, v35);
    v18 = v26;
    if ( v26 >= 0 )
    {
      hstringHeader.Reserved.Reserved1 = v19;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = newString;
      *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v32;
      v27 = wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___((__int64 *)&hstringHeader);
      v18 = v27;
      if ( v27 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DB,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v27);
      ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)newString);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D5,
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
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v33);
  return v18;
}
