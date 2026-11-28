/*
 * XREFs of WfpRegNotifyOnChange @ 0x140174720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall WfpRegNotifyOnChange(__int64 a1)
{
  struct _KEVENT *v2; // rcx
  NTSTATUS result; // eax

  if ( a1 )
  {
    v2 = *(struct _KEVENT **)(a1 + 80);
    if ( v2 )
    {
      return KeSetEvent(v2, 0, 0);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), 0LL);
      return ZwNotifyChangeKey(
               *(HANDLE *)a1,
               0LL,
               (PIO_APC_ROUTINE)(a1 + 48),
               (PVOID)1,
               (PIO_STATUS_BLOCK)(a1 + 32),
               4u,
               *(_BYTE *)(a1 + 8),
               0LL,
               0,
               1u);
    }
  }
  return result;
}
