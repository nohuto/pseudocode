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
  __int64 v15; // rdx
  __int64 v16; // rcx
  int (*v17)(void); // rax
  void (*v18)(void); // rax
  int (*v19)(void); // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  void (*v24)(void); // rax
  char *v25; // rcx
  char *v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // rsi
  char *v29; // rcx
  char *v30; // rcx
  char *v31; // rcx
  int (*v32)(void); // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 (*v35)(void); // rax
  char **v36; // rdi
  void *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  int (*v40)(void); // rax
  __int64 (*v41)(void); // rax
  struct PDEV *v42; // rax
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  int (*v49)(void); // rax
  __int64 (*v50)(void); // rax
  struct PDEV *v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r9
  char *v60; // rcx
  char *v61; // rcx
  char *v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rdi
  NSInstrumentation::CReferenceTracker::CReferenceCountedType **v69; // rsi
  __int64 v70; // rbp
  char *v71; // rcx
  char *v72; // rcx
  char *v73; // rcx
  void *v74; // rcx
  void *v75; // rcx
  void *v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  char **v79; // rbx
  __int64 v80; // rdi
  char *v81; // rsi
  __int64 UserSessionState; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  int (*v85)(void); // rax
  void (*v86)(void); // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  int (*v91)(void); // rax
  void (*v92)(void); // rax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rdx
  Gre::Base *v96; // rcx
  __int64 v97; // r8
  __int64 v98; // r9
  int (*v99)(void); // rax
  void (*v100)(void); // rax

  if ( Gre::Base::IsSessionGlobalsAreaAllocated(a1, a2, a3, a4) )
  {
    v10 = *(_QWORD *)(W32GetSessionState(v5, v4, v6, v7) + 88);
    if ( *(_BYTE *)(v10 + 8) )
    {
      *(_DWORD *)(v10 + 3032) = 1;
      MultiUserGreHmgOwnAll();
      v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13) + 24);
      v17 = *(int (**)(void))(v16 + 1072);
      if ( v17 )
      {
        if ( v17() >= 0 )
        {
          v16 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v16, v15) + 24);
          v18 = *(void (**)(void))(v16 + 1080);
          if ( v18 )
          {
            v18();
          }
        }
      }
      if ( *(_QWORD *)(v10 + 5672) )
      {
        GrepCloseCurrentProcess();
      }
      v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v16, v15) + 24) + 1120LL);
      if ( v19 )
      {
        if ( v19() >= 0 )
        {
          v24 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v23, v20) + 24) + 1128LL);
          if ( v24 )
          {
            v24();
          }
        }
      }
      v25 = *(char **)(v10 + 1736);
      if ( v25 )
      {
        GreDeleteFastMutex(v25);
        *(_QWORD *)(v10 + 1736) = 0LL;
      }
      v26 = *(char **)(v10 + 2840);
      if ( v26 )
      {
        GreDeleteFastMutex(v26);
        *(_QWORD *)(v10 + 2840) = 0LL;
      }
      v27 = 0LL;
      v28 = 8LL;
      do
      {
        v26 = *(char **)(v27 + *(_QWORD *)(W32GetSessionState(v26, v20, v21, v22) + 88) + 4296);
        if ( v26 )
        {
          FreeThreadBufferWithTag((__int64)v26, v20);
        }
        v27 += 32LL;
        --v28;
      }
      while ( v28 );
      v29 = *(char **)(v10 + 32);
      if ( v29 )
      {
        GreDeleteFastMutex(v29);
      }
      v30 = *(char **)(v10 + 24);
      if ( v30 )
      {
        GreDeleteFastMutex(v30);
      }
      v31 = *(char **)(v10 + 3760);
      if ( v31 )
      {
        GreDeleteFastMutex(v31);
        *(_QWORD *)(v10 + 3760) = 0LL;
      }
      v32 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31, v20) + 24) + 1104LL);
      if ( v32 && v32() >= 0 )
      {
        v35 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v34, v33) + 24) + 1112LL);
        v36 = v35 ? (char **)v35() : 0LL;
        if ( *v36 )
        {
          GreDeleteFastMutex(*v36);
          *v36 = 0LL;
        }
      }
      v37 = *(void **)(*(_QWORD *)(v10 + 4232) + 24LL);
      if ( v37 )
      {
        ZwClose(v37);
      }
      v39 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v37, v33) + 24);
      v40 = *(int (**)(void))(v39 + 1136);
      if ( v40 )
      {
        if ( v40() >= 0 )
        {
          v39 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v39, v38) + 24);
          v41 = *(__int64 (**)(void))(v39 + 1144);
          if ( v41 )
          {
            v42 = (struct PDEV *)v41();
            if ( v42 )
            {
              PDEV::Free(v42, 0LL, v43, v44);
            }
          }
        }
      }
      v46 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v39, v38) + 24);
      v49 = *(int (**)(void))(v46 + 1152);
      if ( v49 )
      {
        if ( v49() >= 0 )
        {
          v46 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v46, v45) + 24);
          v50 = *(__int64 (**)(void))(v46 + 1160);
          if ( v50 )
          {
            v51 = (struct PDEV *)v50();
            if ( v51 )
            {
              PDEV::Free(v51, 0LL, v47, v48);
            }
          }
        }
      }
      MultiUserGreCleanupDrivers(v46, v45, v47, v48);
      MultiUserDrvCleanupGraphicsDeviceList(v53, v52, v54, v55);
      DrvNotifySessionStateChange(1LL, v56);
      v60 = *(char **)(v10 + 2192);
      if ( v60 )
      {
        GreDeleteFastMutex(v60);
        *(_QWORD *)(v10 + 2192) = 0LL;
      }
      v61 = *(char **)(v10 + 2208);
      if ( v61 )
      {
        GreDeleteFastMutex(v61);
        *(_QWORD *)(v10 + 2208) = 0LL;
      }
      v62 = *(char **)(v10 + 2200);
      if ( v62 )
      {
        GreDeleteFastMutex(v62);
        *(_QWORD *)(v10 + 2200) = 0LL;
      }
      UninitializeTypeIsolation((__int64)v62, v57, v58, v59);
      v68 = *(_QWORD *)(W32GetSessionState(v64, v63, v65, v66) + 88);
      if ( *(_QWORD *)(v68 + 5688) )
      {
        v69 = (NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v68 + 5704);
        v70 = 3LL;
        do
        {
          if ( *v69 )
          {
            NSInstrumentation::CReferenceTracker::CReferenceCountedType::Destroy(*v69);
          }
          v69 += 2;
          --v70;
        }
        while ( v70 );
        ExFreePoolWithTag(*(PVOID *)(v68 + 5688), 0);
        *(_QWORD *)(v68 + 5688) = 0LL;
      }
      v71 = *(char **)(v10 + 1144);
      if ( v71 )
      {
        GreDeleteFastMutex(v71);
        *(_QWORD *)(v10 + 1144) = 0LL;
      }
      v72 = *(char **)(v10 + 1152);
      if ( v72 )
      {
        GreDeleteFastMutex(v72);
        *(_QWORD *)(v10 + 1152) = 0LL;
      }
      while ( 1 )
      {
        v73 = *(char **)(v10 + 3816);
        if ( !v73 )
        {
          break;
        }
        *(_QWORD *)(v10 + 3816) = *(_QWORD *)v73;
        GreDeleteFastMutex(v73);
      }
      v74 = *(void **)(v10 + 5672);
      if ( v74 )
      {
        GdiHandleManager::Destroy(v74);
        *(_QWORD *)(v10 + 5672) = 0LL;
      }
      v75 = *(void **)(v10 + 1768);
      if ( v75 )
      {
        MmUnmapViewInSessionSpace(v75);
        *(_QWORD *)(v10 + 1768) = 0LL;
      }
      v76 = *(void **)(v10 + 2184);
      if ( v76 )
      {
        ObfDereferenceObject(v76);
        *(_QWORD *)(v10 + 2184) = 0LL;
      }
      ScanLookAsideList::Destroy((char **)(v10 + 4136), v67);
      v79 = (char **)(v10 + 1792);
      v80 = 31LL;
      do
      {
        v81 = *v79;
        if ( *v79 )
        {
          UserSessionState = W32GetUserSessionState(v78, v77);
          NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
            (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 59520),
            v81);
          *v79 = 0LL;
        }
        ++v79;
        --v80;
      }
      while ( v80 );
      v84 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v78, v77) + 24);
      v85 = *(int (**)(void))(v84 + 1184);
      if ( v85 )
      {
        if ( v85() >= 0 )
        {
          v84 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v84, v83) + 24);
          v86 = *(void (**)(void))(v84 + 1192);
          if ( v86 )
          {
            v86();
          }
        }
      }
      v88 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v84, v83) + 24);
      v91 = *(int (**)(void))(v88 + 848);
      if ( v91 )
      {
        if ( v91() >= 0 )
        {
          v88 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v88, v87) + 24);
          v92 = *(void (**)(void))(v88 + 856);
          if ( v92 )
          {
            v92();
          }
        }
      }
      MultiUserGreCleanupEngResources(v88, v87, v89, v90);
      v96 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v94, v93) + 24);
      v99 = (int (*)(void))*((_QWORD *)v96 + 345);
      if ( v99 )
      {
        if ( v99() >= 0 )
        {
          v96 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v96, v95) + 24);
          v100 = (void (*)(void))*((_QWORD *)v96 + 346);
          if ( v100 )
          {
            v100();
          }
        }
      }
      Gre::Base::FreeSessionGlobalsArea(v96, v95, v97, v98);
      CleanupRustCode();
    }
    else
    {
      Gre::Base::FreeSessionGlobalsArea(v9, v8, v11, v12);
    }
  }
  return 1LL;
}
