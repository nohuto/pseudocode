/*
 * XREFs of WerpCheckOkToRegister @ 0x18008B050
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800899CC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpUnregisterFile @ 0x180089DE8 (WerpUnregisterFile.c)
 *     WerpRegisterMetadata @ 0x18008A0A8 (WerpRegisterMetadata.c)
 *     WerpRegisterMemoryBlockInternal @ 0x18008A5F4 (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterFile @ 0x18008A9D0 (WerpRegisterFile.c)
 *     WerpUnregisterMemoryBlock @ 0x18008AEAC (WerpUnregisterMemoryBlock.c)
 *     WerpUnregisterMetadata @ 0x18008BDC4 (WerpUnregisterMetadata.c)
 *     WerpUnregisterDumpCollection @ 0x1801224A0 (WerpUnregisterDumpCollection.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18012634C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x18015AF50 (WerpRegisterDumpCollection.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18008B13C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B198 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1FC (WerpValidatePebHeader.c)
 */

__int64 WerpCheckOkToRegister()
{
  __int64 v0; // rdi
  unsigned int v1; // ebx
  __int64 v2; // rdi

  v0 = WerpCurrentPeb();
  v1 = 0;
  if ( !v0 )
    return 1LL;
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR WerpAcquirePebLock failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      579);
    return 0LL;
  }
  else
  {
    v2 = *(_QWORD *)(v0 + 856);
    if ( v2 )
    {
      if ( (int)WerpValidatePebHeader(v2) < 0 )
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR WerpValidatePebHeader failed\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          596);
      else
        LOBYTE(v1) = *(_DWORD *)(v2 + 2264) == 0;
    }
    else
    {
      v1 = 1;
    }
    RtlReleasePebLock();
    return v1;
  }
}
