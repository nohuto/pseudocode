/*
 * XREFs of MultiUserNtGreCleanup
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?CleanupRustCode@@YAXXZ
 *     ?Destroy@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@SAXPEAV123@@Z
 *     ?Destroy@GdiHandleManager@@SAXPEAV1@@Z
 *     ?Destroy@ScanLookAsideList@@QEAAXXZ
 *     ?Free@PDEV@@SAXPEAV1@H@Z
 *     ?FreePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?FreeSessionGlobalsArea@Base@Gre@@YAXXZ
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?IsSessionGlobalsAreaAllocated@Base@Gre@@YA_NXZ
 *     ?MultiUserDrvCleanupGraphicsDeviceList@@YAXXZ
 *     ?MultiUserGreCleanupDrivers@@YAXXZ
 *     ?MultiUserGreCleanupEngResources@@YAXXZ
 *     ?MultiUserGreHmgOwnAll@@YAXXZ
 *     ?UninitializeTypeIsolation@@YAXXZ
 *     _guard_dispatch_icall
 *     DrvNotifySessionStateChange
 *     FreeThreadBufferWithTag
 *     GreDeleteFastMutex
 */

__int64 __fastcall MultiUserNtGreCleanup(Gre::Base *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  Gre::Base *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int (*v21)(void); // rax
  void (*v22)(void); // rax
  int (*v23)(void); // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  void (*v28)(void); // rax
  char *v29; // rcx
  char *v30; // rcx
  __int64 v31; // rdi
  __int64 v32; // rsi
  char *v33; // rcx
  char *v34; // rcx
  char *v35; // rcx
  int (*v36)(void); // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rcx
  __int64 (*v41)(void); // rax
  char **v42; // rdi
  void *v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  int (*v48)(void); // rax
  __int64 (*v49)(void); // rax
  struct PDEV *v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  int (*v55)(void); // rax
  __int64 (*v56)(void); // rax
  struct PDEV *v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // r8
  __int64 v65; // r9
  char *v66; // rcx
  char *v67; // rcx
  char *v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // rdx
  __int64 v74; // rdi
  NSInstrumentation::CReferenceTracker::CReferenceCountedType **v75; // rsi
  __int64 v76; // rbp
  char *v77; // rcx
  char *v78; // rcx
  char *v79; // rcx
  void *v80; // rcx
  void *v81; // rcx
  void *v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  char **v87; // rbx
  __int64 v88; // rdi
  char *v89; // rsi
  __int64 UserSessionState; // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r9
  int (*v95)(void); // rax
  void (*v96)(void); // rax
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // r8
  __int64 v100; // r9
  int (*v101)(void); // rax
  void (*v102)(void); // rax
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rdx
  Gre::Base *v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  int (*v111)(void); // rax
  void (*v112)(void); // rax

  if ( Gre::Base::IsSessionGlobalsAreaAllocated(a1, a2, a3, a4) )
  {
    v10 = *(_QWORD *)(W32GetSessionState(v5, v4, v6, v7) + 88);
    if ( *(_BYTE *)(v10 + 8) )
    {
      *(_DWORD *)(v10 + 3032) = 1;
      MultiUserGreHmgOwnAll();
      v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 24);
      v21 = *(int (**)(void))(v18 + 1072);
      if ( v21 )
      {
        if ( v21() >= 0 )
        {
          v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v18, v17, v19, v20) + 24);
          v22 = *(void (**)(void))(v18 + 1080);
          if ( v22 )
          {
            v22();
          }
        }
      }
      if ( *(_QWORD *)(v10 + 5672) )
      {
        GrepCloseCurrentProcess();
      }
      v23 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18, v17, v19, v20) + 24) + 1120LL);
      if ( v23 )
      {
        if ( v23() >= 0 )
        {
          v28 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v27, v24, v25, v26) + 24) + 1128LL);
          if ( v28 )
          {
            v28();
          }
        }
      }
      v29 = *(char **)(v10 + 1736);
      if ( v29 )
      {
        GreDeleteFastMutex(v29);
        *(_QWORD *)(v10 + 1736) = 0LL;
      }
      v30 = *(char **)(v10 + 2840);
      if ( v30 )
      {
        GreDeleteFastMutex(v30);
        *(_QWORD *)(v10 + 2840) = 0LL;
      }
      v31 = 0LL;
      v32 = 8LL;
      do
      {
        v30 = *(char **)(v31 + *(_QWORD *)(W32GetSessionState(v30, v24, v25, v26) + 88) + 4296);
        if ( v30 )
        {
          FreeThreadBufferWithTag((__int64)v30, v24);
        }
        v31 += 32LL;
        --v32;
      }
      while ( v32 );
      v33 = *(char **)(v10 + 32);
      if ( v33 )
      {
        GreDeleteFastMutex(v33);
      }
      v34 = *(char **)(v10 + 24);
      if ( v34 )
      {
        GreDeleteFastMutex(v34);
      }
      v35 = *(char **)(v10 + 3760);
      if ( v35 )
      {
        GreDeleteFastMutex(v35);
        *(_QWORD *)(v10 + 3760) = 0LL;
      }
      v36 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v35, v24, v25, v26) + 24) + 1104LL);
      if ( v36 && v36() >= 0 )
      {
        v41 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v40, v37, v38, v39) + 24) + 1112LL);
        v42 = v41 ? (char **)v41() : 0LL;
        if ( *v42 )
        {
          GreDeleteFastMutex(*v42);
          *v42 = 0LL;
        }
      }
      v43 = *(void **)(*(_QWORD *)(v10 + 4232) + 24LL);
      if ( v43 )
      {
        ZwClose(v43);
      }
      v45 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v43, v37, v38, v39) + 24);
      v48 = *(int (**)(void))(v45 + 1136);
      if ( v48 )
      {
        if ( v48() >= 0 )
        {
          v45 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v45, v44, v46, v47) + 24);
          v49 = *(__int64 (**)(void))(v45 + 1144);
          if ( v49 )
          {
            v50 = (struct PDEV *)v49();
            if ( v50 )
            {
              PDEV::Free(v50, 0LL, v46, v47);
            }
          }
        }
      }
      v52 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v45, v44, v46, v47) + 24);
      v55 = *(int (**)(void))(v52 + 1152);
      if ( v55 )
      {
        if ( v55() >= 0 )
        {
          v52 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v52, v51, v53, v54) + 24);
          v56 = *(__int64 (**)(void))(v52 + 1160);
          if ( v56 )
          {
            v57 = (struct PDEV *)v56();
            if ( v57 )
            {
              PDEV::Free(v57, 0LL, v53, v54);
            }
          }
        }
      }
      MultiUserGreCleanupDrivers(v52, v51, v53, v54);
      MultiUserDrvCleanupGraphicsDeviceList(v59, v58, v60, v61);
      DrvNotifySessionStateChange(1LL, v62);
      v66 = *(char **)(v10 + 2192);
      if ( v66 )
      {
        GreDeleteFastMutex(v66);
        *(_QWORD *)(v10 + 2192) = 0LL;
      }
      v67 = *(char **)(v10 + 2208);
      if ( v67 )
      {
        GreDeleteFastMutex(v67);
        *(_QWORD *)(v10 + 2208) = 0LL;
      }
      v68 = *(char **)(v10 + 2200);
      if ( v68 )
      {
        GreDeleteFastMutex(v68);
        *(_QWORD *)(v10 + 2200) = 0LL;
      }
      UninitializeTypeIsolation((__int64)v68, v63, v64, v65);
      v74 = *(_QWORD *)(W32GetSessionState(v70, v69, v71, v72) + 88);
      if ( *(_QWORD *)(v74 + 5688) )
      {
        v75 = (NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v74 + 5704);
        v76 = 3LL;
        do
        {
          if ( *v75 )
          {
            NSInstrumentation::CReferenceTracker::CReferenceCountedType::Destroy(*v75);
          }
          v75 += 2;
          --v76;
        }
        while ( v76 );
        ExFreePoolWithTag(*(PVOID *)(v74 + 5688), 0);
        *(_QWORD *)(v74 + 5688) = 0LL;
      }
      v77 = *(char **)(v10 + 1144);
      if ( v77 )
      {
        GreDeleteFastMutex(v77);
        *(_QWORD *)(v10 + 1144) = 0LL;
      }
      v78 = *(char **)(v10 + 1152);
      if ( v78 )
      {
        GreDeleteFastMutex(v78);
        *(_QWORD *)(v10 + 1152) = 0LL;
      }
      while ( 1 )
      {
        v79 = *(char **)(v10 + 3816);
        if ( !v79 )
        {
          break;
        }
        *(_QWORD *)(v10 + 3816) = *(_QWORD *)v79;
        GreDeleteFastMutex(v79);
      }
      v80 = *(void **)(v10 + 5672);
      if ( v80 )
      {
        GdiHandleManager::Destroy(v80);
        *(_QWORD *)(v10 + 5672) = 0LL;
      }
      v81 = *(void **)(v10 + 1768);
      if ( v81 )
      {
        MmUnmapViewInSessionSpace(v81);
        *(_QWORD *)(v10 + 1768) = 0LL;
      }
      v82 = *(void **)(v10 + 2184);
      if ( v82 )
      {
        ObfDereferenceObject(v82);
        *(_QWORD *)(v10 + 2184) = 0LL;
      }
      ScanLookAsideList::Destroy((char **)(v10 + 4136), v73);
      v87 = (char **)(v10 + 1792);
      v88 = 31LL;
      do
      {
        v89 = *v87;
        if ( *v87 )
        {
          UserSessionState = W32GetUserSessionState(v84, v83);
          NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
            (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 59520),
            v89);
          *v87 = 0LL;
        }
        ++v87;
        --v88;
      }
      while ( v88 );
      v92 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v84, v83, v85, v86) + 24);
      v95 = *(int (**)(void))(v92 + 1184);
      if ( v95 )
      {
        if ( v95() >= 0 )
        {
          v92 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v92, v91, v93, v94) + 24);
          v96 = *(void (**)(void))(v92 + 1192);
          if ( v96 )
          {
            v96();
          }
        }
      }
      v98 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v92, v91, v93, v94) + 24);
      v101 = *(int (**)(void))(v98 + 848);
      if ( v101 )
      {
        if ( v101() >= 0 )
        {
          v98 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v98, v97, v99, v100) + 24);
          v102 = *(void (**)(void))(v98 + 856);
          if ( v102 )
          {
            v102();
          }
        }
      }
      MultiUserGreCleanupEngResources(v98, v97, v99, v100);
      v108 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v104, v103, v105, v106) + 24);
      v111 = (int (*)(void))*((_QWORD *)v108 + 345);
      if ( v111 )
      {
        if ( v111() >= 0 )
        {
          v108 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v108, v107, v109, v110) + 24);
          v112 = (void (*)(void))*((_QWORD *)v108 + 346);
          if ( v112 )
          {
            v112();
          }
        }
      }
      Gre::Base::FreeSessionGlobalsArea(v108, v107, v109, v110);
      CleanupRustCode();
    }
    else
    {
      Gre::Base::FreeSessionGlobalsArea(v9, v8, v11, v12);
    }
  }
  return 1LL;
}
