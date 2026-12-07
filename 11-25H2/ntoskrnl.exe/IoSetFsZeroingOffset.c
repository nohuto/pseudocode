/*
 * XREFs of IoSetFsZeroingOffset
 * Callers:
 *     <none>
 * Callees:
 *     IopIrpHasExtensionType
 */

NTSTATUS IoSetFsZeroingOffset(PIRP Irp, ULONG ZeroingOffset)
{
  NTSTATUS v2; // r8d
  __int64 v3; // r9
  int v4; // r10d

  if ( !IopIrpHasExtensionType((__int64)Irp, 4u, 0LL, Irp) )
  {
    return STATUS_NOT_FOUND;
  }
  *(_DWORD *)(*(_QWORD *)(v3 + 200) + 40LL) = v4;
  return v2;
}
