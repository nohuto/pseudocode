/*
 * XREFs of WerpUnregisterFile @ 0x1800A63EC
 * Callers:
 *     WerUnregisterFile @ 0x1800A63E0 (WerUnregisterFile.c)
 *     WerpRegisterFile @ 0x1800A701C (WerpRegisterFile.c)
 * Callees:
 *     _FindFileByPath @ 0x1800A62B4 (_FindFileByPath.c)
 *     _DeleteElement_0 @ 0x1800A69D0 (_DeleteElement_0.c)
 *     WerpCheckOkToRegister @ 0x1800A7678 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpUnregisterFile(wchar_t *String2)
{
  __int64 v2; // rdi
  unsigned int FileByPath; // ebx
  __int64 v4; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  if ( String2 )
  {
    if ( (unsigned int)WerpCheckOkToRegister() )
    {
      v2 = WerpCurrentPeb();
      if ( v2 )
      {
        FileByPath = -2147467259;
        if ( (int)WerpAcquirePebLock() < 0 )
        {
          DbgPrintEx(
            0x96u,
            0,
            "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
            LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
            1623);
        }
        else
        {
          v4 = *(_QWORD *)(v2 + 856);
          if ( v4 && (int)WerpValidatePebHeader(v4) >= 0 )
          {
            FileByPath = FindFileByPath(String2, &v7, &v6);
            if ( !FileByPath )
              FileByPath = DeleteElement_0(v4, v7, v6);
          }
          else
          {
            DbgPrintEx(
              0x96u,
              0,
              "WER/CrashAPI/%u:%u: ERROR PEB is not initialized\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              1633);
          }
          RtlReleasePebLock();
        }
        return FileByPath;
      }
      else
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          1617);
        return 2147500037LL;
      }
    }
    else
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        1609);
      return 2147947423LL;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1603);
    return 2147942487LL;
  }
}
