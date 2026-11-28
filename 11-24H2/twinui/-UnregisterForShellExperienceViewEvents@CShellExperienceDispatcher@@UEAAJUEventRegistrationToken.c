/*
 * XREFs of ?UnregisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18009B220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18005140C (--1ShellExperienceListener@@QEAA@XZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18009B37C (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___ @ 0x18009B438 (wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::UnregisterForShellExperienceViewEvents(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  RTL_SRWLOCK *v4; // rdi
  _QWORD *i; // rdx
  unsigned int v6; // ebx
  int v8; // eax
  _QWORD v9[2]; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  char v12; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  RTL_SRWLOCK *v14; // [rsp+80h] [rbp+20h] BYREF
  _QWORD *v15; // [rsp+90h] [rbp+30h] BYREF

  *(_OWORD *)string = 0LL;
  v11 = 0LL;
  v12 = 0;
  v4 = this + 18;
  AcquireSRWLockExclusive(this + 18);
  v14 = v4;
  if ( this[16].Ptr )
  {
    for ( i = this[7].Ptr; i != this[8].Ptr && i[3] != a2.value; i += 5 )
      ;
    v15 = i;
    if ( i == this[8].Ptr )
    {
      v6 = -2147319765;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F1,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)0x8002802BLL);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
    }
    else
    {
      ShellExperienceListener::operator=(string);
      v9[0] = this - 20;
      v9[1] = &v15;
      v8 = wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437___(v9);
      v6 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F9,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v8);
      if ( v4 )
        ReleaseSRWLockExclusive(v4);
    }
    ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)string);
    return v6;
  }
  else
  {
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( string[1] )
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)string[1] + 16LL))(string[1]);
    WindowsDeleteString(string[0]);
    return 0LL;
  }
}
