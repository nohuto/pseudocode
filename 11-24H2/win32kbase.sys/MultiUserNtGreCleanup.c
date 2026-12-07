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

__int64 __fastcall MultiUserNtGreCleanup(Gre::Base *a1)
{
  __int64 v1; // rcx
  Gre::Base *v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int (*v12)(void); // rax
  void (*v13)(void); // rax
  int (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  void (*v19)(void); // rax
  char *v20; // rcx
  char *v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  char *v27; // rcx
  char *v28; // rcx
  char *v29; // rcx
  int (*v30)(void); // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 (*v35)(void); // rax
  char **v36; // rdi
  void *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  int (*v42)(void); // rax
  __int64 (*v43)(void); // rax
  struct PDEV *v44; // rax
  __int64 v45; // rcx
  int (*v46)(void); // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 (*v50)(void); // rax
  struct PDEV *v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rdx
  char *v54; // rcx
  char *v55; // rcx
  char *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rdi
  NSInstrumentation::CReferenceTracker::CReferenceCountedType **v60; // rsi
  __int64 v61; // rbp
  char *v62; // rcx
  char *v63; // rcx
  char *v64; // rcx
  void *v65; // rcx
  void *v66; // rcx
  void *v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r9
  char **v72; // rbx
  __int64 v73; // rdi
  char *v74; // rsi
  __int64 UserSessionState; // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  int (*v80)(void); // rax
  void (*v81)(void); // rax
  __int64 v82; // rcx
  int (*v83)(void); // rax
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 v86; // r9
  void (*v87)(void); // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // r9
  Gre::Base *v92; // rcx
  int (*v93)(void); // rax
  __int64 v94; // rdx
  __int64 v95; // r8
  __int64 v96; // r9
  void (*v97)(void); // rax

  if ( Gre::Base::IsSessionGlobalsAreaAllocated(a1) )
  {
    v3 = *(_QWORD *)(W32GetSessionState(v1) + 88);
    if ( *(_BYTE *)(v3 + 8) )
    {
      *(_DWORD *)(v3 + 3032) = 1;
      MultiUserGreHmgOwnAll();
      v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v5, v4, v6, v7) + 24);
      v12 = *(int (**)(void))(v9 + 1072);
      if ( v12 )
      {
        if ( v12() >= 0 )
        {
          v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 24);
          v13 = *(void (**)(void))(v9 + 1080);
          if ( v13 )
          {
            v13();
          }
        }
      }
      if ( *(_QWORD *)(v3 + 5672) )
      {
        GrepCloseCurrentProcess();
      }
      v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 24) + 1120LL);
      if ( v14 )
      {
        if ( v14() >= 0 )
        {
          v19 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v16, v15, v17, v18) + 24) + 1128LL);
          if ( v19 )
          {
            v19();
          }
        }
      }
      v20 = *(char **)(v3 + 1736);
      if ( v20 )
      {
        GreDeleteFastMutex(v20);
        *(_QWORD *)(v3 + 1736) = 0LL;
      }
      v21 = *(char **)(v3 + 2840);
      if ( v21 )
      {
        GreDeleteFastMutex(v21);
        *(_QWORD *)(v3 + 2840) = 0LL;
      }
      v22 = 0LL;
      v23 = 8LL;
      do
      {
        v21 = *(char **)(v22 + *(_QWORD *)(W32GetSessionState(v21) + 88) + 4296);
        if ( v21 )
        {
          FreeThreadBufferWithTag((__int64)v21, v24);
        }
        v22 += 32LL;
        --v23;
      }
      while ( v23 );
      v27 = *(char **)(v3 + 32);
      if ( v27 )
      {
        GreDeleteFastMutex(v27);
      }
      v28 = *(char **)(v3 + 24);
      if ( v28 )
      {
        GreDeleteFastMutex(v28);
      }
      v29 = *(char **)(v3 + 3760);
      if ( v29 )
      {
        GreDeleteFastMutex(v29);
        *(_QWORD *)(v3 + 3760) = 0LL;
      }
      v30 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v29, v24, v25, v26) + 24) + 1104LL);
      if ( v30 && v30() >= 0 )
      {
        v35 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v34, v31, v32, v33) + 24) + 1112LL);
        v36 = v35 ? (char **)v35() : 0LL;
        if ( *v36 )
        {
          GreDeleteFastMutex(*v36);
          *v36 = 0LL;
        }
      }
      v37 = *(void **)(*(_QWORD *)(v3 + 4232) + 24LL);
      if ( v37 )
      {
        ZwClose(v37);
      }
      v39 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v37, v31, v32, v33) + 24);
      v42 = *(int (**)(void))(v39 + 1136);
      if ( v42 )
      {
        if ( v42() >= 0 )
        {
          v39 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v39, v38, v40, v41) + 24);
          v43 = *(__int64 (**)(void))(v39 + 1144);
          if ( v43 )
          {
            v44 = (struct PDEV *)v43();
            if ( v44 )
            {
              PDEV::Free(v44);
            }
          }
        }
      }
      v45 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v39, v38, v40, v41) + 24);
      v46 = *(int (**)(void))(v45 + 1152);
      if ( v46 )
      {
        if ( v46() >= 0 )
        {
          v45 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v45, v47, v48, v49) + 24);
          v50 = *(__int64 (**)(void))(v45 + 1160);
          if ( v50 )
          {
            v51 = (struct PDEV *)v50();
            if ( v51 )
            {
              PDEV::Free(v51);
            }
          }
        }
      }
      MultiUserGreCleanupDrivers(v45);
      MultiUserDrvCleanupGraphicsDeviceList(v52);
      DrvNotifySessionStateChange(1LL, v53);
      v54 = *(char **)(v3 + 2192);
      if ( v54 )
      {
        GreDeleteFastMutex(v54);
        *(_QWORD *)(v3 + 2192) = 0LL;
      }
      v55 = *(char **)(v3 + 2208);
      if ( v55 )
      {
        GreDeleteFastMutex(v55);
        *(_QWORD *)(v3 + 2208) = 0LL;
      }
      v56 = *(char **)(v3 + 2200);
      if ( v56 )
      {
        GreDeleteFastMutex(v56);
        *(_QWORD *)(v3 + 2200) = 0LL;
      }
      UninitializeTypeIsolation((__int64)v56);
      v59 = *(_QWORD *)(W32GetSessionState(v57) + 88);
      if ( *(_QWORD *)(v59 + 5688) )
      {
        v60 = (NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v59 + 5704);
        v61 = 3LL;
        do
        {
          if ( *v60 )
          {
            NSInstrumentation::CReferenceTracker::CReferenceCountedType::Destroy(*v60);
          }
          v60 += 2;
          --v61;
        }
        while ( v61 );
        ExFreePoolWithTag(*(PVOID *)(v59 + 5688), 0);
        *(_QWORD *)(v59 + 5688) = 0LL;
      }
      v62 = *(char **)(v3 + 1144);
      if ( v62 )
      {
        GreDeleteFastMutex(v62);
        *(_QWORD *)(v3 + 1144) = 0LL;
      }
      v63 = *(char **)(v3 + 1152);
      if ( v63 )
      {
        GreDeleteFastMutex(v63);
        *(_QWORD *)(v3 + 1152) = 0LL;
      }
      while ( 1 )
      {
        v64 = *(char **)(v3 + 3816);
        if ( !v64 )
        {
          break;
        }
        *(_QWORD *)(v3 + 3816) = *(_QWORD *)v64;
        GreDeleteFastMutex(v64);
      }
      v65 = *(void **)(v3 + 5672);
      if ( v65 )
      {
        GdiHandleManager::Destroy(v65);
        *(_QWORD *)(v3 + 5672) = 0LL;
      }
      v66 = *(void **)(v3 + 1768);
      if ( v66 )
      {
        MmUnmapViewInSessionSpace(v66);
        *(_QWORD *)(v3 + 1768) = 0LL;
      }
      v67 = *(void **)(v3 + 2184);
      if ( v67 )
      {
        ObfDereferenceObject(v67);
        *(_QWORD *)(v3 + 2184) = 0LL;
      }
      ScanLookAsideList::Destroy((char **)(v3 + 4136), v58);
      v72 = (char **)(v3 + 1792);
      v73 = 31LL;
      do
      {
        v74 = *v72;
        if ( *v72 )
        {
          UserSessionState = W32GetUserSessionState(v69, v68);
          NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
            (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 59520),
            v74);
          *v72 = 0LL;
        }
        ++v72;
        --v73;
      }
      while ( v73 );
      v77 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v69, v68, v70, v71) + 24);
      v80 = *(int (**)(void))(v77 + 1184);
      if ( v80 )
      {
        if ( v80() >= 0 )
        {
          v77 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v77, v76, v78, v79) + 24);
          v81 = *(void (**)(void))(v77 + 1192);
          if ( v81 )
          {
            v81();
          }
        }
      }
      v82 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v77, v76, v78, v79) + 24);
      v83 = *(int (**)(void))(v82 + 848);
      if ( v83 )
      {
        if ( v83() >= 0 )
        {
          v82 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v82, v84, v85, v86) + 24);
          v87 = *(void (**)(void))(v82 + 856);
          if ( v87 )
          {
            v87();
          }
        }
      }
      MultiUserGreCleanupEngResources(v82);
      v92 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v89, v88, v90, v91) + 24);
      v93 = (int (*)(void))*((_QWORD *)v92 + 345);
      if ( v93 )
      {
        if ( v93() >= 0 )
        {
          v92 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v92, v94, v95, v96) + 24);
          v97 = (void (*)(void))*((_QWORD *)v92 + 346);
          if ( v97 )
          {
            v97();
          }
        }
      }
      Gre::Base::FreeSessionGlobalsArea(v92);
      CleanupRustCode();
    }
    else
    {
      Gre::Base::FreeSessionGlobalsArea(v2);
    }
  }
  return 1LL;
}
