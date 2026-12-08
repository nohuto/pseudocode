/*
 * XREFs of ObQueryDeviceMapInformation
 * Callers:
 *     NtQueryInformationProcess
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     KiCheckForKernelApcDelivery
 *     ObDereferenceDeviceMap
 *     ObpReferenceCurrentDeviceMap
 *     PsGetCurrentServerSiloGlobals
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall ObQueryDeviceMapInformation(_KPROCESS *a1, __int64 a2, int a3)
{
  char v3; // r14
  char v5; // r13
  unsigned __int64 v6; // rbx
  _EJOB *ProcessServerSilo; // rax
  _QWORD *ServerSiloGlobals; // rax
  _QWORD *v9; // r15
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v11; // rsi
  unsigned int v12; // edi
  __int64 v13; // r9
  int v14; // r8d
  int v15; // eax
  unsigned int v16; // edx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  struct _KTHREAD *v32; // rax
  signed __int64 v34; // rax
  signed __int64 v35; // rtt
  unsigned int *p_FreezeCount; // rax
  __int128 v38; // [rsp+28h] [rbp-50h]
  __int128 v39; // [rsp+38h] [rbp-40h]
  __int64 v40; // [rsp+48h] [rbp-30h]
  signed __int64 *v42; // [rsp+98h] [rbp+20h] BYREF

  v3 = a3;
  v42 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v5 = 0;
  if ( (a3 & 0xFFFFFFFE) != 0 || a1 && KeGetCurrentThread()->ApcState.Process != a1 )
  {
    return 3221225485LL;
  }
  v6 = ObpReferenceCurrentDeviceMap(0, &v42);
  if ( a1 )
  {
    ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo((__int64)a1);
    ServerSiloGlobals = PsGetServerSiloGlobals(ProcessServerSilo);
  }
  else
  {
    ServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  }
  v9 = ServerSiloGlobals;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v11 = KeAbPreAcquire((__int64)(v9 + 15), 0LL);
  if ( _InterlockedCompareExchange64(v9 + 15, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v9 + 15, 0, v11, (__int64)(v9 + 15));
  }
  if ( v11 )
  {
    *((_BYTE *)v11 + 10) = 1;
  }
  if ( v6 )
  {
    v5 = 1;
  }
  else
  {
    p_FreezeCount = &a1[1].FreezeCount;
    if ( !a1 )
    {
      p_FreezeCount = (unsigned int *)v9;
    }
    v6 = *(_QWORD *)p_FreezeCount & 0xFFFFFFFFFFFFFFF0uLL;
  }
  v12 = 0;
  if ( v6 )
  {
    v13 = 0LL;
    if ( (v3 & 1) == 0 )
    {
      v13 = *(_QWORD *)(v6 + 24);
    }
    v14 = *(_DWORD *)(v6 + 256);
    LODWORD(v38) = v14;
    v15 = 1;
    v16 = 2;
    do
    {
      *((_BYTE *)&v38 + v16 + 2) = *(_BYTE *)(v16 - 2 + v6 + 260);
      if ( (v14 & v15) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 2) = *(_BYTE *)(v13 + v16 - 2 + 260);
        LODWORD(v38) = v15 & *(_DWORD *)(v13 + 256) | v38;
      }
      v17 = 2 * v15;
      *((_BYTE *)&v38 + v16 + 3) = *(_BYTE *)(v16 - 1 + v6 + 260);
      if ( (v14 & v17) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 3) = *(_BYTE *)(v16 - 1 + v13 + 260);
        LODWORD(v38) = v17 & *(_DWORD *)(v13 + 256) | v38;
      }
      v18 = 2 * v17;
      *((_BYTE *)&v38 + v16 + 4) = *(_BYTE *)(v16 + v6 + 260);
      if ( (v14 & v18) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 4) = *(_BYTE *)(v16 + v13 + 260);
        LODWORD(v38) = v18 & *(_DWORD *)(v13 + 256) | v38;
      }
      v19 = 2 * v18;
      *((_BYTE *)&v38 + v16 + 5) = *(_BYTE *)(v16 + 1 + v6 + 260);
      if ( (v14 & v19) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 5) = *(_BYTE *)(v16 + 1 + v13 + 260);
        LODWORD(v38) = v19 & *(_DWORD *)(v13 + 256) | v38;
      }
      v20 = 2 * v19;
      *((_BYTE *)&v38 + v16 + 6) = *(_BYTE *)(v16 + 2 + v6 + 260);
      if ( (v14 & v20) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 6) = *(_BYTE *)(v16 + 2 + v13 + 260);
        LODWORD(v38) = v20 & *(_DWORD *)(v13 + 256) | v38;
      }
      v21 = 2 * v20;
      *((_BYTE *)&v38 + v16 + 7) = *(_BYTE *)(v16 + 3 + v6 + 260);
      if ( (v14 & v21) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 7) = *(_BYTE *)(v16 + 3 + v13 + 260);
        LODWORD(v38) = v21 & *(_DWORD *)(v13 + 256) | v38;
      }
      v22 = 2 * v21;
      *((_BYTE *)&v38 + v16 + 8) = *(_BYTE *)(v16 + 4 + v6 + 260);
      if ( (v14 & v22) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 8) = *(_BYTE *)(v16 + 4 + v13 + 260);
        LODWORD(v38) = v22 & *(_DWORD *)(v13 + 256) | v38;
      }
      v23 = 2 * v22;
      *((_BYTE *)&v38 + v16 + 9) = *(_BYTE *)(v16 + 5 + v6 + 260);
      if ( (v14 & v23) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 9) = *(_BYTE *)(v16 + 5 + v13 + 260);
        LODWORD(v38) = v23 & *(_DWORD *)(v13 + 256) | v38;
      }
      v24 = 2 * v23;
      *((_BYTE *)&v38 + v16 + 10) = *(_BYTE *)(v16 + 6 + v6 + 260);
      if ( (v14 & v24) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 10) = *(_BYTE *)(v16 + 6 + v13 + 260);
        LODWORD(v38) = v24 & *(_DWORD *)(v13 + 256) | v38;
      }
      v25 = 2 * v24;
      *((_BYTE *)&v38 + v16 + 11) = *(_BYTE *)(v16 + 7 + v6 + 260);
      if ( (v14 & v25) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 11) = *(_BYTE *)(v16 + 7 + v13 + 260);
        LODWORD(v38) = v25 & *(_DWORD *)(v13 + 256) | v38;
      }
      v26 = 2 * v25;
      *((_BYTE *)&v38 + v16 + 12) = *(_BYTE *)(v16 + 8 + v6 + 260);
      if ( (v14 & v26) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 12) = *(_BYTE *)(v16 + 8 + v13 + 260);
        LODWORD(v38) = v26 & *(_DWORD *)(v13 + 256) | v38;
      }
      v27 = 2 * v26;
      *((_BYTE *)&v38 + v16 + 13) = *(_BYTE *)(v16 + 9 + v6 + 260);
      if ( (v14 & v27) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 13) = *(_BYTE *)(v16 + 9 + v13 + 260);
        LODWORD(v38) = v27 & *(_DWORD *)(v13 + 256) | v38;
      }
      v28 = 2 * v27;
      *((_BYTE *)&v38 + v16 + 14) = *(_BYTE *)(v16 + 10 + v6 + 260);
      if ( (v14 & v28) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 14) = *(_BYTE *)(v16 + 10 + v13 + 260);
        LODWORD(v38) = v28 & *(_DWORD *)(v13 + 256) | v38;
      }
      v29 = 2 * v28;
      *((_BYTE *)&v38 + v16 + 15) = *(_BYTE *)(v16 + 11 + v6 + 260);
      if ( (v14 & v29) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 15) = *(_BYTE *)(v16 + 11 + v13 + 260);
        LODWORD(v38) = v29 & *(_DWORD *)(v13 + 256) | v38;
      }
      v30 = 2 * v29;
      *((_BYTE *)&v38 + v16 + 16) = *(_BYTE *)(v16 + 12 + v6 + 260);
      if ( (v14 & v30) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 16) = *(_BYTE *)(v16 + 12 + v13 + 260);
        LODWORD(v38) = v30 & *(_DWORD *)(v13 + 256) | v38;
      }
      v31 = 2 * v30;
      *((_BYTE *)&v38 + v16 + 17) = *(_BYTE *)(v16 + 13 + v6 + 260);
      if ( (v14 & v31) == 0 && v13 )
      {
        *((_BYTE *)&v38 + v16 + 17) = *(_BYTE *)(v16 + 13 + v13 + 260);
        LODWORD(v38) = v31 & *(_DWORD *)(v13 + 256) | v38;
      }
      v15 = 2 * v31;
      v16 += 16;
    }
    while ( v16 - 2 < 0x20 );
    if ( _InterlockedCompareExchange64(v9 + 15, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v9 + 15);
    }
    KeAbPostRelease((ULONG_PTR)(v9 + 15));
    v32 = KeGetCurrentThread();
    if ( v32->SpecialApcDisable++ == -1
      && ($782CF2A81CAEA01CE164638178FA3227 *)v32->ApcState.ApcListHead[0].Flink != &v32->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( v5 == 1 )
    {
      if ( v42 )
      {
        _m_prefetchw(v42);
        v34 = *v42;
        while ( (v6 ^ v34) < 0xF )
        {
          v35 = v34;
          v34 = _InterlockedCompareExchange64(v42, v34 + 1, v34);
          if ( v35 == v34 )
          {
            goto LABEL_79;
          }
        }
      }
      ObDereferenceDeviceMap((volatile signed __int64 *)v6, 1u);
    }
LABEL_79:
    *(_OWORD *)a2 = v38;
    *(_OWORD *)(a2 + 16) = v39;
    *(_DWORD *)(a2 + 32) = v40;
  }
  else
  {
    if ( _InterlockedCompareExchange64(v9 + 15, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v9 + 15);
    }
    KeAbPostRelease((ULONG_PTR)(v9 + 15));
    KeLeaveGuardedRegion();
    return (unsigned int)-1073741807;
  }
  return v12;
}
