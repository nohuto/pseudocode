/*
 * XREFs of WerpAddMetadataToPEB @ 0x1800A5E5C
 * Callers:
 *     WerpRegisterMetadata @ 0x1800A65FC (WerpRegisterMetadata.c)
 * Callees:
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpAddMetadataToPEB(_QWORD *a1)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  __int64 v4; // rdi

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
          856);
      }
      else
      {
        v4 = *(_QWORD *)(v2 + 856);
        if ( v4 && (int)WerpValidatePebHeader(v4) >= 0 )
        {
          if ( *(_DWORD *)(v4 + 2312) >= 0x200u || *(_DWORD *)(v4 + 2316) >= 8u )
          {
            v3 = -2147024774;
          }
          else
          {
            *a1 = *(_QWORD *)(v4 + 2288);
            *(_QWORD *)(v4 + 2288) = a1;
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 2312));
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 2316));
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
            866);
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
        850);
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
      842);
    return 2147942487LL;
  }
}
