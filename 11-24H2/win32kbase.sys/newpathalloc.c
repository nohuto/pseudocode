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

struct PATHALLOC *__fastcall newpathalloc(__int64 a1)
{
  __int64 v1; // rsi
  _ERESOURCE *v2; // rbx
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 *v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rax
  struct _GRETHREAD *v9; // rax
  struct _GRETHREAD *v11; // rax
  unsigned __int64 v12; // rdx
  int v13; // eax

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88) + 3808LL;
  v2 = *(_ERESOURCE **)v1;
  GreAcquireSemaphoreInternal(*(_ERESOURCE **)v1);
  v3 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v6 = v3;
  if ( v3 )
  {
    v4 = *v3;
    if ( (*v3 & 0xFFFFFFF800000000uLL) != 0 && (v4 & 0x800000000LL) == 0 )
    {
      v12 = 0LL;
      LODWORD(v5) = 37;
      do
      {
        v13 = v12;
        if ( !_bittest64(&v4, v12) )
        {
          v13 = v5;
        }
        ++v12;
        v5 = (unsigned int)v13;
      }
      while ( v12 < 0x40 );
      if ( v13 > 35 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v4, v12);
      }
    }
    *v6 |= 0x800000000uLL;
  }
  v7 = *(_QWORD *)(v1 + 8);
  if ( v7 )
  {
    v8 = *(_QWORD *)v7;
    --*(_DWORD *)(v1 + 16);
    *(_QWORD *)(v1 + 8) = v8;
LABEL_6:
    *(_QWORD *)v7 = 0LL;
    *(_QWORD *)(v7 + 8) = v7 + 24;
    *(_DWORD *)(v7 + 16) = 4032;
    if ( v2 )
    {
      if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
      {
        McTemplateK0pz_EtwWriteTransfer(v4, &LockRelease, v5, v2, L"PATHALLOC_FreeList");
      }
      v9 = GreGetCurrentThreadCrossSessionCheck();
      if ( v9 )
      {
        *(_QWORD *)v9 &= ~0x800000000uLL;
      }
      GreReleaseSemaphoreSharedInternal(v2);
    }
    return (struct PATHALLOC *)v7;
  }
  v7 = PALLOCMEM(0xFC0uLL, 1952542791LL, v5);
  if ( v7 )
  {
    ++*(_DWORD *)(v1 + 20);
    goto LABEL_6;
  }
  if ( v2 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PATHALLOC_FreeList", (__int64)v2, v5);
    v11 = GreGetCurrentThreadCrossSessionCheck();
    if ( v11 )
    {
      *(_QWORD *)v11 &= ~0x800000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v2);
  }
  return 0LL;
}
