/*
 * XREFs of ?newpathalloc@@YAPEAVPATHALLOC@@XZ
 * Callers:
 *     ?createrec@PATH_CORE@@AEAA_NPEBVEXFORMOBJR@@PEAUPATHDATAL@@PEBU_POINTFIX@@@Z
 *     ?newpathrec@PATH_CORE@@QEAA_NPEAPEAUPATHRECORD@@PEAKK@Z
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PALLOCMEM
 */

struct PATHALLOC *__fastcall newpathalloc(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  _ERESOURCE *v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 *v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rax
  struct _GRETHREAD *v12; // rax
  struct _GRETHREAD *v14; // rax
  unsigned __int64 v15; // rdx
  int v16; // eax

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 3808LL;
  v5 = *(_ERESOURCE **)v4;
  GreAcquireSemaphoreInternal(*(_ERESOURCE **)v4);
  v6 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v9 = v6;
  if ( v6 )
  {
    v7 = *v6;
    if ( (*v6 & 0xFFFFFFF800000000uLL) != 0 && (v7 & 0x800000000LL) == 0 )
    {
      v15 = 0LL;
      LODWORD(v8) = 37;
      do
      {
        v16 = v15;
        if ( !_bittest64(&v7, v15) )
        {
          v16 = v8;
        }
        ++v15;
        v8 = (unsigned int)v16;
      }
      while ( v15 < 0x40 );
      if ( v16 > 35 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v15, (unsigned int)v16);
      }
    }
    *v9 |= 0x800000000uLL;
  }
  v10 = *(_QWORD *)(v4 + 8);
  if ( v10 )
  {
    v11 = *(_QWORD *)v10;
    --*(_DWORD *)(v4 + 16);
    *(_QWORD *)(v4 + 8) = v11;
LABEL_6:
    *(_QWORD *)v10 = 0LL;
    *(_QWORD *)(v10 + 8) = v10 + 24;
    *(_DWORD *)(v10 + 16) = 4032;
    if ( v5 )
    {
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v7, &LockRelease, v8, v5, L"PATHALLOC_FreeList");
      }
      v12 = GreGetCurrentThreadCrossSessionCheck();
      if ( v12 )
      {
        *(_QWORD *)v12 &= ~0x800000000uLL;
      }
      GreReleaseSemaphoreSharedInternal(v5);
    }
    return (struct PATHALLOC *)v10;
  }
  v10 = PALLOCMEM(0xFC0uLL, 1952542791LL, v8);
  if ( v10 )
  {
    ++*(_DWORD *)(v4 + 20);
    goto LABEL_6;
  }
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PATHALLOC_FreeList", (__int64)v5, v8);
    v14 = GreGetCurrentThreadCrossSessionCheck();
    if ( v14 )
    {
      *(_QWORD *)v14 &= ~0x800000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v5);
  }
  return 0LL;
}
