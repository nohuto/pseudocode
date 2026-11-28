/*
 * XREFs of ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x1800535C4
 * Callers:
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180054058 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180054490 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800232D0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800233D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800233D0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180050B28 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800515F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180053FEC (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090668 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ReleaseSRWLockShared_0 @ 0x18011227F (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1801122C7 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellTargetingTracker::QueueTargetChangeNotifications(ShellTargetingTracker *this)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  RTL_SRWLOCK *v4; // r12
  Microsoft::WRL::FtmBase *v5; // rax
  volatile signed __int32 *v6; // rsi
  unsigned __int64 v7; // r14
  int v8; // ebx
  unsigned __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // r14
  unsigned int v13; // r12d
  _QWORD *v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  char *v17; // rax
  char *v18; // r15
  unsigned __int64 v19; // rax
  Microsoft::WRL::FtmBase *v20; // r12
  Microsoft::WRL::FtmBase *v21; // rax
  __int64 v22; // r14
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r14
  __int64 v25; // rax
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r15
  char *v28; // rax
  char *v29; // rbx
  unsigned __int64 v30; // rax
  __int64 (__fastcall *v31)(__int64, GUID *, __int64 *); // rax
  int v32; // eax
  __int64 v33; // rcx
  _QWORD *v34; // rdx
  __int64 v35; // rcx
  char v36; // [rsp+30h] [rbp-28h] BYREF
  char v37; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  __int64 v39; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v40; // [rsp+A8h] [rbp+50h] BYREF
  Microsoft::WRL::FtmBase *v41; // [rsp+B0h] [rbp+58h] BYREF

  LODWORD(v39) = *((_DWORD *)this + 76);
  v2 = 0LL;
  if ( (_DWORD)v39 == 1 )
  {
    v3 = *((_QWORD *)this + 37);
    if ( v3 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*((_QWORD *)this + 37));
      v2 = v3;
    }
  }
  v4 = (RTL_SRWLOCK *)((char *)this + 208);
  AcquireSRWLockShared_0((PSRWLOCK)this + 26);
  v40 = 0LL;
  v5 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (volatile signed __int32 *)v5;
  v41 = v5;
  if ( !v5 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v41);
    v8 = -2147024882;
    goto LABEL_17;
  }
  Microsoft::WRL::FtmBase::FtmBase(v5);
  *((_DWORD *)v6 + 11) = 1;
  *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v6 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v6 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v6 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v6 + 6) = 0LL;
  *((_QWORD *)v6 + 7) = 0LL;
  *((_QWORD *)v6 + 8) = 0LL;
  *((_QWORD *)v6 + 9) = 0LL;
  v7 = *((_QWORD *)this + 28);
  if ( !v7 )
    goto LABEL_57;
  v8 = -2147024774;
  if ( v7 <= 0xFFFFFFFE )
  {
    v41 = 0LL;
    if ( !is_mul_ok(0LL, 2uLL) || (v41 = 0LL, v9 = 8 * v7, !is_mul_ok(v7, 8uLL)) )
    {
      v8 = -2147024362;
      goto LABEL_12;
    }
    v17 = (char *)CoTaskMemRealloc(0LL, 8 * v7);
    v18 = v17;
    if ( !v17 )
    {
      v8 = -2147024882;
      goto LABEL_12;
    }
    v19 = CTCoAllocPolicy::_CoTaskMemSize(v17);
    if ( v19 > v9 )
      memset_0(&v18[v9], 0, v19 - v9);
    *((_QWORD *)v6 + 9) = v7;
    *((_QWORD *)v6 + 6) = v18;
    v20 = (Microsoft::WRL::FtmBase *)*((_QWORD *)this + 27);
    v21 = (Microsoft::WRL::FtmBase *)((char *)v20 + 8 * *((_QWORD *)this + 28));
    v41 = v21;
    while ( v20 != v21 )
    {
      v22 = *((_QWORD *)v6 + 7);
      v23 = *((_QWORD *)v6 + 9);
      if ( v22 == v23 )
      {
        v24 = v22 + 1;
        v8 = -2147024774;
        if ( v24 > 0xFFFFFFFE || (v8 = 0, v24 <= v23) )
        {
          if ( v8 < 0 )
            goto LABEL_14;
        }
        else
        {
          v25 = 2 * v23;
          if ( !is_mul_ok(v23, 2uLL) )
            goto LABEL_13;
          v26 = v23 + 4096;
          if ( *((_QWORD *)v6 + 9) <= 0x1000uLL )
            v26 = v25;
          if ( v24 <= v26 )
          {
            v24 = v26;
            if ( v26 > 0xFFFFFFFE )
              v24 = 4294967294LL;
          }
          v27 = 8 * v24;
          if ( !is_mul_ok(v24, 8uLL) )
          {
LABEL_13:
            v8 = -2147024362;
LABEL_14:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x63,
              (__int64)"shell\\lib\\gitreglist.cpp",
              (const char *)(unsigned int)v8);
            v4 = (RTL_SRWLOCK *)((char *)this + 208);
            goto LABEL_15;
          }
          v28 = (char *)CoTaskMemRealloc(*((LPVOID *)v6 + 6), 8 * v24);
          v29 = v28;
          if ( !v28 )
          {
            v8 = -2147024882;
            goto LABEL_14;
          }
          v30 = CTCoAllocPolicy::_CoTaskMemSize(v28);
          if ( v30 > v27 )
            memset_0(&v29[v27], 0, v30 - v27);
          *((_QWORD *)v6 + 9) = v24;
          *((_QWORD *)v6 + 6) = v29;
        }
      }
      v33 = *((_QWORD *)v6 + 7) + 1LL;
      *((_QWORD *)v6 + 7) = v33;
      v34 = (_QWORD *)(*((_QWORD *)v6 + 6) + 8 * (v33 - 1));
      if ( v34 )
      {
        v35 = *(_QWORD *)v20;
        *v34 = *(_QWORD *)v20;
        if ( v35 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35);
      }
      v20 = (Microsoft::WRL::FtmBase *)((char *)v20 + 8);
      v21 = v41;
    }
    v4 = (RTL_SRWLOCK *)((char *)this + 208);
LABEL_57:
    v31 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v6;
    if ( (char *)v31 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
      v32 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
              (__int64)v6,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v40);
    else
      v32 = v31((__int64)v6, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v40);
    v8 = v32;
    goto LABEL_15;
  }
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (__int64)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v8);
LABEL_15:
  if ( *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL) == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v6);
  else
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
LABEL_17:
  ReleaseSRWLockShared_0(v4);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x100,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v10 = v40;
    v11 = v40;
    if ( v40 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 8LL))(v40);
    v12 = v2;
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v13 = *((_DWORD *)this + 49);
    v14 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = (__int64)v14;
    if ( v14 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v14);
      *(_QWORD *)(v15 + 16) = 0LL;
      if ( (char *)(v15 + 16) != &v36 )
      {
        *(_QWORD *)(v15 + 16) = v11;
        v10 = 0LL;
      }
      *(_DWORD *)(v15 + 24) = v39;
      *(_QWORD *)(v15 + 32) = 0LL;
      if ( (char *)(v15 + 32) != &v37 )
      {
        *(_QWORD *)(v15 + 32) = v2;
        v12 = 0LL;
      }
      *(_QWORD *)v15 = &off_1803C9E40;
    }
    else
    {
      v15 = 0LL;
    }
    v39 = v15;
    SHTaskPoolQueueTask(3LL, 2LL, v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v16 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
