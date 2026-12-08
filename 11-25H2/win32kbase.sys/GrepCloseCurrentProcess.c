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
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  int (*v33)(void); // rax
  void (__fastcall *v34)(_QWORD); // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  int (*v44)(void); // rax
  void (__fastcall *v45)(_QWORD); // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // rdx
  __int64 v62; // rcx
  int (*v63)(void); // rax
  void (*v64)(void); // rax
  unsigned int v65; // ecx
  __int64 v66; // rdx
  unsigned int Owned; // edi
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v71; // rdx
  PVOID v72; // rcx
  int (*v73)(void); // rax
  void (__fastcall *v74)(HDRVOBJ *, char ***, PVOID *); // rax
  void (*v75)(void); // rax
  __int64 v76; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  int (*v80)(void); // rax
  void (__fastcall *v81)(_QWORD); // rax
  HDRVOBJ v82; // rbx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  int (*v86)(void); // rax
  __int64 v87; // rcx
  void (*v88)(void); // rax
  int (*v89)(void); // rax
  __int64 v90; // rdx
  __int64 v91; // rcx
  void (__fastcall *v92)(HDRVOBJ); // rax
  HDRVOBJ hdo; // [rsp+60h] [rbp+40h] BYREF
  char **v94; // [rsp+68h] [rbp+48h] BYREF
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
      v76 = *(_QWORD *)(*((_QWORD *)v18 + 222) + 56LL);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v20);
      if ( CurrentProcessWin32Process )
      {
        v19 = -*(_QWORD *)CurrentProcessWin32Process;
        v21 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        CurrentProcessWin32Process &= v21;
      }
      if ( v76 == CurrentProcessWin32Process )
      {
        *(_QWORD *)(*((_QWORD *)v18 + 222) + 56LL) = 0LL;
      }
    }
  }
  if ( *(_DWORD *)(v6 + 3032) )
  {
    LOBYTE(v20) = 18;
    MultiUserGreCleanupHmgRemoveAllLocks(v20, v19, v21, v22);
    v86 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v85, v84) + 24) + 2312LL);
    if ( v86 )
    {
      if ( v86() >= 0 )
      {
        v88 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v87, v19) + 24) + 2320LL);
        if ( v88 )
        {
          v88();
        }
      }
    }
  }
  vCleanupDCs((unsigned int)v1, v19, v21, v22);
  LOBYTE(v23) = 10;
  MultiUserGreCleanupHmgRemoveAllLocks(v23, v24, v25, v26);
  v30 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v28, v27) + 24);
  v33 = *(int (**)(void))(v30 + 2328);
  if ( v33 )
  {
    if ( v33() >= 0 )
    {
      v30 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v30, v29) + 24);
      v34 = *(void (__fastcall **)(_QWORD))(v30 + 2336);
      if ( v34 )
      {
        v34((unsigned int)v1);
      }
    }
  }
  LOBYTE(v30) = 16;
  MultiUserGreCleanupHmgRemoveAllLocks(v30, v29, v31, v32);
  vCleanupBrushes(v1);
  DxLddmCleanupAtProcessDestroy(v1, v35, v36, v37);
  v41 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v39, v38) + 24);
  v44 = *(int (**)(void))(v41 + 2344);
  if ( v44 )
  {
    if ( v44() >= 0 )
    {
      v41 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v41, v40) + 24);
      v45 = *(void (__fastcall **)(_QWORD))(v41 + 2352);
      if ( v45 )
      {
        v45((unsigned int)v1);
      }
    }
  }
  if ( *(_DWORD *)(v6 + 3032) )
  {
    vReleaseCurrentpMapProcForSurfaces(v41, v40, v42, v43);
    *(_QWORD *)(v6 + 4264) = 0LL;
    *(_QWORD *)(v6 + 3768) = 0LL;
    *(_QWORD *)(v6 + 3800) = 0LL;
    *(_QWORD *)(v6 + 3792) = 0LL;
  }
  LOBYTE(v41) = 5;
  MultiUserGreCleanupHmgRemoveAllLocks(v41, v40, v42, v43);
  vCleanupSurfaces(v1);
  vGarbageCollectObjects(v47, v46, v48, v49);
  if ( *(_DWORD *)(v6 + 3032) )
  {
    *(_QWORD *)(v6 + 2240) = 0LL;
  }
  LOBYTE(v51) = 9;
  MultiUserGreCleanupHmgRemoveAllLocks(v51, v50, v52, v53);
  vCleanupLCSPs(v1);
  if ( *(_DWORD *)(v6 + 3032) )
  {
    LOBYTE(v55) = 21;
    MultiUserGreCleanupHmgRemoveAllLocks(v55, v54, v56, v57);
    v55 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v79, v78) + 24);
    v80 = *(int (**)(void))(v55 + 2360);
    if ( v80 )
    {
      if ( v80() >= 0 )
      {
        v55 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v55, v54) + 24);
        v81 = *(void (__fastcall **)(_QWORD))(v55 + 2368);
        if ( v81 )
        {
          v81((unsigned int)v1);
        }
      }
    }
    if ( *(_DWORD *)(v6 + 3032) )
    {
      *(_QWORD *)(v6 + 4152) = 0LL;
      *(_QWORD *)(v6 + 4160) = 0LL;
    }
  }
  LOBYTE(v55) = 4;
  MultiUserGreCleanupHmgRemoveAllLocks(v55, v54, v56, v57);
  MultiUserGreCleanupHmgRemoveAllLocks(0LL, v58, v59, v60);
  vCleanupRegionsAndPaths(v1);
  if ( *(_DWORD *)(v6 + 3032) )
  {
    goto LABEL_29;
  }
  v62 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v62, v61) + 24);
  v63 = *(int (**)(void))(v62 + 2376);
  if ( v63 )
  {
    if ( v63() >= 0 )
    {
      v62 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v62, v61) + 24);
      v64 = *(void (**)(void))(v62 + 2384);
      if ( v64 )
      {
        v64();
      }
    }
  }
  if ( *(_DWORD *)(v6 + 3032) )
  {
LABEL_29:
    hdo = 0LL;
    v94 = 0LL;
    Buffer = 0LL;
    v72 = *(PVOID *)(W32GetWin32kBaseApiSetTable(v62, v61) + 24);
    v73 = (int (*)(void))*((_QWORD *)v72 + 299);
    if ( v73 && v73() >= 0 )
    {
      v74 = *(void (__fastcall **)(HDRVOBJ *, char ***, PVOID *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v72, v71) + 24)
                                                                + 2400LL);
      if ( v74 )
      {
        v74(&hdo, &v94, &Buffer);
      }
      if ( *(_QWORD *)hdo )
      {
        GreDeleteFastMutex(*(char **)hdo);
      }
      if ( *v94 )
      {
        GreDeleteFastMutex(*v94);
      }
      v72 = Buffer;
      if ( Buffer )
      {
        GreDeleteFastMutex((char *)Buffer);
      }
    }
    v75 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v72, v71) + 24) + 1376LL);
    if ( v75 )
    {
      v75();
    }
  }
  vRemoveRefPalettes(v1);
  v65 = 0;
  hdo = 0LL;
  while ( 1 )
  {
    Owned = HmgNextOwned(v65, v1, (unsigned __int64 *)&hdo);
    if ( !Owned )
    {
      break;
    }
    v82 = hdo;
    v83 = (unsigned int)hdo >> 16;
    LOBYTE(v83) = BYTE2(hdo) & 0x1F;
    if ( (BYTE2(hdo) & 0x1F) == 8 )
    {
      v0 = bDeletePalette((__int64)hdo, v66, v68, v69);
    }
    else if ( (_BYTE)v83 == 6 )
    {
      v89 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v83, v66) + 24) + 2408LL);
      if ( v89 )
      {
        if ( v89() >= 0 )
        {
          v92 = *(void (__fastcall **)(HDRVOBJ))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v91, v90) + 24) + 2416LL);
          if ( v92 )
          {
            v92(v82);
          }
        }
      }
    }
    else if ( (_BYTE)v83 == 28 )
    {
      HmgSetLock((__int64)hdo, v66, v68, v69);
      EngLockDriverObj(v82);
      EngDeleteDriverObj(v82, 1, 1);
    }
    else
    {
      v0 = 0;
    }
    v65 = Owned;
  }
  return v0;
}
