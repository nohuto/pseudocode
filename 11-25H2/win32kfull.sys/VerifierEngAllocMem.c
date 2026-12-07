/*
 * XREFs of VerifierEngAllocMem
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BN@@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?VerifierRandomFailure@@YAHK@Z
 */

__int64 __fastcall VerifierEngAllocMem(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // ebx
  char v5; // di
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 *v13; // rcx
  __int64 v14; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v16; // rax
  bool v17; // zf
  __int64 v19; // [rsp+58h] [rbp+20h] BYREF

  v4 = a2;
  v5 = a1;
  v6 = a2;
  v7 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  if ( (unsigned int)VerifierRandomFailure(v8) || !v4 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v7 + 4768) & 8) != 0 )
  {
    if ( v4 > 0xFFFFFFDF )
    {
      return 0LL;
    }
    v4 += 32;
  }
  if ( v4 > 0xFFFFFFDF )
  {
    return 0LL;
  }
  v9 = v4 + 32;
  if ( v9 >= 0x2710000 )
  {
    return 0LL;
  }
  v10 = (-(__int64)((v5 & 2) != 0) & 0xFFFFFFFFFFFFFF40uLL) + 256;
  if ( (v5 & 1) != 0 )
  {
    v11 = Win32AllocPoolWithPriorityZInit(v10, v9, a3, 40LL);
  }
  else
  {
    v11 = Win32AllocPoolWithPriority(v10, v9, a3, 40LL);
  }
  v12 = v11;
  if ( v11 )
  {
    MultiUserGreTrackAddEngResource(v11, 2LL);
    v12 += 32LL;
    if ( (*(_DWORD *)(v7 + 4768) & 8) != 0 )
    {
      *(_QWORD *)(v12 + 16) = v6;
      *(_DWORD *)(v12 + 24) = a3;
      SEMOBJ<29>::SEMOBJ<29>(&v19, v7);
      v13 = *(__int64 **)(v7 + 4808);
      if ( *v13 != v7 + 4800 )
      {
        __fastfail(3u);
      }
      v14 = v19;
      *(_QWORD *)v12 = v7 + 4800;
      *(_QWORD *)(v12 + 8) = v13;
      *v13 = v12;
      *(_QWORD *)(v7 + 4808) = v12;
      if ( v14 )
      {
        GlobalLockName = GrepGetGlobalLockName(29);
        EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v14);
        v16 = GreGetCurrentThreadCrossSessionCheck();
        if ( v16 )
        {
          v17 = (*(_QWORD *)v16 & 0xFFFFFFFFDFFFFFFFuLL) == 0;
          *(_QWORD *)v16 &= ~0x20000000uLL;
          if ( v17 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v14);
      }
      v12 += 32LL;
    }
  }
  return v12;
}
