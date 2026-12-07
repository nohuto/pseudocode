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
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  _QWORD *v18; // rax
  void *v19; // rbx
  int v20; // eax
  int v21; // eax
  _QWORD *v22; // r12
  _QWORD *v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // r8
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // [rsp+38h] [rbp-48h]
  __int64 v39; // [rsp+40h] [rbp-40h]
  __int64 v40; // [rsp+48h] [rbp-38h]
  _QWORD v41[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v42; // [rsp+60h] [rbp-20h] BYREF
  __int64 CurrentProcess; // [rsp+68h] [rbp-18h]
  __int64 v44; // [rsp+70h] [rbp-10h]
  int v45; // [rsp+78h] [rbp-8h]
  _ERESOURCE *v46; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v47; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v48; // [rsp+D0h] [rbp+50h] BYREF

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
    v17 = *(_QWORD *)(v5 + 40);
    ++*(_DWORD *)(v5 + 4);
    KeReleaseMutex(*(PRKMUTEX *)(v17 + 64), 0);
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
  v46 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(v8) + 88) + 936LL);
  GreAcquireSemaphoreInternal(v46);
  GrepAcquireLockValidate<36>();
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
  if ( CurrentProcessWin32Process )
  {
    v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v11;
  }
  v14 = *(_QWORD *)(a1 + 264);
  if ( v14 != CurrentProcessWin32Process )
  {
    if ( v14 )
    {
      v18 = (_QWORD *)(a1 + 528);
      v14 = *(_QWORD *)(a1 + 528);
      if ( *(_QWORD *)(v14 + 8) != a1 + 528 )
      {
        goto LABEL_39;
      }
      v11 = *(_QWORD *)(a1 + 536);
      if ( *(_QWORD **)v11 != v18 )
      {
        goto LABEL_39;
      }
      *(_QWORD *)v11 = v14;
      *(_QWORD *)(v14 + 8) = v11;
      *(_QWORD *)(a1 + 536) = a1 + 528;
      *v18 = v18;
      v19 = *(void **)(a1 + 72);
      if ( v19 )
      {
        v20 = (unsigned int)GrepW32PidFromW32Process(*(PEPROCESS **)(a1 + 264));
        Gre::MapViewOfSectionObj::Unmap(v20, v19);
      }
    }
    v21 = *(_DWORD *)(a1 + 116) & 1;
    if ( !v21 )
    {
      *(_QWORD *)(a1 + 72) = 0LL;
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    *(_QWORD *)(a1 + 264) = 0LL;
    v22 = (_QWORD *)(a1 + 256);
    *(_QWORD *)(a1 + 256) = 0LL;
    v23 = (_QWORD *)(a1 + 256);
    if ( !v21 )
    {
      v24 = *(unsigned int *)(a1 + 64);
      v25 = *(_QWORD *)(a1 + 248);
      v41[1] = 0LL;
      v42 = 0LL;
      v41[0] = 0LL;
      v44 = 0LL;
      v45 = 5;
      v48 = 0LL;
      v47 = 0LL;
      LODWORD(v40) = 4;
      LODWORD(v39) = 0x400000;
      LODWORD(v38) = 2;
      CurrentProcess = PsGetCurrentProcess(v14, v11, v12, v13);
      if ( (int)MmMapViewOfSection(
                  v25,
                  CurrentProcess,
                  (__int64)&v42,
                  0LL,
                  v24,
                  (__int64)&v48,
                  (__int64)&v47,
                  v38,
                  v39,
                  v40) < 0 )
      {
        SEMOBJ<36>::vUnlock(&v46, v26, v27);
        W32PIDLOCK::vUnlockSingleThread((W32PIDLOCK *)v5);
        W32PIDLOCK::vUnlockSimple((W32PIDLOCK *)v5);
        if ( v45 != 5 )
        {
          Gre::MapViewOfSectionObj::Unmap((Gre::MapViewOfSectionObj *)v41);
        }
        v3 = 2;
        goto LABEL_13;
      }
      v2 = v42;
      v23 = (_QWORD *)(a1 + 256);
    }
    v28 = (_QWORD *)PsGetCurrentProcessWin32Process(v14);
    if ( v28 )
    {
      v22 = v23;
      if ( !*v28 )
      {
        v28 = 0LL;
      }
    }
    v29 = v28 + 28;
    v30 = (_QWORD *)(a1 + 528);
    v31 = *v29;
    if ( *(_QWORD **)(*v29 + 8LL) == v29 )
    {
      *v30 = v31;
      *(_QWORD *)(a1 + 536) = v29;
      *(_QWORD *)(v31 + 8) = v30;
      *v29 = v30;
      *v22 = GreGetCurrentThread();
      v33 = PsGetCurrentProcessWin32Process(v32);
      if ( v33 )
      {
        v34 = -(__int64)(*(_QWORD *)v33 != 0LL);
        v33 &= v34;
      }
      *(_QWORD *)(a1 + 264) = v33;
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
      SEMOBJ<36>::vUnlock(&v46, v34, v35);
      SEMOBJ<36>::vUnlock(&v46, v36, v37);
      return 0LL;
    }
LABEL_39:
    __fastfail(3u);
  }
  SEMOBJ<36>::vUnlock(&v46, v11, v12);
LABEL_13:
  SEMOBJ<36>::vUnlock(&v46, v15, v16);
  return v3;
}
