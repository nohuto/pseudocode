/*
 * XREFs of WerpAddDumpCollectionToPEB @ 0x18015FB00
 * Callers:
 *     WerpRegisterDumpCollection @ 0x18015FC84 (WerpRegisterDumpCollection.c)
 * Callees:
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpAddDumpCollectionToPEB(_QWORD *a1)
{
  struct _PEB *v3; // rdi
  unsigned int v4; // ebx
  __int64 WerRegistrationData; // rdi

  if ( a1 )
  {
    v3 = WerpCurrentPeb();
    if ( v3 )
    {
      v4 = -2147467259;
      if ( (int)WerpAcquirePebLock() >= 0 )
      {
        WerRegistrationData = (__int64)v3->WerRegistrationData;
        if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
        {
          if ( *(_DWORD *)(WerRegistrationData + 2312) >= 0x200u || *(_DWORD *)(WerRegistrationData + 2320) >= 4u )
          {
            v4 = -2147024774;
          }
          else
          {
            *a1 = *(_QWORD *)(WerRegistrationData + 2304);
            *(_QWORD *)(WerRegistrationData + 2304) = a1;
            _InterlockedIncrement((volatile signed __int32 *)(WerRegistrationData + 2312));
            _InterlockedIncrement((volatile signed __int32 *)(WerRegistrationData + 2320));
            v4 = 0;
          }
        }
        else
        {
          DbgPrintEx(
            0x96u,
            0,
            "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
            LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
            782);
        }
        RtlReleasePebLock();
      }
      else
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          772);
      }
      return v4;
    }
    else
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        766);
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
      758);
    return 2147942487LL;
  }
}
