/*
 * XREFs of DpiAcpiHandleAcpiEventWork
 * Callers:
 *     <none>
 * Callees:
 *     DpiAcpiHandleAcpiEvent
 */

void __fastcall DpiAcpiHandleAcpiEventWork(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  bool v4; // si
  __int64 v5; // rdi
  __int64 v6; // rax
  void *v7; // rbx

  v4 = 0;
  while ( 1 )
  {
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)&dword_14016C0A0);
    qword_14016C0D8 = (__int64)KeGetCurrentThread();
    if ( v4 && !--dword_14016C0F0 )
    {
      KeSetEvent(&Event, 0, 0);
    }
    v5 = qword_14016C0E0;
    if ( (__int64 *)qword_14016C0E0 == &qword_14016C0E0 )
    {
      v5 = 0LL;
      ::IoWorkItem = 0LL;
    }
    else
    {
      if ( *(__int64 **)(qword_14016C0E0 + 8) != &qword_14016C0E0
        || (v6 = *(_QWORD *)qword_14016C0E0, *(_QWORD *)(*(_QWORD *)qword_14016C0E0 + 8LL) != qword_14016C0E0) )
      {
        __fastfail(3u);
      }
      qword_14016C0E0 = *(_QWORD *)qword_14016C0E0;
      *(_QWORD *)(v6 + 8) = &qword_14016C0E0;
      v4 = *(_DWORD *)(v5 + 24) == 2 && *(_DWORD *)(v5 + 28) == 4;
    }
    qword_14016C0D8 = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)&dword_14016C0A0);
    if ( !v5 )
    {
      break;
    }
    v7 = *(void **)(v5 + 16);
    DpiAcpiHandleAcpiEvent((unsigned int *)v5);
    ObfDereferenceObject(v7);
  }
  if ( IoWorkItem )
  {
    IoFreeWorkItem(IoWorkItem);
  }
}
