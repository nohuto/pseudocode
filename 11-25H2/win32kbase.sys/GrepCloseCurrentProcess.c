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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  PDEV *v17; // rcx
  PDEV *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  int (*v35)(void); // rax
  void (__fastcall *v36)(_QWORD); // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  int (*v48)(void); // rax
  void (__fastcall *v49)(_QWORD); // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // r9
  int (*v69)(void); // rax
  void (*v70)(void); // rax
  unsigned int v71; // ecx
  __int64 v72; // rdx
  unsigned int Owned; // edi
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v77; // rdx
  PVOID v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  int (*v81)(void); // rax
  void (__fastcall *v82)(HDRVOBJ *, char ***, PVOID *); // rax
  void (*v83)(void); // rax
  __int64 v84; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r9
  int (*v90)(void); // rax
  void (__fastcall *v91)(_QWORD); // rax
  HDRVOBJ v92; // rbx
  __int64 v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // r9
  int (*v98)(void); // rax
  __int64 v99; // rcx
  void (*v100)(void); // rax
  int (*v101)(void); // rax
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // r8
  __int64 v105; // r9
  void (__fastcall *v106)(HDRVOBJ); // rax
  HDRVOBJ hdo; // [rsp+60h] [rbp+40h] BYREF
  char **v108; // [rsp+68h] [rbp+48h] BYREF
  PVOID Buffer; // [rsp+70h] [rbp+50h] BYREF

  v0 = 1;
  v1 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  v6 = *(_QWORD *)(W32GetSessionState(v3, v2, v4, v5) + 88);
  v11 = *(_QWORD *)(W32GetSessionState(v8, v7, v9, v10) + 88);
  GreAcquireSemaphore<19,>((_ERESOURCE **)v11, v12, v13);
  v17 = *(PDEV **)(v11 + 3848);
  v18 = 0LL;
  if ( v17 )
  {
    v18 = *(PDEV **)(v11 + 3848);
    PDEV::IncrementClientReferenceCount(v17, v14, v15, v16);
  }
  GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    *(_QWORD *)v11,
    v15);
  for ( ; v18; v18 = hdevEnumerate<0>((HDEV)v18, v19, v21, v22) )
  {
    if ( (*((_DWORD *)v18 + 10) & 0x8000) != 0 )
    {
      v84 = *(_QWORD *)(*((_QWORD *)v18 + 222) + 56LL);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v20);
      if ( CurrentProcessWin32Process )
      {
        v19 = -*(_QWORD *)CurrentProcessWin32Process;
        v21 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        CurrentProcessWin32Process &= v21;
      }
      if ( v84 == CurrentProcessWin32Process )
      {
        *(_QWORD *)(*((_QWORD *)v18 + 222) + 56LL) = 0LL;
      }
    }
  }
  if ( *(_DWORD *)(v6 + 3032) )
  {
    LOBYTE(v20) = 18;
    MultiUserGreCleanupHmgRemoveAllLocks(v20, v19, v21, v22);
    v98 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v95, v94, v96, v97) + 24) + 2312LL);
    if ( v98 )
    {
      if ( v98() >= 0 )
      {
        v100 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v99, v19, v21, v22) + 24) + 2320LL);
        if ( v100 )
        {
          v100();
        }
      }
    }
  }
  vCleanupDCs((unsigned int)v1, v19, v21, v22);
  LOBYTE(v23) = 10;
  MultiUserGreCleanupHmgRemoveAllLocks(v23, v24, v25, v26);
  v32 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v28, v27, v29, v30) + 24);
  v35 = *(int (**)(void))(v32 + 2328);
  if ( v35 )
  {
    if ( v35() >= 0 )
    {
      v32 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v32, v31, v33, v34) + 24);
      v36 = *(void (__fastcall **)(_QWORD))(v32 + 2336);
      if ( v36 )
      {
        v36((unsigned int)v1);
      }
    }
  }
  LOBYTE(v32) = 16;
  MultiUserGreCleanupHmgRemoveAllLocks(v32, v31, v33, v34);
  vCleanupBrushes(v1);
  DxLddmCleanupAtProcessDestroy(v1, v37, v38, v39);
  v45 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v41, v40, v42, v43) + 24);
  v48 = *(int (**)(void))(v45 + 2344);
  if ( v48 )
  {
    if ( v48() >= 0 )
    {
      v45 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v45, v44, v46, v47) + 24);
      v49 = *(void (__fastcall **)(_QWORD))(v45 + 2352);
      if ( v49 )
      {
        v49((unsigned int)v1);
      }
    }
  }
  if ( *(_DWORD *)(v6 + 3032) )
  {
    vReleaseCurrentpMapProcForSurfaces(v45, v44, v46, v47);
    *(_QWORD *)(v6 + 4264) = 0LL;
    *(_QWORD *)(v6 + 3768) = 0LL;
    *(_QWORD *)(v6 + 3800) = 0LL;
    *(_QWORD *)(v6 + 3792) = 0LL;
  }
  LOBYTE(v45) = 5;
  MultiUserGreCleanupHmgRemoveAllLocks(v45, v44, v46, v47);
  vCleanupSurfaces(v1);
  vGarbageCollectObjects(v51, v50, v52, v53);
  if ( *(_DWORD *)(v6 + 3032) )
  {
    *(_QWORD *)(v6 + 2240) = 0LL;
  }
  LOBYTE(v55) = 9;
  MultiUserGreCleanupHmgRemoveAllLocks(v55, v54, v56, v57);
  vCleanupLCSPs(v1);
  if ( *(_DWORD *)(v6 + 3032) )
  {
    LOBYTE(v59) = 21;
    MultiUserGreCleanupHmgRemoveAllLocks(v59, v58, v60, v61);
    v59 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v87, v86, v88, v89) + 24);
    v90 = *(int (**)(void))(v59 + 2360);
    if ( v90 )
    {
      if ( v90() >= 0 )
      {
        v59 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v59, v58, v60, v61) + 24);
        v91 = *(void (__fastcall **)(_QWORD))(v59 + 2368);
        if ( v91 )
        {
          v91((unsigned int)v1);
        }
      }
    }
    if ( *(_DWORD *)(v6 + 3032) )
    {
      *(_QWORD *)(v6 + 4152) = 0LL;
      *(_QWORD *)(v6 + 4160) = 0LL;
    }
  }
  LOBYTE(v59) = 4;
  MultiUserGreCleanupHmgRemoveAllLocks(v59, v58, v60, v61);
  MultiUserGreCleanupHmgRemoveAllLocks(0LL, v62, v63, v64);
  vCleanupRegionsAndPaths(v1);
  if ( *(_DWORD *)(v6 + 3032) )
  {
    goto LABEL_29;
  }
  v66 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v66, v65, v67, v68) + 24);
  v69 = *(int (**)(void))(v66 + 2376);
  if ( v69 )
  {
    if ( v69() >= 0 )
    {
      v66 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v66, v65, v67, v68) + 24);
      v70 = *(void (**)(void))(v66 + 2384);
      if ( v70 )
      {
        v70();
      }
    }
  }
  if ( *(_DWORD *)(v6 + 3032) )
  {
LABEL_29:
    hdo = 0LL;
    v108 = 0LL;
    Buffer = 0LL;
    v78 = *(PVOID *)(W32GetWin32kBaseApiSetTable(v66, v65, v67, v68) + 24);
    v81 = (int (*)(void))*((_QWORD *)v78 + 299);
    if ( v81 && v81() >= 0 )
    {
      v82 = *(void (__fastcall **)(HDRVOBJ *, char ***, PVOID *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                v78,
                                                                                v77,
                                                                                v79,
                                                                                v80)
                                                                            + 24)
                                                                + 2400LL);
      if ( v82 )
      {
        v82(&hdo, &v108, &Buffer);
      }
      if ( *(_QWORD *)hdo )
      {
        GreDeleteFastMutex(*(char **)hdo);
      }
      if ( *v108 )
      {
        GreDeleteFastMutex(*v108);
      }
      v78 = Buffer;
      if ( Buffer )
      {
        GreDeleteFastMutex((char *)Buffer);
      }
    }
    v83 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v78, v77, v79, v80) + 24) + 1376LL);
    if ( v83 )
    {
      v83();
    }
  }
  vRemoveRefPalettes(v1);
  v71 = 0;
  hdo = 0LL;
  while ( 1 )
  {
    Owned = HmgNextOwned(v71, v1, (unsigned __int64 *)&hdo);
    if ( !Owned )
    {
      break;
    }
    v92 = hdo;
    v93 = (unsigned int)hdo >> 16;
    LOBYTE(v93) = BYTE2(hdo) & 0x1F;
    if ( (BYTE2(hdo) & 0x1F) == 8 )
    {
      v0 = bDeletePalette((__int64)hdo, v72, v74, v75);
    }
    else if ( (_BYTE)v93 == 6 )
    {
      v101 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v93, v72, v74, v75) + 24) + 2408LL);
      if ( v101 )
      {
        if ( v101() >= 0 )
        {
          v106 = *(void (__fastcall **)(HDRVOBJ))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v103, v102, v104, v105) + 24)
                                                + 2416LL);
          if ( v106 )
          {
            v106(v92);
          }
        }
      }
    }
    else if ( (_BYTE)v93 == 28 )
    {
      HmgSetLock((__int64)hdo, v72, v74, v75);
      EngLockDriverObj(v92);
      EngDeleteDriverObj(v92, 1, 1);
    }
    else
    {
      v0 = 0;
    }
    v71 = Owned;
  }
  return v0;
}
