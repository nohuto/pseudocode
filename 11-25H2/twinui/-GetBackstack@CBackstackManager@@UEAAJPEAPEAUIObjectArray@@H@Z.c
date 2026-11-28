/*
 * XREFs of ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x1800599D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180013650 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180035574 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180058E44 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D530 (McTemplateU0z_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D330 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800D6C2C (-CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x180173124 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBackstackManager::GetBackstack(IUnknown **this, struct IObjectArray **a2, __int64 a3)
{
  unsigned __int64 v5; // r14
  int v6; // r12d
  __int64 v7; // r8
  IUnknown *v8; // rcx
  int Instance; // edi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 *v12; // rcx
  unsigned int v14; // esi
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  const struct _GUID *v17; // r8
  void *v18; // r8
  unsigned __int64 v19; // rcx
  FILETIME *v20; // rdx
  __int64 v21; // rdx
  IMalloc *v22; // rcx
  __int64 *v23; // rax
  const struct _GUID *v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // r13
  unsigned __int64 i; // r15
  __int64 v29; // rdi
  int (__fastcall *v30)(__int64, GUID *, __int64 *); // rbx
  __int64 v31; // rbx
  int (__fastcall *v32)(__int64, LPVOID *); // rsi
  __int64 v33; // rcx
  struct IImmersiveApplication *v34; // rcx
  __int64 v35; // rcx
  __int64 *v36; // rcx
  unsigned __int64 j; // rbx
  void *v38; // rcx
  struct IImmersiveApplication *v39; // [rsp+30h] [rbp-69h] BYREF
  __int64 v40; // [rsp+38h] [rbp-61h] BYREF
  FILETIME FileTime1; // [rsp+40h] [rbp-59h] BYREF
  __int64 v42; // [rsp+48h] [rbp-51h] BYREF
  char v43[8]; // [rsp+50h] [rbp-49h] BYREF
  LPVOID v44; // [rsp+58h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int64 v46; // [rsp+68h] [rbp-31h]
  LPVOID v47; // [rsp+70h] [rbp-29h] BYREF
  __int64 v48; // [rsp+78h] [rbp-21h]
  void *ppvOut; // [rsp+80h] [rbp-19h] BYREF
  int v50; // [rsp+88h] [rbp-11h]
  IUnknown **v51; // [rsp+90h] [rbp-9h]
  int v52[2]; // [rsp+98h] [rbp-1h] BYREF
  struct IObjectArray **v53; // [rsp+A8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v50 = a3;
  v53 = a2;
  v51 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_GetBackstack_Start,
      a3,
      1LL,
      v52);
  v5 = 0LL;
  *a2 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  IUnknown_QueryService(*(this - 9), &IID_IProjectionManager, &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8, &ppvOut);
  pv = 0LL;
  v6 = 0;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v42 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
  v8 = this[5];
  Instance = -2147019873;
  v42 = 0LL;
  if ( v8 )
    Instance = ((__int64 (__fastcall *)(IUnknown *, __int64 *))v8->__vftable[1].QueryInterface)(v8, &v42);
  if ( Instance >= 0 )
  {
    LODWORD(v40) = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v42 + 24LL))(v42, &v40);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC0,
        (__int64)"shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
      v12 = (__int64 *)pv;
      if ( pv )
      {
        if ( v46 )
        {
          do
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12[v5]);
            v12 = (__int64 *)pv;
            ++v5;
          }
          while ( v5 < v46 );
        }
        CoTaskMemFree(v12);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
      return v11;
    }
    v14 = 0;
    if ( (_DWORD)v40 )
    {
      while ( 1 )
      {
        v15 = v42;
        v39 = 0LL;
        v16 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v42 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
        if ( v16(v15, v14, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v39) >= 0 )
          break;
LABEL_26:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
        if ( ++v14 >= (unsigned int)v40 )
          goto LABEL_27;
      }
      LODWORD(v44) = 0;
      if ( ppvOut )
        (*(void (__fastcall **)(void *, struct IImmersiveApplication *, LPVOID *))(*(_QWORD *)ppvOut + 48LL))(
          ppvOut,
          v39,
          &v44);
      FileTime1 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&FileTime1);
      if ( (int)CBackstackApp::CreateInstance(v39, (_DWORD)v44 != 0, v17, (void **)&FileTime1) < 0 )
      {
LABEL_25:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&FileTime1);
        goto LABEL_26;
      }
      v19 = v46;
      if ( v46 == v48 )
      {
        if ( (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                    (__int64)&pv,
                    v46 + 1,
                    v18) < 0 )
        {
LABEL_23:
          if ( (_DWORD)v44 )
            ++v6;
          goto LABEL_25;
        }
        v19 = v46;
      }
      v46 = v19 + 1;
      v20 = (FILETIME *)((char *)pv + 8 * v19);
      if ( v20 )
      {
        *v20 = FileTime1;
        if ( FileTime1 )
          (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&FileTime1 + 8LL))(FileTime1);
      }
      goto LABEL_23;
    }
LABEL_27:
    if ( v46 > 1 )
    {
      v47 = 0LL;
      v39 = 0LL;
      if ( (int)ULongLongMult(v46 >> 1, 8uLL, (unsigned __int64 *)&v39) >= 0
        && (int)CTCoAllocPolicy::Realloc(v22, v21, 0LL, (SIZE_T)v39, &v47) >= 0 )
      {
        CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeSort<CBackstackAppSort>(
          &pv,
          v43,
          0LL,
          v46);
        CoTaskMemFree(v47);
        v47 = 0LL;
      }
    }
    v39 = 0LL;
    v23 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v39);
    Instance = CEnumerableObjectCollection::CreateInstance(v25, v24, (void **)v23);
    if ( Instance >= 0 )
    {
      v26 = v46;
      v27 = 0LL;
      *(_QWORD *)v52 = v46;
      for ( i = 0LL; i < v26; ++i )
      {
        v29 = *((_QWORD *)pv + i);
        if ( v29 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v29 + 8LL))(*((_QWORD *)pv + i));
        FileTime1 = 0LL;
        (*(void (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v29 + 24LL))(v29, &FileTime1);
        v40 = 0LL;
        v30 = *(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v29 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
        if ( v30(v29, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v40) >= 0
          && ((*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v29 + 48LL))(v29)
           || v27 < (unsigned int)-v6 && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MIN))
          && (*(int (__fastcall **)(struct IImmersiveApplication *, __int64))(*(_QWORD *)v39 + 40LL))(v39, v40) >= 0 )
        {
          ++v27;
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v29 + 48LL))(v29) )
            --v6;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v31 = v40;
            v44 = 0LL;
            v32 = *(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v40 + 32LL);
            CoTaskMemFree(0LL);
            if ( v32(v31, &v44) >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z_EventWriteTransfer(
                &MICROSOFT_TWINUI_PUBLISHER_Context,
                &BackstackManager_GetBackstack_Info,
                v44);
            CoTaskMemFree(v44);
            v26 = *(_QWORD *)v52;
          }
        }
        else if ( v50 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 40LL))(v29);
          if ( v40 )
            CBackstackManager::_CleanupAppStateOnRemoval(
              (__int64)(v51 - 11),
              v40,
              2u,
              FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32) != 0);
        }
        v33 = v40;
        if ( v40 )
        {
          v40 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        }
        if ( v29 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      Instance = (**(__int64 (__fastcall ***)(struct IImmersiveApplication *, GUID *, struct IObjectArray **))v39)(
                   v39,
                   &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                   v53);
    }
    v34 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveApplication *))(*(_QWORD *)v34 + 16LL))(v34);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &BackstackManager_GetBackstack_Stop,
      v7,
      1LL,
      &v53);
  v35 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v36 = (__int64 *)pv;
  if ( pv )
  {
    for ( j = 0LL; j < v46; ++j )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36[j]);
      v36 = (__int64 *)pv;
    }
    CoTaskMemFree(v36);
    pv = 0LL;
  }
  v38 = ppvOut;
  v46 = 0LL;
  v48 = 0LL;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  return (unsigned int)Instance;
}
