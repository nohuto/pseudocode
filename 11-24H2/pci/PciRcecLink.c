/*
 * XREFs of PciRcecLink @ 0x1400647B0
 * Callers:
 *     PciRcecAddDevice @ 0x14006428C (PciRcecAddDevice.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciRcecLink(struct _IO_REMOVE_LOCK *a1, _QWORD *a2)
{
  NTSTATUS result; // eax
  _QWORD *v5; // rcx
  _QWORD *v6; // rax

  a2[9] = 0LL;
  result = IoAcquireRemoveLockEx(a1 + 1, a2, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    a2[9] = a1;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    v5 = (_QWORD *)qword_140044948;
    v6 = a2 + 7;
    if ( *(__int64 **)qword_140044948 != &PciRcecList )
      __fastfail(3u);
    *v6 = &PciRcecList;
    a2[8] = v5;
    *v5 = v6;
    qword_140044948 = (__int64)(a2 + 7);
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    return 0;
  }
  return result;
}
