/*
 * XREFs of PsCallImageNotifyRoutines
 * Callers:
 *     DbgkCreateThread
 *     MiCallImageNotify
 *     MiMapViewOfImageSection
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpCovSampImageNotify
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     KeAreAllApcsDisabled
 *     KeLeaveCriticalRegionThread
 *     PerfLogImageLoad
 */

__int64 __fastcall PsCallImageNotifyRoutines(PUNICODE_STRING FullImageName, __int64 a2, __int64 a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // r13
  void *v9; // r12
  int v10; // eax
  PUNICODE_STRING v11; // r15
  char *v12; // r14
  _RTL_RUN_ONCE *v13; // rbx
  __int64 i; // rdi
  _EX_RUNDOWN_REF *v15; // rax
  _EX_RUNDOWN_REF *v16; // rsi
  void (__fastcall *Count)(const UNICODE_STRING *, HANDLE, char *); // rax
  __int128 v19; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF

  v19 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v9 = 0LL;
  --CurrentThread->KernelApcDisable;
  v20 = 0LL;
  if ( KeAreAllApcsDisabled() )
  {
    NT_ASSERT("KeAreAllApcsDisabled() == 0");
  }
  if ( FltMgrCallbacks )
  {
    v10 = guard_dispatch_icall_no_overrides(a4, 1024LL, &v19, &v20);
  }
  else
  {
    v10 = -1073741637;
  }
  v11 = (PUNICODE_STRING)&v19;
  if ( v10 < 0 )
  {
    v11 = FullImageName;
  }
  if ( a2 )
  {
    v9 = *(void **)(a2 + 464);
  }
  v12 = (char *)(a3 + 8);
  if ( (PerfGlobalGroupMask & 4) != 0 )
  {
    PerfLogImageLoad(&v11->Length, a2, (int *)(a3 + 8));
  }
  if ( (PspNotifyEnableMask & 1) != 0 )
  {
    *(_DWORD *)v12 |= 0x400u;
    v13 = &PspLoadImageNotifyRoutine;
    *(_QWORD *)a3 = 56LL;
    *(_QWORD *)(a3 + 48) = a4;
    for ( i = 64LL; i; --i )
    {
      v15 = ExReferenceCallBackBlock((signed __int64 *)v13);
      v16 = v15;
      if ( v15 )
      {
        Count = (void (__fastcall *)(const UNICODE_STRING *, HANDLE, char *))v15[1].Count;
        if ( ((*(_DWORD *)v12 & 0x800) == 0 || (v16[2].Count & 1) != 0) && Count )
        {
          if ( Count == EtwpCovSampImageNotify )
          {
            EtwpCovSampImageNotify(v11, v9, v12);
            ExDereferenceCallBackBlock((signed __int64 *)v13, v16);
            goto LABEL_14;
          }
          guard_dispatch_icall_no_overrides((__int64)v11, v9, v12);
        }
        ExDereferenceCallBackBlock((signed __int64 *)v13, v16);
      }
LABEL_14:
      ++v13;
    }
  }
  if ( v20 )
  {
    guard_dispatch_icall_no_overrides(v20);
  }
  return KeLeaveCriticalRegionThread((__int64)CurrentThread);
}
