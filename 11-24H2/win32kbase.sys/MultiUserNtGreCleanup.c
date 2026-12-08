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
  __int64 v4; // rcx
  __int64 v5; // rcx
  int (*v6)(void); // rax
  void (*v7)(void); // rax
  int (*v8)(void); // rax
  __int64 v9; // rcx
  void (*v10)(void); // rax
  char *v11; // rcx
  char *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rdx
  char *v16; // rcx
  char *v17; // rcx
  char *v18; // rcx
  int (*v19)(void); // rax
  __int64 v20; // rcx
  __int64 (*v21)(void); // rax
  char **v22; // rdi
  void *v23; // rcx
  __int64 v24; // rcx
  int (*v25)(void); // rax
  __int64 (*v26)(void); // rax
  struct PDEV *v27; // rax
  __int64 v28; // rcx
  int (*v29)(void); // rax
  __int64 (*v30)(void); // rax
  struct PDEV *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  char *v34; // rcx
  char *v35; // rcx
  char *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rdi
  NSInstrumentation::CReferenceTracker::CReferenceCountedType **v40; // rsi
  __int64 v41; // rbp
  char *v42; // rcx
  char *v43; // rcx
  char *v44; // rcx
  void *v45; // rcx
  void *v46; // rcx
  void *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  char **v50; // rbx
  __int64 v51; // rdi
  char *v52; // rsi
  __int64 UserSessionState; // rax
  __int64 v54; // rcx
  int (*v55)(void); // rax
  void (*v56)(void); // rax
  __int64 v57; // rcx
  int (*v58)(void); // rax
  void (*v59)(void); // rax
  __int64 v60; // rcx
  Gre::Base *v61; // rcx
  int (*v62)(void); // rax
  void (*v63)(void); // rax

  if ( Gre::Base::IsSessionGlobalsAreaAllocated(a1) )
  {
    v3 = *(_QWORD *)(W32GetSessionState(v1) + 88);
    if ( *(_BYTE *)(v3 + 8) )
    {
      *(_DWORD *)(v3 + 3032) = 1;
      MultiUserGreHmgOwnAll();
      v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v4) + 24);
      v6 = *(int (**)(void))(v5 + 1072);
      if ( v6 )
      {
        if ( v6() >= 0 )
        {
          v5 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 24);
          v7 = *(void (**)(void))(v5 + 1080);
          if ( v7 )
          {
            v7();
          }
        }
      }
      if ( *(_QWORD *)(v3 + 5672) )
      {
        GrepCloseCurrentProcess();
      }
      v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 24) + 1120LL);
      if ( v8 )
      {
        if ( v8() >= 0 )
        {
          v10 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 24) + 1128LL);
          if ( v10 )
          {
            v10();
          }
        }
      }
      v11 = *(char **)(v3 + 1736);
      if ( v11 )
      {
        GreDeleteFastMutex(v11);
        *(_QWORD *)(v3 + 1736) = 0LL;
      }
      v12 = *(char **)(v3 + 2840);
      if ( v12 )
      {
        GreDeleteFastMutex(v12);
        *(_QWORD *)(v3 + 2840) = 0LL;
      }
      v13 = 0LL;
      v14 = 8LL;
      do
      {
        v12 = *(char **)(v13 + *(_QWORD *)(W32GetSessionState(v12) + 88) + 4296);
        if ( v12 )
        {
          FreeThreadBufferWithTag((__int64)v12, v15);
        }
        v13 += 32LL;
        --v14;
      }
      while ( v14 );
      v16 = *(char **)(v3 + 32);
      if ( v16 )
      {
        GreDeleteFastMutex(v16);
      }
      v17 = *(char **)(v3 + 24);
      if ( v17 )
      {
        GreDeleteFastMutex(v17);
      }
      v18 = *(char **)(v3 + 3760);
      if ( v18 )
      {
        GreDeleteFastMutex(v18);
        *(_QWORD *)(v3 + 3760) = 0LL;
      }
      v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 24) + 1104LL);
      if ( v19 && v19() >= 0 )
      {
        v21 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v20) + 24) + 1112LL);
        v22 = v21 ? (char **)v21() : 0LL;
        if ( *v22 )
        {
          GreDeleteFastMutex(*v22);
          *v22 = 0LL;
        }
      }
      v23 = *(void **)(*(_QWORD *)(v3 + 4232) + 24LL);
      if ( v23 )
      {
        ZwClose(v23);
      }
      v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v23) + 24);
      v25 = *(int (**)(void))(v24 + 1136);
      if ( v25 )
      {
        if ( v25() >= 0 )
        {
          v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v24) + 24);
          v26 = *(__int64 (**)(void))(v24 + 1144);
          if ( v26 )
          {
            v27 = (struct PDEV *)v26();
            if ( v27 )
            {
              PDEV::Free(v27);
            }
          }
        }
      }
      v28 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v24) + 24);
      v29 = *(int (**)(void))(v28 + 1152);
      if ( v29 )
      {
        if ( v29() >= 0 )
        {
          v28 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v28) + 24);
          v30 = *(__int64 (**)(void))(v28 + 1160);
          if ( v30 )
          {
            v31 = (struct PDEV *)v30();
            if ( v31 )
            {
              PDEV::Free(v31);
            }
          }
        }
      }
      MultiUserGreCleanupDrivers(v28);
      MultiUserDrvCleanupGraphicsDeviceList(v32);
      DrvNotifySessionStateChange(1LL, v33);
      v34 = *(char **)(v3 + 2192);
      if ( v34 )
      {
        GreDeleteFastMutex(v34);
        *(_QWORD *)(v3 + 2192) = 0LL;
      }
      v35 = *(char **)(v3 + 2208);
      if ( v35 )
      {
        GreDeleteFastMutex(v35);
        *(_QWORD *)(v3 + 2208) = 0LL;
      }
      v36 = *(char **)(v3 + 2200);
      if ( v36 )
      {
        GreDeleteFastMutex(v36);
        *(_QWORD *)(v3 + 2200) = 0LL;
      }
      UninitializeTypeIsolation((__int64)v36);
      v39 = *(_QWORD *)(W32GetSessionState(v37) + 88);
      if ( *(_QWORD *)(v39 + 5688) )
      {
        v40 = (NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v39 + 5704);
        v41 = 3LL;
        do
        {
          if ( *v40 )
          {
            NSInstrumentation::CReferenceTracker::CReferenceCountedType::Destroy(*v40);
          }
          v40 += 2;
          --v41;
        }
        while ( v41 );
        ExFreePoolWithTag(*(PVOID *)(v39 + 5688), 0);
        *(_QWORD *)(v39 + 5688) = 0LL;
      }
      v42 = *(char **)(v3 + 1144);
      if ( v42 )
      {
        GreDeleteFastMutex(v42);
        *(_QWORD *)(v3 + 1144) = 0LL;
      }
      v43 = *(char **)(v3 + 1152);
      if ( v43 )
      {
        GreDeleteFastMutex(v43);
        *(_QWORD *)(v3 + 1152) = 0LL;
      }
      while ( 1 )
      {
        v44 = *(char **)(v3 + 3816);
        if ( !v44 )
        {
          break;
        }
        *(_QWORD *)(v3 + 3816) = *(_QWORD *)v44;
        GreDeleteFastMutex(v44);
      }
      v45 = *(void **)(v3 + 5672);
      if ( v45 )
      {
        GdiHandleManager::Destroy(v45);
        *(_QWORD *)(v3 + 5672) = 0LL;
      }
      v46 = *(void **)(v3 + 1768);
      if ( v46 )
      {
        MmUnmapViewInSessionSpace(v46);
        *(_QWORD *)(v3 + 1768) = 0LL;
      }
      v47 = *(void **)(v3 + 2184);
      if ( v47 )
      {
        ObfDereferenceObject(v47);
        *(_QWORD *)(v3 + 2184) = 0LL;
      }
      ScanLookAsideList::Destroy((char **)(v3 + 4136), v38);
      v50 = (char **)(v3 + 1792);
      v51 = 31LL;
      do
      {
        v52 = *v50;
        if ( *v50 )
        {
          UserSessionState = W32GetUserSessionState(v49, v48);
          NSInstrumentation::CLeakTrackingAllocator::FreePagedLookasideList(
            (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 59520),
            v52);
          *v50 = 0LL;
        }
        ++v50;
        --v51;
      }
      while ( v51 );
      v54 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v49) + 24);
      v55 = *(int (**)(void))(v54 + 1184);
      if ( v55 )
      {
        if ( v55() >= 0 )
        {
          v54 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v54) + 24);
          v56 = *(void (**)(void))(v54 + 1192);
          if ( v56 )
          {
            v56();
          }
        }
      }
      v57 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v54) + 24);
      v58 = *(int (**)(void))(v57 + 848);
      if ( v58 )
      {
        if ( v58() >= 0 )
        {
          v57 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v57) + 24);
          v59 = *(void (**)(void))(v57 + 856);
          if ( v59 )
          {
            v59();
          }
        }
      }
      MultiUserGreCleanupEngResources(v57);
      v61 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v60) + 24);
      v62 = (int (*)(void))*((_QWORD *)v61 + 345);
      if ( v62 )
      {
        if ( v62() >= 0 )
        {
          v61 = *(Gre::Base **)(W32GetWin32kBaseApiSetTable(v61) + 24);
          v63 = (void (*)(void))*((_QWORD *)v61 + 346);
          if ( v63 )
          {
            v63();
          }
        }
      }
      Gre::Base::FreeSessionGlobalsArea(v61);
      CleanupRustCode();
    }
    else
    {
      Gre::Base::FreeSessionGlobalsArea(v2);
    }
  }
  return 1LL;
}
