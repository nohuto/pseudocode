/*
 * XREFs of ?HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z @ 0x180290504
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x180296564 (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800BBDF0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z @ 0x180287B14 (--$AsWeak@VCAppInstanceView@@@WRL@Microsoft@@YAJPEAVCAppInstanceView@@PEAVWeakRef@01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::HandlePostActivationTasksCFD(
        CAppInstanceView *this,
        struct IHostedApplicationFrameWindow *a2)
{
  __int64 (__fastcall *v4)(struct IHostedApplicationFrameWindow *, GUID *, _QWORD *); // rbx
  _QWORD *v5; // r15
  int v6; // ebx
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(struct IHostedApplicationFrameWindow *, GUID *, char *); // rdi
  __int64 *v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v15; // [rsp+48h] [rbp+10h] BYREF

  v4 = **(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, _QWORD *))a2;
  v5 = (_QWORD *)((char *)this + 336);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 42);
  v6 = v4(a2, &GUID_95fcc048_4723_43dc_a407_f8ea1f20e9ed, v5);
  if ( v6 >= 0 )
  {
    v8 = **(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, char *))a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 44);
    v6 = v8(a2, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4, (char *)this + 352);
    if ( v6 < 0 )
    {
      v7 = 1653LL;
      goto LABEL_3;
    }
    v14 = 0LL;
    v15 = &v14;
    v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
    v10 = Microsoft::WRL::AsWeak<CAppInstanceView>((__int64)this, v9);
    v6 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v5 + 128LL))(*v5, v14);
      v6 = v10;
      if ( v10 >= 0 )
      {
        v6 = 0;
        goto LABEL_12;
      }
      v11 = 1657LL;
    }
    else
    {
      v11 = 1656LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)v10);
LABEL_12:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    return (unsigned int)v6;
  }
  v7 = 1652LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
