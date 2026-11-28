/*
 * XREFs of WerpAddGatherToPEB @ 0x1800A6EA0
 * Callers:
 *     WerpRegisterMemoryBlockInternal @ 0x1800A6C40 (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterFile @ 0x1800A701C (WerpRegisterFile.c)
 * Callees:
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpAddGatherToPEB(_QWORD *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // rbx

  if ( a1 )
  {
    v2 = WerpCurrentPeb();
    if ( v2 )
    {
      v3 = -2147467259;
      if ( (int)WerpAcquirePebLock() < 0 )
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          942);
      }
      else
      {
        v4 = *(_QWORD *)(v2 + 856);
        if ( v4 && (int)WerpValidatePebHeader(v4) >= 0 )
        {
          if ( *(_DWORD *)(v4 + 2312) >= 0x200u )
          {
            v3 = -2147024774;
          }
          else
          {
            *a1 = *(_QWORD *)(v4 + 2280);
            *(_QWORD *)(v4 + 2280) = a1;
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 2312));
            v3 = 0;
          }
        }
        else
        {
          DbgPrintEx(
            0x96u,
            0,
            "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
            LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
            952);
        }
        RtlReleasePebLock();
      }
      return v3;
    }
    else
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        934);
      return 2147500037LL;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      926);
    return 2147942487LL;
  }
}
