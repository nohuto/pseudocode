/*
 * XREFs of ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z @ 0x180021BE4
 * Callers:
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z @ 0x1800A94B0 (-ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z.c)
 *     ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ @ 0x18025D0A0 (-RefreshSyncListeners@CBandWorkArea@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180020570 (-WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800232C0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800233C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800233C0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800515E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18005D430 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180090658 (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ReleaseSRWLockShared_0 @ 0x18011255F (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1801125A7 (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CBandWorkArea::_MakeCalloutsToListeners(CBandWorkArea *this, const struct tagRECT *a2, RTL_SRWLOCK *a3)
{
  RTL_SRWLOCK *v3; // r13
  IMalloc *v5; // rax
  IMalloc *v6; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v7; // rcx
  unsigned __int64 Ptr; // rsi
  int v9; // ebx
  unsigned __int64 v10; // r14
  unsigned int i; // edi
  CGITCallbackArray *v12; // rcx
  IMalloc_vtbl *v13; // r12
  unsigned __int64 v14; // rbx
  HRESULT (__cdecl **v15)(IUnknown *__hidden, const IID *, void **); // r14
  HRESULT (__cdecl **v16)(IUnknown *__hidden, const IID *, void **); // r13
  IMalloc_vtbl *v17; // rsi
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rsi
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r15
  IMalloc_vtbl *v23; // r12
  unsigned __int64 v24; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  int v26; // eax
  IMalloc_vtbl *v27; // rax
  __int64 v28; // rcx
  IMalloc_vtbl *v29; // rdx
  HRESULT (__cdecl *v30)(IUnknown *__hidden, const IID *, void **); // rcx
  CGITCallbackArray *v31; // rbx
  __int64 (__fastcall *v32)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rsi
  int v33; // eax
  __int64 v34; // rdx
  void *(__cdecl *Alloc)(IMalloc *__hidden, SIZE_T); // rax
  LPMALLOC v36; // rcx
  int v37; // [rsp+20h] [rbp-38h]
  CGITCallbackArray *v38; // [rsp+30h] [rbp-28h] BYREF
  RTL_SRWLOCK *v39; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  LPMALLOC ppMalloc; // [rsp+B0h] [rbp+58h] BYREF
  LPMALLOC v44; // [rsp+B8h] [rbp+60h] BYREF

  v3 = a3 + 1;
  v39 = a3 + 1;
  AcquireSRWLockShared_0(a3 + 1);
  v38 = 0LL;
  v5 = (IMalloc *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  ppMalloc = v5;
  v6 = v5;
  if ( !v5 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&ppMalloc);
    v9 = -2147024882;
    goto LABEL_14;
  }
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)v5);
  v7 = Microsoft::WRL::Details::ModuleBase::module_;
  v6->__vftable = (IMalloc_vtbl *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v6[4].__vftable = (IMalloc_vtbl *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  HIDWORD(v6[5].__vftable) = 1;
  if ( v7 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL))(v7);
  v6->__vftable = (IMalloc_vtbl *)&CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v6[4].__vftable = (IMalloc_vtbl *)&CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v6[6].__vftable = 0LL;
  v6[7].__vftable = 0LL;
  v6[8].__vftable = 0LL;
  v6[9].__vftable = 0LL;
  Ptr = (unsigned __int64)a3[3].Ptr;
  if ( !Ptr )
    goto LABEL_44;
  v9 = -2147024774;
  if ( Ptr <= 0xFFFFFFFE )
  {
    if ( !is_mul_ok(0LL, 2uLL) || (v10 = 8 * Ptr, !is_mul_ok(Ptr, 8uLL)) )
    {
      v9 = -2147024362;
      goto LABEL_9;
    }
    v13 = (IMalloc_vtbl *)CoTaskMemRealloc(0LL, 8 * Ptr);
    if ( !v13 )
    {
      v9 = -2147024882;
      goto LABEL_9;
    }
    v14 = 0LL;
    ppMalloc = 0LL;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v14 = ((__int64 (__fastcall *)(LPMALLOC, IMalloc_vtbl *))ppMalloc->GetSize)(ppMalloc, v13);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    }
    if ( v14 > v10 )
      memset_0((char *)v13 + v10, 0, v14 - v10);
    v6[6].__vftable = v13;
    v6[9].__vftable = (IMalloc_vtbl *)Ptr;
    v15 = (HRESULT (__cdecl **)(IUnknown *__hidden, const IID *, void **))a3[2].Ptr;
    v16 = &v15[(__int64)a3[3].Ptr];
    while ( v15 != v16 )
    {
      v17 = v6[7].__vftable;
      v18 = (unsigned __int64)v6[9].__vftable;
      if ( v17 == (IMalloc_vtbl *)v18 )
      {
        v19 = (unsigned __int64)&v17->QueryInterface + 1;
        v9 = -2147024774;
        if ( v19 > 0xFFFFFFFE || (v9 = 0, v19 <= v18) )
        {
          if ( v9 < 0 )
            goto LABEL_11;
        }
        else
        {
          v20 = 2 * v18;
          if ( !is_mul_ok(v18, 2uLL) )
            goto LABEL_10;
          v21 = v18 + 4096;
          if ( v6[9].__vftable <= (IMalloc_vtbl *)0x1000 )
            v21 = v20;
          if ( v19 <= v21 )
          {
            v19 = v21;
            if ( v21 > 0xFFFFFFFE )
              v19 = 4294967294LL;
          }
          v22 = 8 * v19;
          if ( !is_mul_ok(v19, 8uLL) )
          {
LABEL_10:
            v9 = -2147024362;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x63,
              (unsigned int)"shell\\lib\\gitreglist.cpp",
              (const char *)(unsigned int)v9,
              v37);
            v3 = v39;
            goto LABEL_12;
          }
          v23 = (IMalloc_vtbl *)CoTaskMemRealloc(v6[6].__vftable, 8 * v19);
          if ( !v23 )
          {
            v9 = -2147024882;
            goto LABEL_11;
          }
          v24 = 0LL;
          v44 = 0LL;
          if ( CoGetMalloc(1u, &v44) >= 0 )
          {
            v24 = ((__int64 (__fastcall *)(LPMALLOC, IMalloc_vtbl *))v44->GetSize)(v44, v23);
            ((void (__fastcall *)(LPMALLOC))v44->Release)(v44);
          }
          if ( v24 > v22 )
            memset_0((char *)v23 + v22, 0, v24 - v22);
          v6[6].__vftable = v23;
          v6[9].__vftable = (IMalloc_vtbl *)v19;
        }
      }
      v27 = v6[6].__vftable;
      v28 = (__int64)&v6[7].QueryInterface + 1;
      v6[7].__vftable = (IMalloc_vtbl *)v28;
      v29 = (IMalloc_vtbl *)((char *)v27 + 8 * v28 - 8);
      if ( v29 )
      {
        v30 = *v15;
        v29->QueryInterface = *v15;
        if ( v30 )
          (*(void (__fastcall **)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **)))(*(_QWORD *)v30 + 8LL))(v30);
      }
      ++v15;
    }
    v3 = v39;
LABEL_44:
    QueryInterface = v6->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
      v26 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
              v6,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v38);
    else
      v26 = ((__int64 (__fastcall *)(IMalloc *, GUID *, CGITCallbackArray **))QueryInterface)(
              v6,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v38);
    v9 = v26;
    goto LABEL_12;
  }
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (unsigned int)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v9,
    v37);
LABEL_12:
  if ( (__int64 (__fastcall *)(_QWORD))v6->Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v6);
  else
    ((void (__fastcall *)(IMalloc *))v6->Release)(v6);
LABEL_14:
  ReleaseSRWLockShared_0(v3);
  if ( v9 >= 0 )
  {
    LODWORD(ppMalloc) = 0;
    if ( (*(int (__fastcall **)(CGITCallbackArray *, LPMALLOC *))(*(_QWORD *)v38 + 24LL))(v38, &ppMalloc) >= 0 )
    {
      for ( i = 0; i < (unsigned int)ppMalloc; ++i )
      {
        v31 = v38;
        v44 = 0LL;
        v32 = *(__int64 (__fastcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v38 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
        if ( v32 == CGITCallbackArray::GetAt )
          v33 = CGITCallbackArray::GetAt(v31, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, (void **)&v44);
        else
          v33 = v32(v31, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, (void **)&v44);
        if ( v33 >= 0 )
        {
          v34 = *((unsigned int *)this + 12);
          Alloc = v44->Alloc;
          if ( (char *)Alloc == (char *)SttExperienceManager::WorkAreaChanged )
            SttExperienceManager::WorkAreaChanged((SttExperienceManager *)v44, v34, a2);
          else
            ((void (__fastcall *)(LPMALLOC, __int64, const struct tagRECT *))Alloc)(v44, v34, a2);
        }
        v36 = v44;
        if ( v44 )
        {
          v44 = 0LL;
          ((void (__fastcall *)(LPMALLOC))v36->Release)(v36);
        }
      }
    }
  }
  v12 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
