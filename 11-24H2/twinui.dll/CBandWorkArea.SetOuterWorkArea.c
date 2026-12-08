/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AcquireSRWLockShared_0
 *     memset_0
 *     ReleaseSRWLockShared_0
 */

char __fastcall CBandWorkArea::SetOuterWorkArea(RTL_SRWLOCK *this, struct tagRECT *a2, char a3)
{
  RTL_SRWLOCK *v3; // rsi
  RTL_SRWLOCK *v4; // r13
  char v7; // r14
  BOOL v8; // eax
  char v9; // bl
  void *v10; // rax
  __int64 (__fastcall ***v11)(__int64, GUID *, __int64 *); // rbx
  struct Microsoft::WRL::Details::ModuleBase *v12; // rcx
  unsigned __int64 Ptr; // rsi
  int v14; // edi
  unsigned __int64 v15; // r15
  __int64 (__fastcall **v16)(__int64, GUID *, __int64 *); // rax
  __int64 (__fastcall **v17)(__int64, GUID *, __int64 *); // rdi
  unsigned __int64 v18; // rax
  RTL_SRWLOCK *v19; // rax
  RTL_SRWLOCK *v20; // r13
  RTL_SRWLOCK *v21; // rax
  __int64 (__fastcall **v22)(__int64, GUID *, __int64 *); // rsi
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // r15
  __int64 (__fastcall *v27)(volatile signed __int32 *); // rax
  __int64 (__fastcall **v28)(__int64, GUID *, __int64 *); // r12
  unsigned __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, GUID *, __int64 *); // rax
  int v31; // eax
  __int64 (__fastcall *v32)(volatile signed __int32 *); // rax
  RECT *v33; // r12
  unsigned int v34; // edi
  bool v35; // bl
  __int64 v36; // rcx
  RTL_SRWLOCK *v37; // r12
  void *v38; // rax
  volatile signed __int32 *v39; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v40; // rcx
  unsigned __int64 v41; // rdi
  unsigned __int64 v42; // rsi
  char *v43; // rax
  char *v44; // r15
  unsigned __int64 v45; // rax
  __int64 *v46; // r12
  __int64 *v47; // r13
  __int64 v48; // rsi
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rsi
  int v51; // edi
  unsigned __int64 v52; // r8
  unsigned __int64 v53; // r15
  __int64 (__fastcall *v54)(__int64, GUID *, __int64 *); // rax
  int Interface; // eax
  __int64 (__fastcall *v56)(volatile signed __int32 *); // rax
  unsigned int v57; // edi
  CGITCallbackArray *v58; // rcx
  char *v60; // rax
  char *v61; // rdi
  unsigned __int64 v62; // rax
  __int64 (__fastcall **v63)(__int64, GUID *, __int64 *); // rax
  __int64 v64; // rcx
  PVOID *v65; // rdx
  PVOID v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 *v69; // rdx
  __int64 v70; // rcx
  CGITCallbackArray *v71; // rbx
  __int64 (__fastcall *v72)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rsi
  int v73; // eax
  __int64 Ptr_low; // rdx
  __int64 (__fastcall *v75)(SttExperienceManager *, __int64, const struct tagRECT *); // rax
  SttExperienceManager *v76; // rcx
  BOOL v77; // ebx
  RECT *v78; // rcx
  char v79; // [rsp+30h] [rbp-89h]
  char v80; // [rsp+31h] [rbp-88h]
  int v81; // [rsp+34h] [rbp-85h] BYREF
  SttExperienceManager *v82; // [rsp+38h] [rbp-81h] BYREF
  RECT *lprc1; // [rsp+40h] [rbp-79h] BYREF
  __int64 v84; // [rsp+48h] [rbp-71h] BYREF
  CGITCallbackArray *v85; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v86; // [rsp+58h] [rbp-61h] BYREF
  RTL_SRWLOCK *v87; // [rsp+60h] [rbp-59h]
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-51h]
  LPMALLOC ppMalloc; // [rsp+70h] [rbp-49h] BYREF
  void *v90[5]; // [rsp+78h] [rbp-41h] BYREF
  void *v91; // [rsp+A0h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+A8h] [rbp-11h] BYREF
  RECT rcSrc2; // [rsp+B8h] [rbp-1h] BYREF
  struct tagRECT v94; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v3 = this + 10;
  v87 = this;
  v4 = this;
  lprc1 = a2;
  v7 = 0;
  AcquireSRWLockExclusive(this + 10);
  v8 = EqualRect(a2, (const RECT *)&v4[5]);
  LODWORD(v82) = v8;
  if ( a3 || LOBYTE(v4[9].Ptr) || (v9 = 0, !v8) )
  {
    v9 = 1;
  }
  LOBYTE(v4[9].Ptr) = 0;
  ReleaseSRWLockExclusive(v3);
  if ( !v9 )
  {
    return v7;
  }
  v79 = 0;
  AcquireSRWLockExclusive(v3);
  if ( !EqualRect(a2, (const RECT *)&v4[5]) )
  {
    CopyRect((LPRECT)&v4[5], a2);
    v7 = 1;
    v79 = 1;
  }
  rcDst = 0LL;
  CopyRect(&rcDst, (const RECT *)&v4[5]);
  ReleaseSRWLockExclusive(v3);
  v80 = 1;
  v81 = -2147024882;
  if ( !IsRectEmpty(&rcDst) )
  {
    AcquireSRWLockShared_0(v4 + 12);
    v84 = 0LL;
    v10 = operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
    v90[0] = v10;
    v11 = (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10;
    if ( !v10 )
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(v90);
      v14 = -2147024882;
      goto LABEL_47;
    }
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)v10);
    v12 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v11 + 11) = 1;
    *v11 = (__int64 (__fastcall **)(__int64, GUID *, __int64 *))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v11[4] = (__int64 (__fastcall **)(__int64, GUID *, __int64 *))&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    if ( v12 )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    v90[0] = 0LL;
    *v11 = (__int64 (__fastcall **)(__int64, GUID *, __int64 *))&CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v11[4] = (__int64 (__fastcall **)(__int64, GUID *, __int64 *))&CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v11[6] = 0LL;
    v11[7] = 0LL;
    v11[8] = 0LL;
    v11[9] = 0LL;
    Ptr = (unsigned __int64)v4[14].Ptr;
    if ( Ptr )
    {
      v14 = -2147024774;
      if ( Ptr > 0xFFFFFFFE )
      {
        goto LABEL_15;
      }
      v90[1] = (void *)((0 * (unsigned __int128)2uLL) >> 64);
      if ( !is_mul_ok(0LL, 2uLL)
        || (v90[2] = (void *)((Ptr * (unsigned __int128)8uLL) >> 64), v15 = 8 * Ptr, !is_mul_ok(Ptr, 8uLL)) )
      {
        v14 = -2147024362;
        goto LABEL_15;
      }
      v16 = (__int64 (__fastcall **)(__int64, GUID *, __int64 *))CoTaskMemRealloc(v11[6], 8 * Ptr);
      v17 = v16;
      if ( !v16 )
      {
        v14 = -2147024882;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          95LL,
          (__int64)"shell\\lib\\gitreglist.cpp",
          (const char *)(unsigned int)v14);
LABEL_33:
        v27 = (__int64 (__fastcall *)(volatile signed __int32 *))(*v11)[2];
        if ( v27 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release((volatile signed __int32 *)v11);
        }
        else
        {
          v27((volatile signed __int32 *)v11);
        }
        goto LABEL_46;
      }
      v18 = CTCoAllocPolicy::_CoTaskMemSize(v16);
      if ( v18 > v15 )
      {
        memset_0(&v17[v15 / 8], 0, v18 - v15);
      }
      v19 = v87;
      v11[9] = (__int64 (__fastcall **)(__int64, GUID *, __int64 *))Ptr;
      v11[6] = v17;
      v20 = (RTL_SRWLOCK *)v4[13].Ptr;
      v21 = &v20[(__int64)v19[14].Ptr];
      SRWLock = v21;
      while ( v20 != v21 )
      {
        v22 = v11[7];
        v23 = (unsigned __int64)v11[9];
        if ( v22 == (__int64 (__fastcall **)(__int64, GUID *, __int64 *))v23 )
        {
          v24 = (unsigned __int64)v22 + 1;
          v14 = -2147024774;
          if ( v24 > 0xFFFFFFFE || (v14 = 0, v24 <= v23) )
          {
            if ( v14 < 0 )
            {
              goto LABEL_32;
            }
          }
          else
          {
            v90[3] = (void *)((v23 * (unsigned __int128)2uLL) >> 64);
            v25 = 2 * v23;
            if ( !is_mul_ok(v23, 2uLL) )
            {
              goto LABEL_31;
            }
            if ( v23 > 0x1000 )
            {
              v25 = v23 + 4096;
            }
            if ( v24 <= v25 )
            {
              v24 = v25;
              if ( v25 > 0xFFFFFFFE )
              {
                v24 = 4294967294LL;
              }
            }
            v90[4] = (void *)((v24 * (unsigned __int128)8uLL) >> 64);
            v26 = 8 * v24;
            if ( !is_mul_ok(v24, 8uLL) )
            {
LABEL_31:
              v14 = -2147024362;
LABEL_32:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                99LL,
                (__int64)"shell\\lib\\gitreglist.cpp",
                (const char *)(unsigned int)v14);
              v4 = v87;
              goto LABEL_33;
            }
            v28 = (__int64 (__fastcall **)(__int64, GUID *, __int64 *))CoTaskMemRealloc(v11[6], 8 * v24);
            if ( !v28 )
            {
              v14 = -2147024882;
              goto LABEL_32;
            }
            ppMalloc = 0LL;
            v29 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v29 = ((__int64 (__fastcall *)(LPMALLOC, __int64 (__fastcall **)(__int64, GUID *, __int64 *)))ppMalloc->lpVtbl->GetSize)(
                      ppMalloc,
                      v28);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            if ( v29 > v26 )
            {
              memset_0(&v28[v26 / 8], 0, v29 - v26);
            }
            v11[9] = (__int64 (__fastcall **)(__int64, GUID *, __int64 *))v24;
            v11[6] = v28;
          }
        }
        v63 = v11[6];
        v64 = (__int64)v11[7] + 1;
        v11[7] = (__int64 (__fastcall **)(__int64, GUID *, __int64 *))v64;
        v65 = (PVOID *)&v63[v64 - 1];
        if ( v65 )
        {
          v66 = v20->Ptr;
          *v65 = v20->Ptr;
          if ( v66 )
          {
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)v66 + 8LL))(v66);
          }
        }
        v21 = SRWLock;
        ++v20;
      }
      v4 = v87;
    }
    v30 = **v11;
    if ( v30 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
    {
      v31 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
              (__int64)v11,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              &v84);
    }
    else
    {
      v31 = v30((__int64)v11, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v84);
    }
    v14 = v31;
    v32 = (__int64 (__fastcall *)(volatile signed __int32 *))(*v11)[2];
    if ( v32 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release((volatile signed __int32 *)v11);
    }
    else
    {
      v32((volatile signed __int32 *)v11);
    }
LABEL_46:
    v3 = v4 + 10;
LABEL_47:
    ReleaseSRWLockShared_0(v4 + 12);
    if ( v14 >= 0 )
    {
      v86 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v84 + 24LL))(v84, &v86) >= 0 )
      {
        v33 = lprc1;
        v34 = 0;
        v35 = 1;
        do
        {
          if ( v34 >= v86 )
          {
            break;
          }
          lprc1 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, RECT **))(*(_QWORD *)v84 + 32LL))(
                 v84,
                 v34,
                 &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39,
                 &lprc1) >= 0 )
          {
            rcSrc2 = 0LL;
            if ( (*(int (__fastcall **)(RECT *, tagRECT *, RECT *))(*(_QWORD *)&lprc1->left + 32LL))(
                   lprc1,
                   &rcDst,
                   &rcSrc2) >= 0 )
            {
              (*(void (__fastcall **)(RECT *, _QWORD, tagRECT *))(*(_QWORD *)&lprc1->left + 24LL))(
                lprc1,
                LODWORD(v4[2].Ptr),
                &rcDst);
              SubtractRect(&rcDst, &rcDst, &rcSrc2);
            }
            AcquireSRWLockExclusive(v3);
            v77 = EqualRect(v33, (const RECT *)&v4[5]);
            ReleaseSRWLockExclusive(v3);
            v35 = v77;
          }
          v78 = lprc1;
          if ( lprc1 )
          {
            lprc1 = 0LL;
            (*(void (__fastcall **)(RECT *))(*(_QWORD *)&v78->left + 16LL))(v78);
          }
          ++v34;
        }
        while ( v35 );
        v7 = v79;
        v80 = v35;
      }
    }
    v36 = v84;
    if ( v84 )
    {
      v84 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    if ( !v80 )
    {
      return 0;
    }
  }
  AcquireSRWLockExclusive(v3);
  if ( !EqualRect(&rcDst, (const RECT *)&v4[7]) )
  {
    v7 = 1;
    v79 = 1;
    CopyRect((LPRECT)&v4[7], &rcDst);
  }
  ReleaseSRWLockExclusive(v3);
  if ( v7 && !(_DWORD)v82 )
  {
    v37 = v4 + 24;
    SRWLock = v4 + 24;
    v94 = 0LL;
    AcquireSRWLockShared_0(v4 + 24);
    v85 = 0LL;
    v38 = operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
    v91 = v38;
    v39 = (volatile signed __int32 *)v38;
    if ( !v38 )
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v91);
LABEL_92:
      ReleaseSRWLockShared_0(v37);
      if ( v81 >= 0 )
      {
        v81 = 0;
        if ( (*(int (__fastcall **)(CGITCallbackArray *, int *))(*(_QWORD *)v85 + 24LL))(v85, &v81) >= 0 )
        {
          v57 = 0;
          if ( v81 )
          {
            do
            {
              v71 = v85;
              v82 = 0LL;
              v72 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v85 + 32LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v82);
              if ( v72 == CGITCallbackArray::GetAt )
              {
                v73 = CGITCallbackArray::GetAt(v71, v57, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, (void **)&v82);
              }
              else
              {
                v73 = v72(v71, v57, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, (void **)&v82);
              }
              if ( v73 >= 0 )
              {
                Ptr_low = LODWORD(v4[2].Ptr);
                v75 = *(__int64 (__fastcall **)(SttExperienceManager *, __int64, const struct tagRECT *))(*(_QWORD *)v82 + 24LL);
                if ( v75 == SttExperienceManager::WorkAreaChanged )
                {
                  SttExperienceManager::WorkAreaChanged(v82, Ptr_low, &v94);
                }
                else
                {
                  v75(v82, Ptr_low, &v94);
                }
              }
              v76 = v82;
              if ( v82 )
              {
                v82 = 0LL;
                (*(void (__fastcall **)(SttExperienceManager *))(*(_QWORD *)v76 + 16LL))(v76);
              }
              ++v57;
            }
            while ( v57 < v81 );
            v7 = v79;
          }
        }
      }
      v58 = v85;
      if ( v85 )
      {
        v85 = 0LL;
        (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v58 + 16LL))(v58);
      }
      return v7;
    }
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)v38);
    v40 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v39 + 11) = 1;
    *(_QWORD *)v39 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v39 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    if ( v40 )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v40 + 8LL))(v40);
    }
    *(_QWORD *)v39 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v39 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v39 + 6) = 0LL;
    *((_QWORD *)v39 + 7) = 0LL;
    *((_QWORD *)v39 + 8) = 0LL;
    *((_QWORD *)v39 + 9) = 0LL;
    v41 = (unsigned __int64)v4[26].Ptr;
    if ( !v41 )
    {
      goto LABEL_87;
    }
    if ( v41 > 0xFFFFFFFE )
    {
      v51 = -2147024774;
    }
    else
    {
      v82 = 0LL;
      if ( is_mul_ok(0LL, 2uLL) )
      {
        v79 = v7;
        v82 = 0LL;
        v42 = 8 * v41;
        if ( is_mul_ok(v41, 8uLL) )
        {
          v43 = (char *)CoTaskMemRealloc(0LL, 8 * v41);
          v44 = v43;
          if ( v43 )
          {
            v45 = CTCoAllocPolicy::_CoTaskMemSize(v43);
            if ( v45 > v42 )
            {
              memset_0(&v44[v42], 0, v45 - v42);
            }
            *((_QWORD *)v39 + 9) = v41;
            *((_QWORD *)v39 + 6) = v44;
            v46 = (__int64 *)v4[25].Ptr;
            v47 = &v46[(__int64)v4[26].Ptr];
            while ( v46 != v47 )
            {
              v48 = *((_QWORD *)v39 + 7);
              v49 = *((_QWORD *)v39 + 9);
              if ( v48 == v49 )
              {
                v50 = v48 + 1;
                v51 = -2147024774;
                if ( v50 > 0xFFFFFFFE || (v51 = 0, v50 <= v49) )
                {
                  if ( v51 < 0 )
                  {
                    goto LABEL_84;
                  }
                }
                else
                {
                  v82 = 0LL;
                  v52 = 2 * v49;
                  if ( !is_mul_ok(v49, 2uLL) )
                  {
                    goto LABEL_83;
                  }
                  v79 = v7;
                  if ( v49 > 0x1000 )
                  {
                    v52 = v49 + 4096;
                  }
                  if ( v50 <= v52 )
                  {
                    v50 = v52;
                    if ( v52 > 0xFFFFFFFE )
                    {
                      v50 = 4294967294LL;
                    }
                  }
                  v82 = 0LL;
                  v53 = 8 * v50;
                  if ( !is_mul_ok(v50, 8uLL) )
                  {
                    v79 = v7;
LABEL_83:
                    v51 = -2147024362;
LABEL_84:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      99LL,
                      (__int64)"shell\\lib\\gitreglist.cpp",
                      (const char *)(unsigned int)v51);
                    v4 = v87;
                    v37 = SRWLock;
                    goto LABEL_85;
                  }
                  v60 = (char *)CoTaskMemRealloc(*((LPVOID *)v39 + 6), 8 * v50);
                  v61 = v60;
                  if ( !v60 )
                  {
                    v51 = -2147024882;
                    v79 = v7;
                    goto LABEL_84;
                  }
                  v62 = CTCoAllocPolicy::_CoTaskMemSize(v60);
                  if ( v62 > v53 )
                  {
                    memset_0(&v61[v53], 0, v62 - v53);
                  }
                  *((_QWORD *)v39 + 6) = v61;
                  *((_QWORD *)v39 + 9) = v50;
                }
              }
              v67 = *((_QWORD *)v39 + 6);
              v68 = *((_QWORD *)v39 + 7) + 1LL;
              *((_QWORD *)v39 + 7) = v68;
              v69 = (__int64 *)(v67 + 8 * (v68 - 1));
              if ( v69 )
              {
                v70 = *v46;
                *v69 = *v46;
                if ( v70 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 8LL))(v70);
                }
              }
              ++v46;
            }
            v4 = v87;
            v37 = SRWLock;
LABEL_87:
            v54 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v39;
            if ( v54 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
            {
              Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
                            (__int64)v39,
                            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                            (__int64 *)&v85);
            }
            else
            {
              Interface = v54((__int64)v39, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (__int64 *)&v85);
            }
            v81 = Interface;
LABEL_90:
            v56 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL);
            if ( v56 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v39);
            }
            else
            {
              v56(v39);
            }
            goto LABEL_92;
          }
          v51 = -2147024882;
        }
        else
        {
          v51 = -2147024362;
        }
        v79 = v7;
      }
      else
      {
        v51 = -2147024362;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v51);
LABEL_85:
    v81 = v51;
    goto LABEL_90;
  }
  return v7;
}
