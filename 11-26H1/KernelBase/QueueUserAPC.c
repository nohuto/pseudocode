/*
 * XREFs of QueueUserAPC @ 0x1800CC420
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     DbgPrint_0 @ 0x1801308D0 (DbgPrint_0.c)
 */

DWORD __stdcall QueueUserAPC(PAPCFUNC pfnAPC, HANDLE hThread, ULONG_PTR dwData)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  __int128 pvBuffer; // [rsp+40h] [rbp-38h] BYREF

  pvBuffer = 0LL;
  v6 = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, &pvBuffer, 0x10uLL, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    DbgPrint_0(
      "SXS: %s failing because RtlQueryInformationActivationContext() returned status %08lx\n",
      "QueueUserAPC2",
      v6);
    BaseSetLastNTError(v7);
    return 0;
  }
  else
  {
    v8 = pvBuffer;
    if ( (BYTE8(pvBuffer) & 1) != 0 )
      v8 = -1LL;
    v9 = NtQueueApcThreadEx2(hThread, 0LL, 0, RtlDispatchAPC, pfnAPC, (PVOID)dwData, (PVOID)v8);
    if ( v9 < 0 )
    {
      BaseSetLastNTError(v9);
      return 0;
    }
    else
    {
      return 1;
    }
  }
}
