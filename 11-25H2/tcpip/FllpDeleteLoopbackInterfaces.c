/*
 * XREFs of FllpDeleteLoopbackInterfaces @ 0x1401B682C
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1401B5FA0 (FlCompartmentChangeNotificationHandler.c)
 *     FllAddInterfaceComplete @ 0x1401B60D0 (FllAddInterfaceComplete.c)
 *     FllAddSubInterfaceComplete @ 0x1401B61A0 (FllAddSubInterfaceComplete.c)
 *     FllDetachClient @ 0x1401B64D0 (FllDetachClient.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     FllDereferenceInterface @ 0x1401B6444 (FllDereferenceInterface.c)
 */

void __fastcall FllpDeleteLoopbackInterfaces(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // rdi
  __int64 **v4; // r14
  __int64 *i; // rdx
  __int64 v8; // r8
  __int64 **v9; // rax
  __int64 v10; // rax
  _QWORD **v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rbx
  _QWORD v14[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  struct _EX_RUNDOWN_REF RunRef; // [rsp+70h] [rbp+20h] BYREF

  v3 = a1 + 440;
  RunRef.Count = 0LL;
  v4 = (__int64 **)(a1 + 464);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
    ExInitializeRundownProtection(&RunRef);
  v14[1] = v14;
  v14[0] = v14;
  RtlAcquireWriteLock(v3, &LockHandle);
  for ( i = *v4; i != (__int64 *)v4; i = (__int64 *)v8 )
  {
    v8 = *i;
    if ( !a2 || i[134] == *a2 )
    {
      if ( *(__int64 **)(v8 + 8) != i
        || (v9 = (__int64 **)i[1], *v9 != i)
        || (*v9 = (__int64 *)v8,
            *(_QWORD *)(v8 + 8) = v9,
            v10 = v14[0],
            --*(_DWORD *)(v3 + 16),
            *(_QWORD **)(v10 + 8) != v14) )
      {
        __fastfail(3u);
      }
      *i = v10;
      i[1] = (__int64)v14;
      *(_QWORD *)(v10 + 8) = i;
      v14[0] = i;
      if ( a2 )
        break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v11 = (_QWORD **)v14[0];
  if ( (_QWORD *)v14[0] != v14 )
  {
    do
    {
      v12 = *v11;
      v13 = (__int64)(v11 - 2);
      if ( a3 )
      {
        ExAcquireRundownProtection(&RunRef);
        *(_QWORD *)(v13 + 1080) = &RunRef;
      }
      FllDereferenceInterface(v13);
      v11 = (_QWORD **)v12;
    }
    while ( v12 != v14 );
  }
  if ( a3 )
    ExWaitForRundownProtectionRelease(&RunRef);
}
