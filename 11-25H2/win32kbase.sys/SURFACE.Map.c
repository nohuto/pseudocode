/*
 * XREFs of ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@XZ
 * Callers:
 *     ?bMap@SURFREFVIEW@@QEAAHPEAU_SURFOBJ@@@Z
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CE@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepW32PidFromW32Process@@YAKPEAU_W32PROCESS@@@Z
 *     ?Unmap@MapViewOfSectionObj@Gre@@QEAA_NXZ
 *     ?Unmap@MapViewOfSectionObj@Gre@@SA_NKPEAX@Z
 *     ?vUnlock@?$SEMOBJ@$0CE@@@QEAAXXZ
 *     ?vUnlockSimple@W32PIDLOCK@@QEAAXXZ
 *     ?vUnlockSingleThread@W32PIDLOCK@@QEAAXXZ
 */

__int64 __fastcall SURFACE::Map(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // r15d
  __int64 v5; // r14
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  _QWORD *v21; // rax
  void *v22; // rbx
  int v23; // eax
  int v24; // eax
  _QWORD *v25; // r12
  _QWORD *v26; // rbx
  __int64 v27; // rbx
  __int64 v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // r8
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // [rsp+38h] [rbp-48h]
  __int64 v43; // [rsp+40h] [rbp-40h]
  __int64 v44; // [rsp+48h] [rbp-38h]
  _QWORD v45[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v46; // [rsp+60h] [rbp-20h] BYREF
  __int64 CurrentProcess; // [rsp+68h] [rbp-18h]
  __int64 v48; // [rsp+70h] [rbp-10h]
  int v49; // [rsp+78h] [rbp-8h]
  _ERESOURCE *v50; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v51; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v52; // [rsp+D0h] [rbp+50h] BYREF

  v2 = 0LL;
  v3 = 1;
  if ( !*(_QWORD *)(a1 + 248) && (*(_DWORD *)(a1 + 116) & 1) == 0
    || !_bittest16((const signed __int16 *)(a1 + 102), 0xBu) )
  {
    return 0LL;
  }
  v5 = a1 + 272;
  v6 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  while ( 1 )
  {
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v5 + 40) + 64LL), UserRequest, 0, 0, 0LL);
    if ( !*(_DWORD *)v5 || *(_DWORD *)v5 == v6 )
    {
      break;
    }
    v20 = *(_QWORD *)(v5 + 40);
    ++*(_DWORD *)(v5 + 4);
    KeReleaseMutex(*(PRKMUTEX *)(v20 + 64), 0);
    KeWaitForSingleObject(*(PVOID *)(v5 + 40), UserRequest, 0, 0, 0LL);
  }
  v7 = *(_DWORD *)(v5 + 8) + 1;
  *(_DWORD *)v5 = v6;
  *(_DWORD *)(v5 + 8) = v7;
  if ( v7 > *(_DWORD *)(v5 + 12) )
  {
    *(_DWORD *)(v5 + 12) = v7;
  }
  KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v5 + 40) + 64LL), 0);
  KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(a1 + 312) + 64LL), UserRequest, 0, 0, 0LL);
  v50 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(v9, v8, v10, v11) + 88) + 936LL);
  GreAcquireSemaphoreInternal(v50);
  GrepAcquireLockValidate<36>();
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
  if ( CurrentProcessWin32Process )
  {
    v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v14;
  }
  v17 = *(_QWORD *)(a1 + 264);
  if ( v17 != CurrentProcessWin32Process )
  {
    if ( v17 )
    {
      v21 = (_QWORD *)(a1 + 528);
      v17 = *(_QWORD *)(a1 + 528);
      if ( *(_QWORD *)(v17 + 8) != a1 + 528 )
      {
        goto LABEL_39;
      }
      v14 = *(_QWORD *)(a1 + 536);
      if ( *(_QWORD **)v14 != v21 )
      {
        goto LABEL_39;
      }
      *(_QWORD *)v14 = v17;
      *(_QWORD *)(v17 + 8) = v14;
      *(_QWORD *)(a1 + 536) = a1 + 528;
      *v21 = v21;
      v22 = *(void **)(a1 + 72);
      if ( v22 )
      {
        v23 = (unsigned int)GrepW32PidFromW32Process(*(PEPROCESS **)(a1 + 264));
        Gre::MapViewOfSectionObj::Unmap(v23, v22);
      }
    }
    v24 = *(_DWORD *)(a1 + 116) & 1;
    if ( !v24 )
    {
      *(_QWORD *)(a1 + 72) = 0LL;
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    *(_QWORD *)(a1 + 264) = 0LL;
    v25 = (_QWORD *)(a1 + 256);
    *(_QWORD *)(a1 + 256) = 0LL;
    v26 = (_QWORD *)(a1 + 256);
    if ( !v24 )
    {
      v27 = *(unsigned int *)(a1 + 64);
      v28 = *(_QWORD *)(a1 + 248);
      v45[1] = 0LL;
      v46 = 0LL;
      v45[0] = 0LL;
      v48 = 0LL;
      v49 = 5;
      v52 = 0LL;
      v51 = 0LL;
      LODWORD(v44) = 4;
      LODWORD(v43) = 0x400000;
      LODWORD(v42) = 2;
      CurrentProcess = PsGetCurrentProcess(v17, v14, v15, v16);
      if ( (int)MmMapViewOfSection(
                  v28,
                  CurrentProcess,
                  (__int64)&v46,
                  0LL,
                  v27,
                  (__int64)&v52,
                  (__int64)&v51,
                  v42,
                  v43,
                  v44) < 0 )
      {
        SEMOBJ<36>::vUnlock(&v50, v29, v30);
        W32PIDLOCK::vUnlockSingleThread((W32PIDLOCK *)v5);
        W32PIDLOCK::vUnlockSimple((W32PIDLOCK *)v5);
        if ( v49 != 5 )
        {
          Gre::MapViewOfSectionObj::Unmap((Gre::MapViewOfSectionObj *)v45, v18, v19, v41);
        }
        v3 = 2;
        goto LABEL_13;
      }
      v2 = v46;
      v26 = (_QWORD *)(a1 + 256);
    }
    v31 = (_QWORD *)PsGetCurrentProcessWin32Process(v17);
    if ( v31 )
    {
      v25 = v26;
      if ( !*v31 )
      {
        v31 = 0LL;
      }
    }
    v32 = v31 + 28;
    v33 = (_QWORD *)(a1 + 528);
    v34 = *v32;
    if ( *(_QWORD **)(*v32 + 8LL) == v32 )
    {
      *v33 = v34;
      *(_QWORD *)(a1 + 536) = v32;
      *(_QWORD *)(v34 + 8) = v33;
      *v32 = v33;
      *v25 = GreGetCurrentThread();
      v36 = PsGetCurrentProcessWin32Process(v35);
      if ( v36 )
      {
        v37 = -(__int64)(*(_QWORD *)v36 != 0LL);
        v36 &= v37;
      }
      *(_QWORD *)(a1 + 264) = v36;
      if ( (*(_DWORD *)(a1 + 116) & 1) == 0 )
      {
        *(_QWORD *)(a1 + 72) = v2;
        if ( (*(_BYTE *)(a1 + 102) & 1) != 0 )
        {
          *(_QWORD *)(a1 + 80) = v2;
        }
        else
        {
          *(_QWORD *)(a1 + 80) = v2 + (unsigned int)(*(_DWORD *)(a1 + 64) + *(_DWORD *)(a1 + 88));
        }
      }
      SEMOBJ<36>::vUnlock(&v50, v37, v38);
      SEMOBJ<36>::vUnlock(&v50, v39, v40);
      return 0LL;
    }
LABEL_39:
    __fastfail(3u);
  }
  SEMOBJ<36>::vUnlock(&v50, v14, v15);
LABEL_13:
  SEMOBJ<36>::vUnlock(&v50, v18, v19);
  return v3;
}
