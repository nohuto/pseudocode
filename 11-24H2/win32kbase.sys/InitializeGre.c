/*
 * XREFs of InitializeGre
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ??0BaseGlobalsNonPaged@Base@Gre@@QEAA@XZ
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 *     ?AllocateSessionGlobalsArea@Base@Gre@@YA_NXZ
 *     ?bUseActualGDIScale@@YAHXZ
 *     ?CreateSystemOwnerSecurityDescriptor@@YAPEAXXZ
 *     ?Initialize@SfmState@@QEAAHXZ
 *     ?InitializeDefaultDCAttributes@@YAXXZ
 *     ?LoadAndConnectRustCode@@YAJXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     bInitBMOBJ
 *     bInitBRUSHOBJ
 *     bInitICM
 *     bInitPALOBJ
 *     bLockEtwEnabled
 *     GreCreateRectRgn
 *     HmgCreate
 *     IsCurrentSessionInServerSilo
 *     UserIsServiceSession
 *     vInitXLATE
 */

char InitializeGre()
{
  Gre::Base *v0; // rcx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int (*v10)(void); // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  Gre::Base::BaseGlobalsNonPaged **v17; // rsi
  Gre::Base::BaseGlobalsNonPaged *v18; // rax
  Gre::Base::BaseGlobalsNonPaged *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  int (*v25)(void); // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  void (*v29)(void); // rax
  _QWORD *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  int (*v34)(void); // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned int (*v39)(void); // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 UserSessionState; // rax
  _BYTE *PagedLookasideList; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  int (*v49)(void); // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  void (*v54)(void); // rax
  __int64 v55; // rax
  unsigned __int64 RectRgn; // rax
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  int (*v71)(void); // rax
  unsigned int (*v72)(void); // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  int (*v77)(void); // rax
  unsigned int (*v78)(void); // rax
  int (*v79)(void); // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // r9
  void (*v84)(void); // rax
  PSECURITY_DESCRIPTOR SystemOwnerSecurityDescriptor; // rax
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+38h] [rbp-59h] BYREF
  __int64 v87; // [rsp+70h] [rbp-21h]
  int v88; // [rsp+78h] [rbp-19h]
  __int64 v89; // [rsp+80h] [rbp-11h]
  _QWORD v90[8]; // [rsp+A8h] [rbp+17h] BYREF

  if ( (int)LoadAndConnectRustCode() < 0 )
  {
    return 0;
  }
  if ( !Gre::Base::AllocateSessionGlobalsArea(v0) )
  {
    return 0;
  }
  v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v2, v1, v3, v4) + 24);
  v6 = *(int (**)(void))(v5 + 2744);
  if ( v6 )
  {
    if ( v6() >= 0 )
    {
      v10 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5, v7, v8, v9) + 24) + 2752LL);
      if ( !v10 || !v10() )
      {
        return 0;
      }
    }
  }
  v11 = *(_QWORD *)(W32GetSessionState(v5) + 88);
  *(_BYTE *)(v11 + 8) = 1;
  *(_DWORD *)(v11 + 2848) = UserIsServiceSession(v13, v12);
  *(_DWORD *)(v11 + 2852) = IsCurrentSessionInServerSilo();
  InitializeDefaultDCAttributes(v14);
  *(_BYTE *)(v11 + 2220) = (RtlGetSuiteMask() & 0x10) != 0;
  v16 = (_QWORD *)(*(_QWORD *)(W32GetSessionState(v15) + 88) + 3040LL);
  v16[1] = v16;
  *v16 = v16;
  v17 = *(Gre::Base::BaseGlobalsNonPaged ***)(W32GetSessionState(v16) + 88);
  v18 = (Gre::Base::BaseGlobalsNonPaged *)Win32AllocPoolImpl(64LL, 0x788uLL, 0x6D657347u);
  v19 = v18;
  if ( !v18 )
  {
    return 0;
  }
  Gre::Base::BaseGlobalsNonPaged::BaseGlobalsNonPaged(v18);
  *v17 = v19;
  v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v20, v22, v23) + 24);
  v25 = *(int (**)(void))(v24 + 1272);
  if ( v25 )
  {
    if ( v25() >= 0 )
    {
      v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v24, v26, v27, v28) + 24);
      v29 = *(void (**)(void))(v24 + 1280);
      if ( v29 )
      {
        v29();
      }
    }
  }
  v30 = (_QWORD *)(*(_QWORD *)(W32GetSessionState(v24) + 88) + 3056LL);
  v30[1] = v30;
  *v30 = v30;
  v34 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v30, v31, v32, v33) + 24) + 1288LL);
  if ( v34 )
  {
    if ( v34() >= 0 )
    {
      v39 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v36, v35, v37, v38) + 24) + 1296LL);
      if ( !v39 || !v39() )
      {
        return 0;
      }
    }
  }
  if ( !(unsigned int)PsGetCurrentProcessSessionId() )
  {
    gbLockEtw = bLockEtwEnabled();
  }
  if ( !(unsigned int)HmgCreate(v40) )
  {
    return 0;
  }
  UserSessionState = W32GetUserSessionState(v42, v41);
  PagedLookasideList = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
                         (NSInstrumentation::CPointerHashTable **)(UserSessionState + 59520),
                         0x70uLL,
                         0x73616C47u,
                         0x6E637347u,
                         0x60u);
  *(_QWORD *)(v11 + 4136) = PagedLookasideList;
  if ( !PagedLookasideList )
  {
    return 0;
  }
  *(_DWORD *)(v11 + 4144) = 1;
  v49 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v46, v45, v47, v48) + 24) + 1304LL);
  if ( v49 )
  {
    if ( v49() >= 0 )
    {
      v54 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v51, v50, v52, v53) + 24) + 1312LL);
      if ( v54 )
      {
        v54();
      }
    }
  }
  v55 = *(_QWORD *)v11 + 1824LL;
  *(_QWORD *)(v11 + 3816) = 0LL;
  *(_QWORD *)(v11 + 3808) = v55;
  *(_QWORD *)(v11 + 3824) = 0LL;
  RectRgn = GreCreateRectRgn(0, 0, 0, 0);
  *(_QWORD *)(v11 + 4152) = RectRgn;
  if ( !RectRgn )
  {
    return 0;
  }
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v90, RectRgn, 1, 0);
  if ( !v90[0] )
  {
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v90);
    return 0;
  }
  *(_QWORD *)(v11 + 4160) = v90[0];
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v90);
  if ( !(unsigned int)bInitPALOBJ(v58) )
  {
    return 0;
  }
  vInitXLATE(v59);
  if ( !(unsigned int)bInitBMOBJ(v60) )
  {
    return 0;
  }
  if ( !(unsigned int)bInitBRUSHOBJ(v61) )
  {
    return 0;
  }
  if ( !(unsigned int)bInitICM(v62) )
  {
    return 0;
  }
  v68 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v64, v63, v65, v66) + 24);
  v71 = *(int (**)(void))(v68 + 1320);
  if ( v71 )
  {
    if ( v71() >= 0 )
    {
      v72 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v68, v67, v69, v70) + 24) + 1328LL);
      if ( !v72 || !v72() )
      {
        return 0;
      }
    }
  }
  v74 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v68, v67, v69, v70) + 24);
  v77 = *(int (**)(void))(v74 + 1336);
  if ( v77 )
  {
    if ( v77() >= 0 )
    {
      v78 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v74, v73, v75, v76) + 24) + 1344LL);
      if ( !v78 || !v78() )
      {
        return 0;
      }
    }
  }
  v79 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v74, v73, v75, v76) + 24) + 1352LL);
  if ( v79 )
  {
    if ( v79() >= 0 )
    {
      v84 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v81, v80, v82, v83) + 24) + 1360LL);
      if ( v84 )
      {
        v84();
      }
    }
  }
  if ( !(unsigned int)SfmState::Initialize(*(SfmState **)(v11 + 4232)) )
  {
    return 0;
  }
  SystemOwnerSecurityDescriptor = CreateSystemOwnerSecurityDescriptor();
  *(_QWORD *)(v11 + 1736) = SystemOwnerSecurityDescriptor;
  if ( !SystemOwnerSecurityDescriptor )
  {
    return 0;
  }
  QueryTable.Flags = 0;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)LpkShapeQueryRoutine;
  QueryTable.DefaultData = 0LL;
  memset(&QueryTable.Name, 0, 20);
  QueryTable.DefaultLength = 0;
  v87 = 0LL;
  v88 = 0;
  v89 = 0LL;
  *(_DWORD *)(*(_QWORD *)(v11 + 1768) + 1573012LL) = 0;
  RtlQueryRegistryValues(0x80000003, L"LanguagePack", &QueryTable, 0LL, 0LL);
  *(_DWORD *)(*(_QWORD *)(v11 + 1768) + 1573016LL) = 1;
  *(_DWORD *)(v11 + 20) = bUseActualGDIScale();
  return 1;
}
