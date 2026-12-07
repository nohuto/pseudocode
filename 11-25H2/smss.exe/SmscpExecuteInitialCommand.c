/*
 * XREFs of SmscpExecuteInitialCommand
 * Callers:
 *     SmscMain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpExecuteImage
 *     SmpInvokeAutoChk
 *     SmpLoadSubSystem
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpParseCommandLine
 *     SmscpLoadSubSystem
 */

__int64 __fastcall SmscpExecuteInitialCommand(unsigned int a1, _DWORD *a2, __int64 a3)
{
  int v6; // eax
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // r14
  int v10; // ebx
  __int64 result; // rax
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // r8
  signed __int32 v15[8]; // [rsp+0h] [rbp-100h] BYREF
  __int64 v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING CurrentDirectory; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING Source; // [rsp+68h] [rbp-98h] BYREF
  _RTL_USER_PROCESS_INFORMATION ProcessHandle; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v22[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v23; // [rsp+110h] [rbp+10h]
  int v24; // [rsp+118h] [rbp+18h]
  int v25; // [rsp+11Ch] [rbp+1Ch]
  _RTL_USER_PROCESS_INFORMATION v26; // [rsp+120h] [rbp+20h]
  char v27; // [rsp+188h] [rbp+88h]
  _BYTE v28[183]; // [rsp+189h] [rbp+89h] BYREF

  memset_0(&ProcessHandle, 0, sizeof(ProcessHandle));
  v6 = 2080;
  if ( (*a2 & 8) != 0 )
  {
    v6 = 10272;
    if ( (*a2 & 6) == 2 )
    {
      v6 = 14368;
    }
  }
  v17 = v6;
  UnicodeString = 0LL;
  CurrentDirectory = 0LL;
  Source = 0LL;
  v7 = SmpParseCommandLine((_OWORD *)a3, &v17, &UnicodeString, &CurrentDirectory, &Source);
  v9 = 0LL;
  v10 = v7;
  if ( v7 < 0 )
  {
    if ( a3 )
    {
      v12 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v12 = 0LL;
    }
    SmpLogFailureString((__int64)"SmpExecuteCommand", 10121, v12, v7);
    goto LABEL_13;
  }
  if ( (v17 & 4) == 0 )
  {
    if ( (v17 & 8) != 0 )
    {
      if ( SmpPrimarySmss )
      {
        v13 = SmpLoadSubSystem(&UnicodeString, &CurrentDirectory, (PCUNICODE_STRING)a3, a1, v16, v17);
      }
      else
      {
        v13 = SmscpLoadSubSystem(&UnicodeString, &CurrentDirectory, (PCUNICODE_STRING)a3, a1, v17);
      }
    }
    else
    {
      if ( (v17 & 0x10) != 0 )
      {
        v10 = -1073741772;
        SmpLogFailureString((__int64)"SmpExecuteCommand", 10159, (__int64)UnicodeString.Buffer, -1073741772);
        RtlFreeUnicodeString(&UnicodeString);
        RtlFreeUnicodeString(&Source);
        RtlFreeUnicodeString(&CurrentDirectory);
        goto LABEL_28;
      }
      v13 = SmpExecuteImage(&UnicodeString, &CurrentDirectory, (PCUNICODE_STRING)a3, v8, 0LL, v17, &ProcessHandle);
    }
    goto LABEL_31;
  }
  if ( !SmpSoftBoot || SmpBugcheckRecovery )
  {
    v13 = SmpInvokeAutoChk(&UnicodeString, &CurrentDirectory, &Source, v17);
LABEL_31:
    v10 = v13;
  }
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&Source);
  RtlFreeUnicodeString(&CurrentDirectory);
  if ( v10 < 0 )
  {
LABEL_28:
    if ( a3 )
    {
      v14 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      v14 = 0LL;
    }
    SmpLogFailureString((__int64)"SmpExecuteCommand", 10186, v14, v10);
LABEL_13:
    *(_DWORD *)SmscpSharedWindow = 1;
    _InterlockedOr(v15, 0);
    *((_DWORD *)SmscpSharedWindow + 2) = 1084;
    *((_DWORD *)SmscpSharedWindow + 1) = v10;
    *((_QWORD *)SmscpSharedWindow + 2) = &SmscpExecuteInitialCommand;
    if ( a3 )
    {
      v9 = *(_QWORD *)(a3 + 8);
    }
    SmpLogFailureString((__int64)"SmscpExecuteInitialCommand", 1085, v9, v10);
    return (unsigned int)v10;
  }
  v22[0] = 0LL;
  *(_DWORD *)SmscpSharedWindow = 2;
  v23 = 0LL;
  v25 = 0;
  v22[1] = 0LL;
  memset_0(v28, 0, 0xAFuLL);
  v26 = ProcessHandle;
  v27 = 0;
  v24 = 3;
  result = RtlSendMsgToSm((__int64)SmpApiConnectionPort, (__int64)v22);
  v10 = result;
  if ( (int)result < 0 )
  {
    SmpLogFailure((__int64)"SmscpExecuteInitialCommand", 1105, result);
    *(_DWORD *)SmscpSharedWindow = 1;
    _InterlockedOr(v15, 0);
    *((_DWORD *)SmscpSharedWindow + 2) = 1107;
    *((_DWORD *)SmscpSharedWindow + 1) = v10;
    *((_QWORD *)SmscpSharedWindow + 2) = &SmscpExecuteInitialCommand;
    NtTerminateProcess(ProcessHandle.ProcessHandle, v10);
    return (unsigned int)v10;
  }
  return result;
}
