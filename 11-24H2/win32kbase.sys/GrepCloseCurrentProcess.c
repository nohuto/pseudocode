/*
 * XREFs of ?GrepCloseCurrentProcess@@YAHXZ
 * Callers:
 *     GdiProcessCallout
 *     MultiUserNtGreCleanup
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     ?vCleanupBrushes@@YAXK@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     ?vCleanupLCSPs@@YAXK@Z
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     ?vGarbageCollectObjects@@YAXXZ
 *     ?vReleaseCurrentpMapProcForSurfaces@@YAXXZ
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     _guard_dispatch_icall
 *     bDeletePalette
 *     EngDeleteDriverObj
 *     EngLockDriverObj
 *     GreDeleteFastMutex
 *     HmgNextOwned
 *     HmgSetLock
 */

__int64 GrepCloseCurrentProcess(void)
{
  unsigned int v0; // r15d
  unsigned __int64 v1; // rsi
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **v9; // rcx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int (*v27)(void); // rax
  void (__fastcall *v28)(_QWORD); // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  int (*v37)(void); // rax
  void (__fastcall *v38)(_QWORD); // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r9
  int (*v55)(void); // rax
  void (*v56)(void); // rax
  unsigned int v57; // ecx
  __int64 v58; // rdx
  unsigned int Owned; // edi
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v63; // rdx
  PVOID v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  int (*v67)(void); // rax
  void (__fastcall *v68)(HDRVOBJ *, char ***, PVOID *); // rax
  void (*v69)(void); // rax
  __int64 v70; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  int (*v76)(void); // rax
  void (__fastcall *v77)(_QWORD); // rax
  HDRVOBJ v78; // rbx
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // r9
  int (*v84)(void); // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // r9
  void (*v89)(void); // rax
  int (*v90)(void); // rax
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r9
  void (__fastcall *v95)(HDRVOBJ); // rax
  HDRVOBJ hdo; // [rsp+60h] [rbp+40h] BYREF
  char **v97; // [rsp+68h] [rbp+48h] BYREF
  PVOID Buffer; // [rsp+70h] [rbp+50h] BYREF

  v0 = 1;
  v1 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  v3 = *(_QWORD *)(W32GetSessionState(v2) + 88);
  v5 = *(_QWORD *)(W32GetSessionState(v4) + 88);
  GreAcquireSemaphore<19,>((_ERESOURCE **)v5, v6, v7);
  v9 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer ***)(v5 + 3848);
  v10 = 0LL;
  if ( v9 )
  {
    v10 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer ***)(v5 + 3848);
    PDEV::IncrementClientReferenceCount(v9);
  }
  GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    *(_QWORD *)v5,
    v8);
  for ( ; v10; v10 = hdevEnumerate<0>((HDEV)v10) )
  {
    if ( ((_DWORD)v10[5] & 0x8000) != 0 )
    {
      v70 = *((_QWORD *)v10[222] + 7);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      if ( v70 == CurrentProcessWin32Process )
      {
        *((_QWORD *)v10[222] + 7) = 0LL;
      }
    }
  }
  if ( *(_DWORD *)(v3 + 3032) )
  {
    LOBYTE(v12) = 18;
    MultiUserGreCleanupHmgRemoveAllLocks(v12, v11, v13, v14);
    v84 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v81, v80, v82, v83) + 24) + 2312LL);
    if ( v84 )
    {
      if ( v84() >= 0 )
      {
        v89 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v86, v85, v87, v88) + 24) + 2320LL);
        if ( v89 )
        {
          v89();
        }
      }
    }
  }
  vCleanupDCs((unsigned int)v1);
  LOBYTE(v15) = 10;
  MultiUserGreCleanupHmgRemoveAllLocks(v15, v16, v17, v18);
  v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v20, v19, v21, v22) + 24);
  v27 = *(int (**)(void))(v24 + 2328);
  if ( v27 )
  {
    if ( v27() >= 0 )
    {
      v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v24, v23, v25, v26) + 24);
      v28 = *(void (__fastcall **)(_QWORD))(v24 + 2336);
      if ( v28 )
      {
        v28((unsigned int)v1);
      }
    }
  }
  LOBYTE(v24) = 16;
  MultiUserGreCleanupHmgRemoveAllLocks(v24, v23, v25, v26);
  vCleanupBrushes(v1);
  DxLddmCleanupAtProcessDestroy(v1);
  v34 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v30, v29, v31, v32) + 24);
  v37 = *(int (**)(void))(v34 + 2344);
  if ( v37 )
  {
    if ( v37() >= 0 )
    {
      v34 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v34, v33, v35, v36) + 24);
      v38 = *(void (__fastcall **)(_QWORD))(v34 + 2352);
      if ( v38 )
      {
        v38((unsigned int)v1);
      }
    }
  }
  if ( *(_DWORD *)(v3 + 3032) )
  {
    vReleaseCurrentpMapProcForSurfaces(v34);
    *(_QWORD *)(v3 + 4264) = 0LL;
    *(_QWORD *)(v3 + 3768) = 0LL;
    *(_QWORD *)(v3 + 3800) = 0LL;
    *(_QWORD *)(v3 + 3792) = 0LL;
  }
  LOBYTE(v34) = 5;
  MultiUserGreCleanupHmgRemoveAllLocks(v34, v33, v35, v36);
  vCleanupSurfaces(v1);
  vGarbageCollectObjects(v39);
  if ( *(_DWORD *)(v3 + 3032) )
  {
    *(_QWORD *)(v3 + 2240) = 0LL;
  }
  LOBYTE(v41) = 9;
  MultiUserGreCleanupHmgRemoveAllLocks(v41, v40, v42, v43);
  vCleanupLCSPs(v1);
  if ( *(_DWORD *)(v3 + 3032) )
  {
    LOBYTE(v45) = 21;
    MultiUserGreCleanupHmgRemoveAllLocks(v45, v44, v46, v47);
    v45 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v73, v72, v74, v75) + 24);
    v76 = *(int (**)(void))(v45 + 2360);
    if ( v76 )
    {
      if ( v76() >= 0 )
      {
        v45 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v45, v44, v46, v47) + 24);
        v77 = *(void (__fastcall **)(_QWORD))(v45 + 2368);
        if ( v77 )
        {
          v77((unsigned int)v1);
        }
      }
    }
    if ( *(_DWORD *)(v3 + 3032) )
    {
      *(_QWORD *)(v3 + 4152) = 0LL;
      *(_QWORD *)(v3 + 4160) = 0LL;
    }
  }
  LOBYTE(v45) = 4;
  MultiUserGreCleanupHmgRemoveAllLocks(v45, v44, v46, v47);
  MultiUserGreCleanupHmgRemoveAllLocks(0LL, v48, v49, v50);
  vCleanupRegionsAndPaths(v1);
  if ( *(_DWORD *)(v3 + 3032) )
  {
    goto LABEL_29;
  }
  v52 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v52, v51, v53, v54) + 24);
  v55 = *(int (**)(void))(v52 + 2376);
  if ( v55 )
  {
    if ( v55() >= 0 )
    {
      v52 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v52, v51, v53, v54) + 24);
      v56 = *(void (**)(void))(v52 + 2384);
      if ( v56 )
      {
        v56();
      }
    }
  }
  if ( *(_DWORD *)(v3 + 3032) )
  {
LABEL_29:
    hdo = 0LL;
    v97 = 0LL;
    Buffer = 0LL;
    v64 = *(PVOID *)(W32GetWin32kBaseApiSetTable(v52, v51, v53, v54) + 24);
    v67 = (int (*)(void))*((_QWORD *)v64 + 299);
    if ( v67 && v67() >= 0 )
    {
      v68 = *(void (__fastcall **)(HDRVOBJ *, char ***, PVOID *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                v64,
                                                                                v63,
                                                                                v65,
                                                                                v66)
                                                                            + 24)
                                                                + 2400LL);
      if ( v68 )
      {
        v68(&hdo, &v97, &Buffer);
      }
      if ( *(_QWORD *)hdo )
      {
        GreDeleteFastMutex(*(char **)hdo);
      }
      if ( *v97 )
      {
        GreDeleteFastMutex(*v97);
      }
      v64 = Buffer;
      if ( Buffer )
      {
        GreDeleteFastMutex((char *)Buffer);
      }
    }
    v69 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v64, v63, v65, v66) + 24) + 1376LL);
    if ( v69 )
    {
      v69();
    }
  }
  vRemoveRefPalettes(v1);
  v57 = 0;
  hdo = 0LL;
  while ( 1 )
  {
    Owned = HmgNextOwned(v57, v1, (unsigned __int64 *)&hdo);
    if ( !Owned )
    {
      break;
    }
    v78 = hdo;
    v79 = (unsigned int)hdo >> 16;
    LOBYTE(v79) = BYTE2(hdo) & 0x1F;
    if ( (BYTE2(hdo) & 0x1F) == 8 )
    {
      v0 = bDeletePalette((__int64)hdo);
    }
    else if ( (_BYTE)v79 == 6 )
    {
      v90 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v79, v58, v60, v61) + 24) + 2408LL);
      if ( v90 )
      {
        if ( v90() >= 0 )
        {
          v95 = *(void (__fastcall **)(HDRVOBJ))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v92, v91, v93, v94) + 24)
                                               + 2416LL);
          if ( v95 )
          {
            v95(v78);
          }
        }
      }
    }
    else if ( (_BYTE)v79 == 28 )
    {
      HmgSetLock((__int64)hdo);
      EngLockDriverObj(v78);
      EngDeleteDriverObj(v78, 1, 1);
    }
    else
    {
      v0 = 0;
    }
    v57 = Owned;
  }
  return v0;
}
