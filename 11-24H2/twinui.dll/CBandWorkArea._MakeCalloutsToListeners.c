/*
 * XREFs of ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z
 * Callers:
 *     ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AcquireSRWLockShared_0
 *     memset_0
 *     ReleaseSRWLockShared_0
 */

void __fastcall CBandWorkArea::_MakeCalloutsToListeners(CBandWorkArea *this, const struct tagRECT *a2, RTL_SRWLOCK *a3)
{
  RTL_SRWLOCK *v3; // r13
  IMalloc *v5; // rax
  volatile signed __int32 *v6; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v7; // rcx
  unsigned __int64 Ptr; // rsi
  int v9; // ebx
  unsigned __int64 v10; // r14
  unsigned int i; // edi
  CGITCallbackArray *v12; // rcx
  char *v13; // r12
  unsigned __int64 v14; // rbx
  __int64 *v15; // r14
  __int64 *v16; // r13
  __int64 v17; // rsi
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rsi
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r15
  char *v23; // r12
  unsigned __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, GUID *, __int64 *); // rax
  int Interface; // eax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 *v29; // rdx
  __int64 v30; // rcx
  CGITCallbackArray *v31; // rbx
  __int64 (__fastcall *v32)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rsi
  int v33; // eax
  __int64 v34; // rdx
  void *(__cdecl *Alloc)(IMalloc *, SIZE_T); // rax
  LPMALLOC v36; // rcx
  CGITCallbackArray *v37; // [rsp+30h] [rbp-28h] BYREF
  RTL_SRWLOCK *v38; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  LPMALLOC ppMalloc; // [rsp+B0h] [rbp+58h] BYREF
  LPMALLOC v43; // [rsp+B8h] [rbp+60h] BYREF

  v3 = a3 + 1;
  v38 = a3 + 1;
  AcquireSRWLockShared_0(a3 + 1);
  v37 = 0LL;
  v5 = (IMalloc *)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  ppMalloc = v5;
  v6 = (volatile signed __int32 *)v5;
  if ( !v5 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>((void **)&ppMalloc);
    v9 = -2147024882;
    goto LABEL_14;
  }
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)v5);
  v7 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v6 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_DWORD *)v6 + 11) = 1;
  if ( v7 )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  *(_QWORD *)v6 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v6 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v6 + 6) = 0LL;
  *((_QWORD *)v6 + 7) = 0LL;
  *((_QWORD *)v6 + 8) = 0LL;
  *((_QWORD *)v6 + 9) = 0LL;
  Ptr = (unsigned __int64)a3[3].Ptr;
  if ( !Ptr )
  {
    goto LABEL_44;
  }
  v9 = -2147024774;
  if ( Ptr <= 0xFFFFFFFE )
  {
    if ( !is_mul_ok(0LL, 2uLL) || (v10 = 8 * Ptr, !is_mul_ok(Ptr, 8uLL)) )
    {
      v9 = -2147024362;
      goto LABEL_9;
    }
    v13 = (char *)CoTaskMemRealloc(0LL, 8 * Ptr);
    if ( !v13 )
    {
      v9 = -2147024882;
      goto LABEL_9;
    }
    v14 = 0LL;
    ppMalloc = 0LL;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v14 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v13);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    if ( v14 > v10 )
    {
      memset_0(&v13[v10], 0, v14 - v10);
    }
    *((_QWORD *)v6 + 6) = v13;
    *((_QWORD *)v6 + 9) = Ptr;
    v15 = (__int64 *)a3[2].Ptr;
    v16 = &v15[(__int64)a3[3].Ptr];
    while ( v15 != v16 )
    {
      v17 = *((_QWORD *)v6 + 7);
      v18 = *((_QWORD *)v6 + 9);
      if ( v17 == v18 )
      {
        v19 = v17 + 1;
        v9 = -2147024774;
        if ( v19 > 0xFFFFFFFE || (v9 = 0, v19 <= v18) )
        {
          if ( v9 < 0 )
          {
            goto LABEL_11;
          }
        }
        else
        {
          v20 = 2 * v18;
          if ( !is_mul_ok(v18, 2uLL) )
          {
            goto LABEL_10;
          }
          v21 = v18 + 4096;
          if ( *((_QWORD *)v6 + 9) <= 0x1000uLL )
          {
            v21 = v20;
          }
          if ( v19 <= v21 )
          {
            v19 = v21;
            if ( v21 > 0xFFFFFFFE )
            {
              v19 = 4294967294LL;
            }
          }
          v22 = 8 * v19;
          if ( !is_mul_ok(v19, 8uLL) )
          {
LABEL_10:
            v9 = -2147024362;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              99LL,
              (__int64)"shell\\lib\\gitreglist.cpp",
              (const char *)(unsigned int)v9);
            v3 = v38;
            goto LABEL_12;
          }
          v23 = (char *)CoTaskMemRealloc(*((LPVOID *)v6 + 6), 8 * v19);
          if ( !v23 )
          {
            v9 = -2147024882;
            goto LABEL_11;
          }
          v24 = 0LL;
          v43 = 0LL;
          if ( CoGetMalloc(1u, &v43) >= 0 )
          {
            v24 = ((__int64 (__fastcall *)(LPMALLOC, char *))v43->lpVtbl->GetSize)(v43, v23);
            ((void (__fastcall *)(LPMALLOC))v43->lpVtbl->Release)(v43);
          }
          if ( v24 > v22 )
          {
            memset_0(&v23[v22], 0, v24 - v22);
          }
          *((_QWORD *)v6 + 6) = v23;
          *((_QWORD *)v6 + 9) = v19;
        }
      }
      v27 = *((_QWORD *)v6 + 6);
      v28 = *((_QWORD *)v6 + 7) + 1LL;
      *((_QWORD *)v6 + 7) = v28;
      v29 = (__int64 *)(v27 + 8 * (v28 - 1));
      if ( v29 )
      {
        v30 = *v15;
        *v29 = *v15;
        if ( v30 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
        }
      }
      ++v15;
    }
    v3 = v38;
LABEL_44:
    v25 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v6;
    if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                    (__int64)v6,
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    (__int64 *)&v37);
    }
    else
    {
      Interface = v25((__int64)v6, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (__int64 *)&v37);
    }
    v9 = Interface;
    goto LABEL_12;
  }
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    95LL,
    (__int64)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v9);
LABEL_12:
  if ( *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL) == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v6);
  }
  else
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
  }
LABEL_14:
  ReleaseSRWLockShared_0(v3);
  if ( v9 >= 0 )
  {
    LODWORD(ppMalloc) = 0;
    if ( (*(int (__fastcall **)(CGITCallbackArray *, LPMALLOC *))(*(_QWORD *)v37 + 24LL))(v37, &ppMalloc) >= 0 )
    {
      for ( i = 0; i < (unsigned int)ppMalloc; ++i )
      {
        v31 = v37;
        v43 = 0LL;
        v32 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v37 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
        if ( v32 == CGITCallbackArray::GetAt )
        {
          v33 = CGITCallbackArray::GetAt(v31, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, (void **)&v43);
        }
        else
        {
          v33 = v32(v31, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, (void **)&v43);
        }
        if ( v33 >= 0 )
        {
          v34 = *((unsigned int *)this + 12);
          Alloc = v43->lpVtbl->Alloc;
          if ( (char *)Alloc == (char *)SttExperienceManager::WorkAreaChanged )
          {
            SttExperienceManager::WorkAreaChanged((SttExperienceManager *)v43, v34, a2);
          }
          else
          {
            ((void (__fastcall *)(LPMALLOC, __int64, const struct tagRECT *))Alloc)(v43, v34, a2);
          }
        }
        v36 = v43;
        if ( v43 )
        {
          v43 = 0LL;
          ((void (__fastcall *)(LPMALLOC))v36->lpVtbl->Release)(v36);
        }
      }
    }
  }
  v12 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v12 + 16LL))(v12);
  }
}
