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
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int (*v24)(void); // rax
  void (__fastcall *v25)(_QWORD); // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int (*v31)(void); // rax
  void (__fastcall *v32)(_QWORD); // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rcx
  int (*v46)(void); // rax
  void (*v47)(void); // rax
  unsigned int v48; // ecx
  unsigned int Owned; // edi
  PVOID v51; // rcx
  int (*v52)(void); // rax
  void (__fastcall *v53)(HDRVOBJ *, char ***, PVOID *); // rax
  void (*v54)(void); // rax
  __int64 v55; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v57; // rcx
  int (*v58)(void); // rax
  void (__fastcall *v59)(_QWORD); // rax
  HDRVOBJ v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // rcx
  int (*v63)(void); // rax
  __int64 v64; // rcx
  void (*v65)(void); // rax
  int (*v66)(void); // rax
  __int64 v67; // rcx
  void (__fastcall *v68)(HDRVOBJ); // rax
  HDRVOBJ hdo; // [rsp+60h] [rbp+40h] BYREF
  char **v70; // [rsp+68h] [rbp+48h] BYREF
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
      v55 = *((_QWORD *)v10[222] + 7);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      if ( v55 == CurrentProcessWin32Process )
      {
        *((_QWORD *)v10[222] + 7) = 0LL;
      }
    }
  }
  if ( *(_DWORD *)(v3 + 3032) )
  {
    LOBYTE(v12) = 18;
    MultiUserGreCleanupHmgRemoveAllLocks(v12, v11, v13, v14);
    v63 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v62) + 24) + 2312LL);
    if ( v63 )
    {
      if ( v63() >= 0 )
      {
        v65 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v64) + 24) + 2320LL);
        if ( v65 )
        {
          v65();
        }
      }
    }
  }
  vCleanupDCs((unsigned int)v1);
  LOBYTE(v15) = 10;
  MultiUserGreCleanupHmgRemoveAllLocks(v15, v16, v17, v18);
  v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v19) + 24);
  v24 = *(int (**)(void))(v21 + 2328);
  if ( v24 )
  {
    if ( v24() >= 0 )
    {
      v21 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v21) + 24);
      v25 = *(void (__fastcall **)(_QWORD))(v21 + 2336);
      if ( v25 )
      {
        v25((unsigned int)v1);
      }
    }
  }
  LOBYTE(v21) = 16;
  MultiUserGreCleanupHmgRemoveAllLocks(v21, v20, v22, v23);
  vCleanupBrushes(v1);
  DxLddmCleanupAtProcessDestroy(v1);
  v28 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v26) + 24);
  v31 = *(int (**)(void))(v28 + 2344);
  if ( v31 )
  {
    if ( v31() >= 0 )
    {
      v28 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v28) + 24);
      v32 = *(void (__fastcall **)(_QWORD))(v28 + 2352);
      if ( v32 )
      {
        v32((unsigned int)v1);
      }
    }
  }
  if ( *(_DWORD *)(v3 + 3032) )
  {
    vReleaseCurrentpMapProcForSurfaces(v28);
    *(_QWORD *)(v3 + 4264) = 0LL;
    *(_QWORD *)(v3 + 3768) = 0LL;
    *(_QWORD *)(v3 + 3800) = 0LL;
    *(_QWORD *)(v3 + 3792) = 0LL;
  }
  LOBYTE(v28) = 5;
  MultiUserGreCleanupHmgRemoveAllLocks(v28, v27, v29, v30);
  vCleanupSurfaces(v1);
  vGarbageCollectObjects(v33);
  if ( *(_DWORD *)(v3 + 3032) )
  {
    *(_QWORD *)(v3 + 2240) = 0LL;
  }
  LOBYTE(v35) = 9;
  MultiUserGreCleanupHmgRemoveAllLocks(v35, v34, v36, v37);
  vCleanupLCSPs(v1);
  if ( *(_DWORD *)(v3 + 3032) )
  {
    LOBYTE(v39) = 21;
    MultiUserGreCleanupHmgRemoveAllLocks(v39, v38, v40, v41);
    v39 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v57) + 24);
    v58 = *(int (**)(void))(v39 + 2360);
    if ( v58 )
    {
      if ( v58() >= 0 )
      {
        v39 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v39) + 24);
        v59 = *(void (__fastcall **)(_QWORD))(v39 + 2368);
        if ( v59 )
        {
          v59((unsigned int)v1);
        }
      }
    }
    if ( *(_DWORD *)(v3 + 3032) )
    {
      *(_QWORD *)(v3 + 4152) = 0LL;
      *(_QWORD *)(v3 + 4160) = 0LL;
    }
  }
  LOBYTE(v39) = 4;
  MultiUserGreCleanupHmgRemoveAllLocks(v39, v38, v40, v41);
  MultiUserGreCleanupHmgRemoveAllLocks(0LL, v42, v43, v44);
  vCleanupRegionsAndPaths(v1);
  if ( *(_DWORD *)(v3 + 3032) )
  {
    goto LABEL_29;
  }
  v45 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v45) + 24);
  v46 = *(int (**)(void))(v45 + 2376);
  if ( v46 )
  {
    if ( v46() >= 0 )
    {
      v45 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v45) + 24);
      v47 = *(void (**)(void))(v45 + 2384);
      if ( v47 )
      {
        v47();
      }
    }
  }
  if ( *(_DWORD *)(v3 + 3032) )
  {
LABEL_29:
    hdo = 0LL;
    v70 = 0LL;
    Buffer = 0LL;
    v51 = *(PVOID *)(W32GetWin32kBaseApiSetTable(v45) + 24);
    v52 = (int (*)(void))*((_QWORD *)v51 + 299);
    if ( v52 && v52() >= 0 )
    {
      v53 = *(void (__fastcall **)(HDRVOBJ *, char ***, PVOID *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v51) + 24)
                                                                + 2400LL);
      if ( v53 )
      {
        v53(&hdo, &v70, &Buffer);
      }
      if ( *(_QWORD *)hdo )
      {
        GreDeleteFastMutex(*(char **)hdo);
      }
      if ( *v70 )
      {
        GreDeleteFastMutex(*v70);
      }
      v51 = Buffer;
      if ( Buffer )
      {
        GreDeleteFastMutex((char *)Buffer);
      }
    }
    v54 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v51) + 24) + 1376LL);
    if ( v54 )
    {
      v54();
    }
  }
  vRemoveRefPalettes(v1);
  v48 = 0;
  hdo = 0LL;
  while ( 1 )
  {
    Owned = HmgNextOwned(v48, v1, (unsigned __int64 *)&hdo);
    if ( !Owned )
    {
      break;
    }
    v60 = hdo;
    v61 = (unsigned int)hdo >> 16;
    LOBYTE(v61) = BYTE2(hdo) & 0x1F;
    if ( (BYTE2(hdo) & 0x1F) == 8 )
    {
      v0 = bDeletePalette((__int64)hdo);
    }
    else if ( (_BYTE)v61 == 6 )
    {
      v66 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v61) + 24) + 2408LL);
      if ( v66 )
      {
        if ( v66() >= 0 )
        {
          v68 = *(void (__fastcall **)(HDRVOBJ))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v67) + 24) + 2416LL);
          if ( v68 )
          {
            v68(v60);
          }
        }
      }
    }
    else if ( (_BYTE)v61 == 28 )
    {
      HmgSetLock((__int64)hdo);
      EngLockDriverObj(v60);
      EngDeleteDriverObj(v60, 1, 1);
    }
    else
    {
      v0 = 0;
    }
    v48 = Owned;
  }
  return v0;
}
