/*
 * XREFs of SmpExecuteCommand
 * Callers:
 *     SmpLoadDataFromRegistry
 *     SmpLoadDeferredSubsystem
 *     SmpRunSecureKernelTrustlets
 *     SmpStartCsr
 *     SmscpLoadSubSystemsForMuSession
 * Callees:
 *     SmpExecuteImage
 *     SmpInvokeAutoChk
 *     SmpLoadSubSystem
 *     SmpLogFailureString
 *     SmpParseCommandLine
 *     SmscpLoadSubSystem
 */

__int64 __fastcall SmpExecuteCommand(
        UNICODE_STRING *CommandLine,
        unsigned int a2,
        __int64 a3,
        int a4,
        PRTL_USER_PROCESS_INFORMATION ProcessInformation)
{
  _UNICODE_STRING *v7; // rbx
  PWCH Buffer; // rbp
  int v9; // edi
  __int64 v10; // r9
  int v12; // edx
  int v13; // eax
  int v14; // [rsp+20h] [rbp-68h]
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-48h] BYREF
  _UNICODE_STRING Source; // [rsp+50h] [rbp-38h] BYREF
  _UNICODE_STRING v17; // [rsp+60h] [rbp-28h] BYREF
  int v18; // [rsp+A8h] [rbp+20h] BYREF

  v18 = a4;
  UnicodeString = 0LL;
  v17 = 0LL;
  Source = 0LL;
  if ( (a4 & 1) == 0 )
  {
    v7 = &v17;
    Buffer = 0LL;
    if ( (a4 & 0x400) != 0 )
    {
      v7 = 0LL;
    }
    v9 = SmpParseCommandLine(CommandLine, &v18, &UnicodeString, v7, &Source);
    if ( v9 < 0 )
    {
      if ( CommandLine )
      {
        Buffer = CommandLine->Buffer;
      }
      v12 = 10121;
      goto LABEL_16;
    }
    if ( (v18 & 4) != 0 )
    {
      if ( SmpSoftBoot && !SmpBugcheckRecovery )
      {
        goto LABEL_8;
      }
      v13 = SmpInvokeAutoChk(&UnicodeString, v7, &Source, v18);
    }
    else if ( (v18 & 8) != 0 )
    {
      if ( SmpPrimarySmss )
      {
        v13 = SmpLoadSubSystem(&UnicodeString, v7, CommandLine, a2, v14, v18);
      }
      else
      {
        v13 = SmscpLoadSubSystem(&UnicodeString, v7, CommandLine, a2, v18);
      }
    }
    else
    {
      if ( (v18 & 0x10) != 0 )
      {
        v9 = -1073741772;
        SmpLogFailureString((__int64)"SmpExecuteCommand", 10159, (__int64)UnicodeString.Buffer, -1073741772);
LABEL_8:
        RtlFreeUnicodeString(&UnicodeString);
        RtlFreeUnicodeString(&Source);
        if ( v7 )
        {
          RtlFreeUnicodeString(&v17);
        }
        if ( v9 >= 0 )
        {
          return (unsigned int)v9;
        }
        if ( CommandLine )
        {
          Buffer = CommandLine->Buffer;
        }
        v12 = 10186;
LABEL_16:
        SmpLogFailureString((__int64)"SmpExecuteCommand", v12, (__int64)Buffer, v9);
        return (unsigned int)v9;
      }
      v13 = SmpExecuteImage(&UnicodeString, v7, CommandLine, v10, 0LL, v18, ProcessInformation);
    }
    v9 = v13;
    goto LABEL_8;
  }
  return 0LL;
}
