/*
 * XREFs of WerpAddRuntimeDllToPEB @ 0x18008C1A0
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800899CC (WerpRegisterRuntimeExceptionModule.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18008B13C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B198 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1FC (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpAddRuntimeDllToPEB(char *a1, _DWORD *a2)
{
  unsigned int v4; // ebx
  struct _PEB *v5; // rsi
  __int64 WerRegistrationData; // rsi
  _QWORD *v7; // rcx
  unsigned __int16 *v8; // rax
  int v9; // r9d
  int v10; // edx
  char *v11; // rcx
  char **v12; // rdx
  unsigned int v13; // eax

  v4 = 0;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      5176);
    return 2147942487LL;
  }
  *a2 = 0;
  v5 = WerpCurrentPeb();
  if ( !v5 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      5186);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      5194);
    return 2147500037LL;
  }
  WerRegistrationData = (__int64)v5->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    v7 = *(_QWORD **)(WerRegistrationData + 2296);
    if ( v7 )
    {
      do
      {
        v8 = (unsigned __int16 *)(v7 + 3);
        do
        {
          v9 = *(unsigned __int16 *)((char *)v8 + a1 - (char *)v7);
          v10 = *v8 - v9;
          if ( v10 )
            break;
          ++v8;
        }
        while ( v9 );
        if ( !v10 && v7[2] == *((_QWORD *)a1 + 2) )
        {
          *a2 = 1;
          goto LABEL_26;
        }
        v7 = (_QWORD *)*v7;
      }
      while ( v7 );
      v11 = *(char **)(WerRegistrationData + 2296);
      v12 = 0LL;
      v13 = 0;
      while ( v11 )
      {
        v12 = (char **)v11;
        v11 = *(char **)v11;
        ++v13;
      }
      if ( v13 >= 0x10 )
      {
        v4 = -2147024774;
      }
      else
      {
        if ( v12 )
          *v12 = a1;
        else
          *(_QWORD *)(WerRegistrationData + 2296) = a1;
        *(_QWORD *)a1 = 0LL;
      }
    }
    else
    {
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(WerRegistrationData + 2296) = a1;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      5204);
    v4 = -2147467259;
  }
LABEL_26:
  RtlReleasePebLock();
  return v4;
}
