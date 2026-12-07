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

void __fastcall freepathalloc(char *Buffer, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  _ERESOURCE *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 *v10; // rsi
  struct _GRETHREAD *v11; // rax
  unsigned __int64 v12; // rdx
  int v13; // eax

  v5 = *(_QWORD *)(W32GetSessionState(Buffer, a2, a3, a4) + 88) + 3808LL;
  v6 = *(_ERESOURCE **)v5;
  GreAcquireSemaphoreInternal(*(_ERESOURCE **)v5);
  v7 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v10 = v7;
  if ( v7 )
  {
    v8 = *v7;
    if ( (*v7 & 0xFFFFFFF800000000uLL) != 0 && (v8 & 0x800000000LL) == 0 )
    {
      v12 = 0LL;
      LODWORD(v9) = 37;
      do
      {
        v13 = v12;
        if ( !_bittest64(&v8, v12) )
        {
          v13 = v9;
        }
        ++v12;
        v9 = (unsigned int)v13;
      }
      while ( v12 < 0x40 );
      if ( v13 > 35 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v8, v12, (unsigned int)v13);
      }
    }
    *v10 |= 0x800000000uLL;
  }
  if ( *(_DWORD *)(v5 + 16) >= 4u )
  {
    GreDeleteFastMutex(Buffer);
    --*(_DWORD *)(v5 + 20);
  }
  else
  {
    *(_QWORD *)Buffer = *(_QWORD *)(v5 + 8);
    ++*(_DWORD *)(v5 + 16);
    *(_QWORD *)(v5 + 8) = Buffer;
  }
  if ( v6 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v8, &LockRelease, v9, v6, L"PATHALLOC_FreeList");
    }
    v11 = GreGetCurrentThreadCrossSessionCheck();
    if ( v11 )
    {
      *(_QWORD *)v11 &= ~0x800000000uLL;
    }
    GreReleaseSemaphoreSharedInternal(v6);
  }
}
