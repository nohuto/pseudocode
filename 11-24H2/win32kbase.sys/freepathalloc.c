/*
 * XREFs of ?freepathalloc@@YAXPEAVPATHALLOC@@@Z
 * Callers:
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     GreDeleteFastMutex
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall freepathalloc(char *Buffer)
{
  __int64 v2; // rdi
  _ERESOURCE *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 *v7; // rsi
  struct _GRETHREAD *v8; // rax
  unsigned __int64 v9; // rdx
  int v10; // eax

  v2 = *(_QWORD *)(W32GetSessionState(Buffer) + 88) + 3808LL;
  v3 = *(_ERESOURCE **)v2;
  GreAcquireSemaphoreInternal(*(_ERESOURCE **)v2);
  v4 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v7 = v4;
  if ( v4 )
  {
    v5 = *v4;
    if ( (*v4 & 0xFFFFFFF800000000uLL) != 0 && (v5 & 0x800000000LL) == 0 )
    {
      v9 = 0LL;
      LODWORD(v6) = 37;
      do
      {
        v10 = v9;
        if ( !_bittest64(&v5, v9) )
        {
          v10 = v6;
        }
        ++v9;
        v6 = (unsigned int)v10;
      }
      while ( v9 < 0x40 );
      if ( v10 > 35 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v5, v9);
      }
    }
    *v7 |= 0x800000000uLL;
  }
  if ( *(_DWORD *)(v2 + 16) >= 4u )
  {
    GreDeleteFastMutex(Buffer);
    --*(_DWORD *)(v2 + 20);
  }
  else
  {
    *(_QWORD *)Buffer = *(_QWORD *)(v2 + 8);
    ++*(_DWORD *)(v2 + 16);
    *(_QWORD *)(v2 + 8) = Buffer;
  }
  if ( v3 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v5, &LockRelease, v6, v3, L"PATHALLOC_FreeList");
    }
    v8 = GreGetCurrentThreadCrossSessionCheck();
    if ( v8 )
    {
      *(_QWORD *)v8 &= ~0x800000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v3);
  }
}
