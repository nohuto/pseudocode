/*
 * XREFs of QueueUserAPC2 @ 0x1800CF2A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     DbgPrint_0 @ 0x1801308D0 (DbgPrint_0.c)
 */

BOOL __cdecl QueueUserAPC2(PAPCFUNC ApcRoutine, HANDLE Thread, ULONG_PTR Data, QUEUE_USER_APC_FLAGS Flags)
{
  NTSTATUS v8; // eax
  NTSTATUS v9; // ebx
  __int64 ApcArgument3; // rcx
  ULONG v11; // r8d
  int v12; // eax
  __int128 pvBuffer; // [rsp+40h] [rbp-38h] BYREF

  pvBuffer = 0LL;
  if ( (Flags & 0xFFFEFFFE) != 0 )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    v8 = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, &pvBuffer, 0x10uLL, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      DbgPrint_0(
        "SXS: %s failing because RtlQueryInformationActivationContext() returned status %08lx\n",
        "QueueUserAPC2",
        v8);
      BaseSetLastNTError(v9);
      return 0;
    }
    else
    {
      ApcArgument3 = pvBuffer;
      if ( (BYTE8(pvBuffer) & 1) != 0 )
        ApcArgument3 = -1LL;
      v11 = Flags & 1 | 0x10000;
      if ( (Flags & 0x10000) == 0 )
        v11 = Flags & 1;
      v12 = NtQueueApcThreadEx2(Thread, 0LL, v11, RtlDispatchAPC, ApcRoutine, (PVOID)Data, (PVOID)ApcArgument3);
      if ( v12 < 0 )
      {
        BaseSetLastNTError(v12);
        return 0;
      }
      else
      {
        return 1;
      }
    }
  }
}
