/*
 * XREFs of _lambda_b77313e954014d84b78f3886c1783ac6_::operator() @ 0x180215390
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6___::Run @ 0x180216510 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180016D20 (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x1800673DC (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180106EC0 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x180215890 (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180215EB8 (-LaunchCore@CSingleViewShellExperience@@AEAAJAEBVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_b77313e954014d84b78f3886c1783ac6_::operator()(__int64 a1)
{
  _QWORD *v2; // rbp
  int v3; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  const unsigned __int16 *v5; // r14
  CSingleViewShellExperience **v6; // rsi
  __int64 v7; // rcx
  CSingleViewShellExperience **v8; // rdi
  const struct Microsoft::WRL::Wrappers::HString *v9; // rdx
  DWORD v10; // edx
  _BYTE v12[80]; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  struct IInspectable *v14; // [rsp+90h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 32);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 32),
    (wil::ActivityThreadWatcher *)v12);
  v3 = *(_DWORD *)(a1 + 24);
  if ( v3 >= 0 )
  {
    ExperienceManagerUtils::AsStrong<IInspectable>(&v14, (Microsoft::WRL::Details::WeakReferenceImpl **)a1);
    if ( !v14 )
      goto LABEL_15;
    v3 = -2144927148;
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
    v5 = StringRawBuffer;
    v6 = (CSingleViewShellExperience **)(a1 + 8);
    v7 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(v7 + 176) )
    {
      v3 = CSingleViewShellExperience::LaunchCore(
             (CSingleViewShellExperience *)v7,
             (const struct Microsoft::WRL::Wrappers::HString *)(v7 + 176),
             StringRawBuffer);
      if ( v3 >= 0 )
      {
LABEL_12:
        (*(void (__fastcall **)(_QWORD, CSingleViewShellExperience *, _QWORD))(**((_QWORD **)*v6 + 11) + 104LL))(
          *((_QWORD *)*v6 + 11),
          *v6,
          (unsigned int)v3);
        if ( v3 < 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
          goto LABEL_16;
        }
        wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v2,
          v10);
LABEL_15:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
        v3 = 0;
        goto LABEL_16;
      }
      v8 = (CSingleViewShellExperience **)(a1 + 8);
    }
    else
    {
      v8 = (CSingleViewShellExperience **)(a1 + 8);
    }
    v9 = (CSingleViewShellExperience *)((char *)*v6 + 192);
    if ( *(_QWORD *)v9 )
      v3 = CSingleViewShellExperience::LaunchCore(*v6, v9, v5);
    v6 = v8;
    if ( v3 < 0 )
      v3 = CSingleViewShellExperience::LaunchCore(*v8, (CSingleViewShellExperience *)((char *)*v8 + 8), v5);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11B,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v3);
LABEL_16:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v12);
  return (unsigned int)v3;
}
