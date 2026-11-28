/*
 * XREFs of WerpCheckOkToRegister @ 0x1800A7678
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800A601C (WerpRegisterRuntimeExceptionModule.c)
 *     WerpUnregisterFile @ 0x1800A63EC (WerpUnregisterFile.c)
 *     WerpRegisterMetadata @ 0x1800A65FC (WerpRegisterMetadata.c)
 *     WerpRegisterMemoryBlockInternal @ 0x1800A6C40 (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterFile @ 0x1800A701C (WerpRegisterFile.c)
 *     WerpUnregisterMemoryBlock @ 0x1800A74C8 (WerpUnregisterMemoryBlock.c)
 *     WerpUnregisterMetadata @ 0x1800A83A0 (WerpUnregisterMetadata.c)
 *     WerpUnregisterDumpCollection @ 0x180125AD4 (WerpUnregisterDumpCollection.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18012C24C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x18015FC84 (WerpRegisterDumpCollection.c)
 * Callees:
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 */

__int64 WerpCheckOkToRegister()
{
  __int64 v0; // rdi
  __int64 v1; // rdi
  BOOL v2; // ebx

  v0 = WerpCurrentPeb();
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
    v1 = *(_QWORD *)(v0 + 856);
    if ( v1 )
    {
      if ( (int)WerpValidatePebHeader(v1) < 0 )
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR WerpValidatePebHeader failed\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          596);
        v2 = 0;
      }
      else
      {
        v2 = *(_DWORD *)(v1 + 2264) == 0;
      }
    }
    else
    {
      v2 = 1;
    }
    RtlReleasePebLock();
    return v2;
  }
}
