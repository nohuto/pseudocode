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
  __int64 v0; // rdx
  Gre::Base *v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int (*v12)(void); // rax
  unsigned int (*v13)(void); // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  Gre::Base::BaseGlobalsNonPaged **v29; // rsi
  Gre::Base::BaseGlobalsNonPaged *v30; // rax
  Gre::Base::BaseGlobalsNonPaged *v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  int (*v40)(void); // rax
  void (*v41)(void); // rax
  _QWORD *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  int (*v46)(void); // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  unsigned int (*v51)(void); // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 UserSessionState; // rax
  _BYTE *PagedLookasideList; // rax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  int (*v64)(void); // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  void (*v69)(void); // rax
  __int64 v70; // rax
  unsigned __int64 RectRgn; // rax
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 v74; // r9
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // r9
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // r9
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // r9
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // r9
  int (*v104)(void); // rax
  unsigned int (*v105)(void); // rax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  __int64 v109; // r9
  int (*v110)(void); // rax
  unsigned int (*v111)(void); // rax
  int (*v112)(void); // rax
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // r9
  void (*v117)(void); // rax
  PSECURITY_DESCRIPTOR SystemOwnerSecurityDescriptor; // rax
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+38h] [rbp-59h] BYREF
  __int64 v120; // [rsp+70h] [rbp-21h]
  int v121; // [rsp+78h] [rbp-19h]
  __int64 v122; // [rsp+80h] [rbp-11h]
  _QWORD v123[8]; // [rsp+A8h] [rbp+17h] BYREF

  if ( (int)LoadAndConnectRustCode() < 0 )
  {
    return 0;
  }
  if ( !Gre::Base::AllocateSessionGlobalsArea(v1, v0, v2, v3) )
  {
    return 0;
  }
  v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v5, v4, v6, v7) + 24);
  v12 = *(int (**)(void))(v9 + 2744);
  if ( v12 )
  {
    if ( v12() >= 0 )
    {
      v13 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 24) + 2752LL);
      if ( !v13 || !v13() )
      {
        return 0;
      }
    }
  }
  v14 = *(_QWORD *)(W32GetSessionState(v9, v8, v10, v11) + 88);
  *(_BYTE *)(v14 + 8) = 1;
  *(_DWORD *)(v14 + 2848) = UserIsServiceSession(v16, v15);
  *(_DWORD *)(v14 + 2852) = IsCurrentSessionInServerSilo();
  InitializeDefaultDCAttributes(v18, v17, v19, v20);
  *(_BYTE *)(v14 + 2220) = (RtlGetSuiteMask() & 0x10) != 0;
  v25 = (_QWORD *)(*(_QWORD *)(W32GetSessionState(v22, v21, v23, v24) + 88) + 3040LL);
  v25[1] = v25;
  *v25 = v25;
  v29 = *(Gre::Base::BaseGlobalsNonPaged ***)(W32GetSessionState(v25, v26, v27, v28) + 88);
  v30 = (Gre::Base::BaseGlobalsNonPaged *)Win32AllocPoolImpl(64LL, 0x788uLL, 0x6D657347u);
  v31 = v30;
  if ( !v30 )
  {
    return 0;
  }
  Gre::Base::BaseGlobalsNonPaged::BaseGlobalsNonPaged(v30);
  *v29 = v31;
  v37 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v33, v32, v34, v35) + 24);
  v40 = *(int (**)(void))(v37 + 1272);
  if ( v40 )
  {
    if ( v40() >= 0 )
    {
      v37 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v37, v36, v38, v39) + 24);
      v41 = *(void (**)(void))(v37 + 1280);
      if ( v41 )
      {
        v41();
      }
    }
  }
  v42 = (_QWORD *)(*(_QWORD *)(W32GetSessionState(v37, v36, v38, v39) + 88) + 3056LL);
  v42[1] = v42;
  *v42 = v42;
  v46 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v42, v43, v44, v45) + 24) + 1288LL);
  if ( v46 )
  {
    if ( v46() >= 0 )
    {
      v51 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v48, v47, v49, v50) + 24) + 1296LL);
      if ( !v51 || !v51() )
      {
        return 0;
      }
    }
  }
  if ( !(unsigned int)PsGetCurrentProcessSessionId() )
  {
    gbLockEtw = bLockEtwEnabled();
  }
  if ( !(unsigned int)HmgCreate(v53, v52, v54, v55) )
  {
    return 0;
  }
  UserSessionState = W32GetUserSessionState(v57, v56);
  PagedLookasideList = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
                         (volatile signed __int32 **)(UserSessionState + 59520),
                         0x70uLL,
                         0x73616C47u,
                         0x6E637347u,
                         0x60u);
  *(_QWORD *)(v14 + 4136) = PagedLookasideList;
  if ( !PagedLookasideList )
  {
    return 0;
  }
  *(_DWORD *)(v14 + 4144) = 1;
  v64 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v61, v60, v62, v63) + 24) + 1304LL);
  if ( v64 )
  {
    if ( v64() >= 0 )
    {
      v69 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v66, v65, v67, v68) + 24) + 1312LL);
      if ( v69 )
      {
        v69();
      }
    }
  }
  v70 = *(_QWORD *)v14 + 1824LL;
  *(_QWORD *)(v14 + 3816) = 0LL;
  *(_QWORD *)(v14 + 3808) = v70;
  *(_QWORD *)(v14 + 3824) = 0LL;
  RectRgn = GreCreateRectRgn(0, 0, 0, 0);
  *(_QWORD *)(v14 + 4152) = RectRgn;
  if ( !RectRgn )
  {
    return 0;
  }
  RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)v123, RectRgn, 1, 0);
  if ( !v123[0] )
  {
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v123, v72, v73, v74);
    return 0;
  }
  *(_QWORD *)(v14 + 4160) = v123[0];
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v123, v72, v73, v74);
  if ( !(unsigned int)bInitPALOBJ(v77, v76, v78, v79) )
  {
    return 0;
  }
  vInitXLATE(v81, v80, v82, v83);
  if ( !(unsigned int)bInitBMOBJ(v85, v84, v86, v87) )
  {
    return 0;
  }
  if ( !(unsigned int)bInitBRUSHOBJ(v89, v88, v90, v91) )
  {
    return 0;
  }
  if ( !(unsigned int)bInitICM(v93, v92, v94, v95) )
  {
    return 0;
  }
  v101 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v97, v96, v98, v99) + 24);
  v104 = *(int (**)(void))(v101 + 1320);
  if ( v104 )
  {
    if ( v104() >= 0 )
    {
      v105 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v101, v100, v102, v103) + 24) + 1328LL);
      if ( !v105 || !v105() )
      {
        return 0;
      }
    }
  }
  v107 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v101, v100, v102, v103) + 24);
  v110 = *(int (**)(void))(v107 + 1336);
  if ( v110 )
  {
    if ( v110() >= 0 )
    {
      v111 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v107, v106, v108, v109) + 24) + 1344LL);
      if ( !v111 || !v111() )
      {
        return 0;
      }
    }
  }
  v112 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v107, v106, v108, v109) + 24) + 1352LL);
  if ( v112 )
  {
    if ( v112() >= 0 )
    {
      v117 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v114, v113, v115, v116) + 24) + 1360LL);
      if ( v117 )
      {
        v117();
      }
    }
  }
  if ( !(unsigned int)SfmState::Initialize(*(SfmState **)(v14 + 4232)) )
  {
    return 0;
  }
  SystemOwnerSecurityDescriptor = CreateSystemOwnerSecurityDescriptor();
  *(_QWORD *)(v14 + 1736) = SystemOwnerSecurityDescriptor;
  if ( !SystemOwnerSecurityDescriptor )
  {
    return 0;
  }
  QueryTable.Flags = 0;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)LpkShapeQueryRoutine;
  QueryTable.DefaultData = 0LL;
  memset(&QueryTable.Name, 0, 20);
  QueryTable.DefaultLength = 0;
  v120 = 0LL;
  v121 = 0;
  v122 = 0LL;
  *(_DWORD *)(*(_QWORD *)(v14 + 1768) + 1573012LL) = 0;
  RtlQueryRegistryValues(0x80000003, L"LanguagePack", &QueryTable, 0LL, 0LL);
  *(_DWORD *)(*(_QWORD *)(v14 + 1768) + 1573016LL) = 1;
  *(_DWORD *)(v14 + 20) = bUseActualGDIScale();
  return 1;
}
