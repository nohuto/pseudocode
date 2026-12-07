/*
 * XREFs of LdrUnlockLoaderLock
 * Callers:
 *     TppIopExecuteCallback
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     LdrpGenericExceptionFilter
 *     LdrpLogError
 *     LdrpReleaseLoaderLock
 *     RtlRaiseStatus
 */

NTSTATUS LdrUnlockLoaderLock(ULONG Flags, PVOID Cookie)
{
  NTSTATUS v2; // ebx
  __int64 v3; // rcx

  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    if ( (Flags & 1) != 0 )
    {
      RtlRaiseStatus(STATUS_INVALID_PARAMETER_1);
    }
    return STATUS_INVALID_PARAMETER_1;
  }
  else
  {
    v2 = 0;
    if ( Cookie )
    {
      v3 = Flags & 1;
      if ( (unsigned __int64)Cookie >= 0x1000000000000000LL
        || ((LODWORD(NtCurrentTeb()->ClientId.UniqueThread) ^ ((unsigned __int64)Cookie >> 48)) & 0xFFF) != 0 )
      {
        if ( (_DWORD)v3 )
        {
          RtlRaiseStatus(STATUS_INVALID_PARAMETER_2);
        }
        return STATUS_INVALID_PARAMETER_2;
      }
      else if ( (_DWORD)v3 )
      {
        LdrpReleaseLoaderLock(v3, 0xDu, 0);
      }
      else
      {
        LdrpReleaseLoaderLock(v3, 0xEu, 0);
      }
    }
  }
  return v2;
}
