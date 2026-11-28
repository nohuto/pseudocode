/*
 * XREFs of ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x180053AE0
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x18005D5A4 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180020570 (-WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800232C0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800233C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800233C0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800515E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180053FDC (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18005D430 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090658 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ReleaseSRWLockShared_0 @ 0x18011255F (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1801125A7 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CBandWorkArea::NotifyListeners(CBandWorkArea *this)
{
  RTL_SRWLOCK *v2; // r15
  SttExperienceManager *v3; // rax
  volatile signed __int32 *v4; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx
  unsigned __int64 v6; // rsi
  int v7; // ebx
  unsigned __int64 v8; // rbx
  unsigned int i; // edi
  CGITCallbackArray *v10; // rcx
  char *v11; // rax
  char *v12; // r14
  unsigned __int64 v13; // rax
  __int64 *v14; // r15
  __int64 *v15; // r12
  __int64 v16; // rsi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rsi
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r14
  char *v23; // rax
  char *v24; // rbx
  unsigned __int64 v25; // rax
  __int64 (__fastcall *v26)(__int64, GUID *, __int64 *); // rax
  int Interface; // eax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 *v30; // rdx
  __int64 v31; // rcx
  CGITCallbackArray *v32; // rbx
  __int64 (__fastcall *v33)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rsi
  int v34; // eax
  __int64 v35; // rdx
  __int64 (__fastcall *v36)(SttExperienceManager *, __int64, const struct tagRECT *); // rax
  SttExperienceManager *v37; // rcx
  SttExperienceManager *v38; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v39; // [rsp+38h] [rbp-28h] BYREF
  CGITCallbackArray *v40; // [rsp+40h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  rcDst = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 10);
  CopyRect(&rcDst, (const RECT *)((char *)this + 56));
  ReleaseSRWLockShared((PSRWLOCK)this + 10);
  v2 = (RTL_SRWLOCK *)((char *)this + 144);
  AcquireSRWLockShared_0((PSRWLOCK)this + 18);
  v40 = 0LL;
  v3 = (SttExperienceManager *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v38 = v3;
  v4 = (volatile signed __int32 *)v3;
  if ( !v3 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v38);
    v7 = -2147024882;
    goto LABEL_14;
  }
  Microsoft::WRL::FtmBase::FtmBase(v3);
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v4 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_DWORD *)v4 + 11) = 1;
  if ( v5 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)v4 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v4 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v4 + 6) = 0LL;
  *((_QWORD *)v4 + 7) = 0LL;
  *((_QWORD *)v4 + 8) = 0LL;
  *((_QWORD *)v4 + 9) = 0LL;
  v6 = *((_QWORD *)this + 20);
  if ( !v6 )
    goto LABEL_40;
  v7 = -2147024774;
  if ( v6 <= 0xFFFFFFFE )
  {
    v38 = 0LL;
    if ( !is_mul_ok(0LL, 2uLL) || (v38 = 0LL, v8 = 8 * v6, !is_mul_ok(v6, 8uLL)) )
    {
      v7 = -2147024362;
      goto LABEL_9;
    }
    v11 = (char *)CoTaskMemRealloc(0LL, 8 * v6);
    v12 = v11;
    if ( !v11 )
    {
      v7 = -2147024882;
      goto LABEL_9;
    }
    v13 = CTCoAllocPolicy::_CoTaskMemSize(v11);
    if ( v13 > v8 )
      memset_0(&v12[v8], 0, v13 - v8);
    *((_QWORD *)v4 + 9) = v6;
    *((_QWORD *)v4 + 6) = v12;
    v14 = (__int64 *)*((_QWORD *)this + 19);
    v15 = &v14[*((_QWORD *)this + 20)];
    while ( v14 != v15 )
    {
      v16 = *((_QWORD *)v4 + 7);
      v17 = *((_QWORD *)v4 + 9);
      if ( v16 == v17 )
      {
        v18 = v16 + 1;
        v7 = -2147024774;
        if ( v18 > 0xFFFFFFFE || (v7 = 0, v18 <= v17) )
        {
          if ( v7 < 0 )
            goto LABEL_11;
        }
        else
        {
          v38 = 0LL;
          v19 = 2 * v17;
          if ( !is_mul_ok(v17, 2uLL) )
            goto LABEL_10;
          v20 = v17;
          v21 = v17 + 4096;
          if ( v20 <= 0x1000 )
            v21 = v19;
          if ( v18 <= v21 )
          {
            v18 = v21;
            if ( v21 > 0xFFFFFFFE )
              v18 = 4294967294LL;
          }
          v38 = 0LL;
          v22 = 8 * v18;
          if ( !is_mul_ok(v18, 8uLL) )
          {
LABEL_10:
            v7 = -2147024362;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x63,
              (__int64)"shell\\lib\\gitreglist.cpp",
              (const char *)(unsigned int)v7);
            v2 = (RTL_SRWLOCK *)((char *)this + 144);
            goto LABEL_12;
          }
          v23 = (char *)CoTaskMemRealloc(*((LPVOID *)v4 + 6), 8 * v18);
          v24 = v23;
          if ( !v23 )
          {
            v7 = -2147024882;
            goto LABEL_11;
          }
          v25 = CTCoAllocPolicy::_CoTaskMemSize(v23);
          if ( v25 > v22 )
            memset_0(&v24[v22], 0, v25 - v22);
          *((_QWORD *)v4 + 6) = v24;
          *((_QWORD *)v4 + 9) = v18;
        }
      }
      v28 = *((_QWORD *)v4 + 6);
      v29 = *((_QWORD *)v4 + 7) + 1LL;
      *((_QWORD *)v4 + 7) = v29;
      v30 = (__int64 *)(v28 + 8 * (v29 - 1));
      if ( v30 )
      {
        v31 = *v14;
        *v30 = *v14;
        if ( v31 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
      }
      ++v14;
    }
    v2 = (RTL_SRWLOCK *)((char *)this + 144);
LABEL_40:
    v26 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v4;
    if ( (char *)v26 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                    (__int64)v4,
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    (__int64 *)&v40);
    else
      Interface = v26((__int64)v4, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (__int64 *)&v40);
    v7 = Interface;
    goto LABEL_12;
  }
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (__int64)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v7);
LABEL_12:
  if ( *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL) == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v4);
  else
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
LABEL_14:
  ReleaseSRWLockShared_0(v2);
  if ( v7 >= 0 )
  {
    v39 = 0;
    if ( (*(int (__fastcall **)(CGITCallbackArray *, unsigned int *))(*(_QWORD *)v40 + 24LL))(v40, &v39) >= 0 )
    {
      for ( i = 0; i < v39; ++i )
      {
        v32 = v40;
        v38 = 0LL;
        v33 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v40 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
        if ( v33 == CGITCallbackArray::GetAt )
          v34 = CGITCallbackArray::GetAt(v32, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, (void **)&v38);
        else
          v34 = v33(v32, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, (void **)&v38);
        if ( v34 >= 0 )
        {
          v35 = *((unsigned int *)this + 4);
          v36 = *(__int64 (__fastcall **)(SttExperienceManager *, __int64, const struct tagRECT *))(*(_QWORD *)v38 + 24LL);
          if ( v36 == SttExperienceManager::WorkAreaChanged )
            SttExperienceManager::WorkAreaChanged(v38, v35, &rcDst);
          else
            v36(v38, v35, &rcDst);
        }
        v37 = v38;
        if ( v38 )
        {
          v38 = 0LL;
          (*(void (__fastcall **)(SttExperienceManager *))(*(_QWORD *)v37 + 16LL))(v37);
        }
      }
    }
  }
  v10 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v10 + 16LL))(v10);
  }
}
