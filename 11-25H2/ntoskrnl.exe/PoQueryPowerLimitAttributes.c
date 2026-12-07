/*
 * XREFs of PoQueryPowerLimitAttributes
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

NTSTATUS PoQueryPowerLimitAttributes(
        PVOID PowerLimitRequest,
        ULONG BufferCount,
        PPOWER_LIMIT_ATTRIBUTES Buffer,
        PULONG AttributeCount)
{
  NTSTATUS v4; // ebx
  __int64 v8; // rdi
  __int64 v9; // rax

  v4 = 0;
  if ( !PowerLimitRequest || !AttributeCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = *((_QWORD *)PowerLimitRequest + 8);
  PopAcquireRwLockShared((volatile signed __int64 *)(v8 + 32));
  *AttributeCount = *(_DWORD *)(v8 + 72);
  if ( Buffer && (v9 = *(unsigned int *)(v8 + 72), BufferCount >= (unsigned int)v9) )
  {
    memmove(Buffer, *(const void **)(v8 + 80), 36 * v9);
  }
  else
  {
    v4 = STATUS_BUFFER_TOO_SMALL;
  }
  PopReleaseRwLock((signed __int64 *)(v8 + 32));
  return v4;
}
