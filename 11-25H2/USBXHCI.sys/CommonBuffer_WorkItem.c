/*
 * XREFs of CommonBuffer_WorkItem
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qqd
 *     XilCoreCommonBuffer_AcquireBuffers
 *     XilCoreCommonBuffer_PreAllocateBuffers
 */

void __fastcall CommonBuffer_WorkItem(PVOID IoObject, char *Context, PIO_WORKITEM IoWorkItem)
{
  KIRQL v5; // r8
  char **v6; // rdx
  char *v7; // rcx
  char *v8; // rax
  char *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 *v13; // rbx
  __int64 v14; // rax
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-40h]
  char v17[8]; // [rsp+40h] [rbp-20h] BYREF
  char *v18; // [rsp+48h] [rbp-18h]
  __int128 v19; // [rsp+50h] [rbp-10h] BYREF
  bool v20; // [rsp+88h] [rbp+28h] BYREF

  v20 = 0;
  v18 = v17;
  *(_QWORD *)v17 = v17;
  v19 = 0LL;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 6);
  v6 = (char **)(Context + 56);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == (char *)v6 )
    {
      break;
    }
    if ( *((char ***)v7 + 1) != v6
      || (v8 = *(char **)v7, *(char **)(*(_QWORD *)v7 + 8LL) != v7)
      || (*v6 = v8, *((_QWORD *)v8 + 1) = v6, v9 = v18, *(char **)v18 != v17) )
    {
LABEL_15:
      __fastfail(3u);
    }
    *((_QWORD *)v7 + 1) = v18;
    *(_QWORD *)v7 = v17;
    *(_QWORD *)v9 = v7;
    v18 = v7;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 6, v5);
  while ( 1 )
  {
    v13 = *(__int64 **)v17;
    if ( *(char **)v17 == v17 )
    {
      break;
    }
    if ( *(char **)(*(_QWORD *)v17 + 8LL) != v17 )
    {
      goto LABEL_15;
    }
    v14 = **(_QWORD **)v17;
    if ( *(_QWORD *)(**(_QWORD **)v17 + 8LL) != *(_QWORD *)v17 )
    {
      goto LABEL_15;
    }
    *(_QWORD *)v17 = **(_QWORD **)v17;
    *(_QWORD *)(v14 + 8) = v17;
    v13[1] = (__int64)v13;
    *v13 = (__int64)v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_qqd(*(PVOID *)(*(_QWORD *)Context + 72LL), v10, v11, v12, v16);
    }
    *((_QWORD *)&v19 + 1) = &v19;
    *(_QWORD *)&v19 = &v19;
    v15 = XilCoreCommonBuffer_AcquireBuffers(
            (__int64 **)Context + 11,
            *((_DWORD *)v13 + 6),
            *((_DWORD *)v13 + 7),
            (__int64)&v19,
            v13[2],
            *((_DWORD *)v13 + 8),
            &v20);
    ((void (__fastcall *)(__int64 *, _QWORD, __int128 *))v13[5])(v13, v15, &v19);
  }
  XilCoreCommonBuffer_PreAllocateBuffers((__int64)(Context + 88));
  IoFreeWorkItem(IoWorkItem);
  KeSetEvent((PRKEVENT)Context + 1, 0, 0);
}
