/*
 * XREFs of ?_HandleActivation@CClassicWindowManager@@AEAAJPEAUHWND__@@V?$optional@UHandleActivationHints@CClassicWindowManager@@@std@@@Z
 * Callers:
 *     ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@W4ClassicWindowActivationOptions@@@Z
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?IsOwned@CClassicWindow@@UEBA_NXZ
 *     ?IsUnownedNonTrayWindow@CClassicWindow@@UEBA_NXZ
 *     ?PositionNewActiveApp@?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@QEAAJAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@_K@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CClassicWindowManager::_HandleActivation(const void **a1, HWND a2, __int64 a3, __int64 a4)
{
  int active; // esi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r12
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD *); // rdx
  CClassicWindow *v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64, struct IUnknown **); // rax
  int v12; // eax
  bool (__fastcall *QueryInterface)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v15; // esi
  struct IUnknown *v16; // rcx
  unsigned __int64 v17; // rbx
  __int64 (__fastcall ***v18)(__int64, __int64, CClassicWindow **); // rcx
  __int64 (__fastcall *v19)(__int64, __int64, CClassicWindow **); // rax
  int v20; // eax
  unsigned __int64 v21; // r15
  CClassicWindow *v22; // rcx
  __int64 (*v23)(void); // rax
  char IsOwned; // al
  char v25; // di
  struct IUnknown *v26; // rbx
  CClassicWindow *v27; // rcx
  __int64 (*v28)(void); // rax
  char IsUnownedNonTrayWindow; // al
  char *v30; // r8
  CClassicWindow *v31; // rdi
  const void **v32; // r14
  unsigned __int64 v33; // rcx
  const void *v34; // r8
  __int64 *v35; // rcx
  CClassicWindow *v36; // rcx
  _QWORD *v38; // rax
  struct IUnknown **v39; // rax
  struct IUnknown *v40; // rdi
  HWND v41; // rax
  CClassicWindow *v42; // rax
  struct IUnknown *v43; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v44; // [rsp+28h] [rbp-30h] BYREF
  char v45; // [rsp+30h] [rbp-28h] BYREF
  __int64 v46; // [rsp+38h] [rbp-20h]
  __int64 v47; // [rsp+40h] [rbp-18h]
  CClassicWindow *v48; // [rsp+48h] [rbp-10h]
  CClassicWindow *v51; // [rsp+B8h] [rbp+60h] BYREF

  v51 = 0LL;
  active = 0;
  if ( *(_BYTE *)(a3 + 16) )
  {
    v8 = 1LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      0LL,
      a4);
    v22 = 0LL;
    if ( &v45 != (char *)a3 )
    {
      v22 = *(CClassicWindow **)a3;
      *(_QWORD *)a3 = 0LL;
    }
    v42 = v51;
    v51 = v22;
    if ( v42 )
    {
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v42 + 16LL))(v42);
      v22 = v51;
    }
    v21 = *(_QWORD *)(a3 + 8);
LABEL_24:
    v23 = *(__int64 (**)(void))(*(_QWORD *)v22 + 160LL);
    if ( (char *)v23 == (char *)CClassicWindow::IsOwned )
    {
      IsOwned = CClassicWindow::IsOwned(v22);
    }
    else
    {
      IsOwned = v23();
    }
    v25 = IsOwned;
    v26 = 0LL;
    v43 = 0LL;
    if ( !v21 )
    {
      if ( !IsOwned )
      {
        goto LABEL_51;
      }
      if ( (*(unsigned __int8 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v51 + 168LL))(v51) )
      {
        goto LABEL_51;
      }
      v38 = (_QWORD *)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v51 + 96LL))(v51);
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v43, v38);
      v26 = v43;
      if ( (unsigned int)SHIsSameObject(v43, *((struct IUnknown **)a1[24] + 1)) )
      {
        goto LABEL_51;
      }
    }
    v27 = *(CClassicWindow **)a1[24];
    v28 = *(__int64 (**)(void))(*(_QWORD *)v27 + 152LL);
    if ( (char *)v28 == (char *)CClassicWindow::IsUnownedNonTrayWindow )
    {
      IsUnownedNonTrayWindow = CClassicWindow::IsUnownedNonTrayWindow(v27);
    }
    else
    {
      IsUnownedNonTrayWindow = v28();
    }
    if ( IsUnownedNonTrayWindow )
    {
      (*((void (__fastcall **)(const void **, _QWORD))a1[23] + 2))(a1 + 23, 0LL);
      --v21;
    }
    if ( !v25 )
    {
LABEL_32:
      if ( active < 0 )
      {
LABEL_55:
        if ( v26 )
        {
          ((void (__fastcall *)(struct IUnknown *))v26->lpVtbl->Release)(v26);
        }
        goto LABEL_57;
      }
      v31 = v51;
      v48 = v51;
      if ( v51 )
      {
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v51 + 8LL))(v51);
      }
      active = 0;
      if ( v21 )
      {
        v32 = a1 + 24;
        v33 = (unsigned __int64)a1[25];
        if ( v21 < v33 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)*v32 + v21);
          v30 = (char *)a1[25];
          if ( (char *)v21 != v30 - 1 )
          {
            memmove_0((char *)*v32 + 8 * v21, (char *)*v32 + 8 * v21 + 8, 8LL * (_QWORD)&v30[-v21] - 8);
          }
          a1[25] = (char *)a1[25] - 1;
          v33 = (unsigned __int64)a1[25];
        }
        if ( v33 )
        {
          v8 = v33 + 1;
        }
        if ( v8 <= (unsigned __int64)a1[27]
          || (active = CTSimpleArray<Microsoft::WRL::ComPtr<IClassicWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IClassicWindow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IClassicWindow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IClassicWindow>>>::_EnsureCapacity(
                         (__int64)v32,
                         v8,
                         v30),
              active >= 0) )
        {
          v34 = a1[25];
          if ( v34 )
          {
            memmove_0((char *)*v32 + 8, *v32, 8LL * (_QWORD)v34);
          }
          a1[25] = (const void *)v8;
        }
        if ( active >= 0 )
        {
          v35 = (__int64 *)*v32;
          if ( *v32 )
          {
            *v35 = (__int64)v31;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v35);
          }
        }
      }
      if ( v31 )
      {
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v31 + 16LL))(v31);
      }
LABEL_51:
      if ( active >= 0 )
      {
        if ( v26 )
        {
          ((void (__fastcall *)(struct IUnknown *))v26->lpVtbl[3].QueryInterface)(v26);
        }
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v51 + 72LL))(v51);
      }
      goto LABEL_55;
    }
    if ( !v26 )
    {
      v39 = (struct IUnknown **)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v51 + 96LL))(v51);
      v40 = *v39;
      if ( !*v39 )
      {
        goto LABEL_32;
      }
      ((void (__fastcall *)(struct IUnknown *))v40->lpVtbl->AddRef)(*v39);
      v26 = v40;
      v43 = v40;
    }
    v44 = 0LL;
    v41 = (HWND)((__int64 (__fastcall *)(struct IUnknown *))v26->lpVtbl[1].QueryInterface)(v26);
    CClassicWindowManager::_FindClassicWindow((CClassicWindowManager *)a1, v41, 0LL, &v44);
    if ( v21 < v44 )
    {
      ++v21;
    }
    active = CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::PositionNewActiveApp(
               (__int64)(a1 + 23),
               (__int64 *)&v43,
               v44);
    goto LABEL_32;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  v51 = 0LL;
  v46 = 0LL;
  v44 = 0LL;
  v7 = 0LL;
  v8 = 1LL;
  v9 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface;
  while ( v7 < (unsigned __int64)a1[25] )
  {
    v47 = 0LL;
    v10 = (CClassicWindow *)*((_QWORD *)a1[24] + v7);
    v48 = v10;
    if ( v10 )
    {
      (*(void (__fastcall **)(CClassicWindow *, __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(*(_QWORD *)v10 + 8LL))(
        v10,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface);
    }
    v43 = 0LL;
    v11 = **(__int64 (__fastcall ***)(__int64, __int64, struct IUnknown **))v10;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v12 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
              (__int64)v10,
              (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
              &v43);
    }
    else
    {
      v12 = v11((__int64)v10, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v43);
    }
    if ( v12 >= 0
      && ((QueryInterface = (bool (__fastcall *)(HWND *, HWND))v43->lpVtbl[8].QueryInterface,
           QueryInterface != CClassicWindow::IsEqualByHWND)
        ? (IsEqualByHWND = QueryInterface((HWND *)v43, a2))
        : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v43, a2)),
          IsEqualByHWND) )
    {
      v15 = 0;
    }
    else
    {
      v15 = -1;
    }
    v16 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v16->lpVtbl->Release)(v16);
    }
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v10 + 16LL))(v10);
    v9 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface;
    if ( !v15 )
    {
      v17 = v7;
      active = 0;
      goto LABEL_19;
    }
    ++v7;
  }
  active = -2147319765;
  v17 = v44;
LABEL_19:
  if ( active >= 0 )
  {
    v18 = (__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **))*((_QWORD *)a1[24] + v17);
    v19 = **v18;
    v20 = (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface
        ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
            (__int64)v18,
            (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
            &v51)
        : v19((__int64)v18, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v51);
    active = v20;
    v21 = v17;
    if ( v20 >= 0 )
    {
      v22 = v51;
      goto LABEL_24;
    }
  }
LABEL_57:
  v36 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(CClassicWindow *, __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(*(_QWORD *)v36 + 16LL))(
      v36,
      v9);
  }
  if ( *(_BYTE *)(a3 + 16) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a3);
  }
  return (unsigned int)active;
}
