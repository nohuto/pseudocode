/*
 * XREFs of WfpAleCaptureTokenInformation @ 0x1400E1BC0
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1400E1370 (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400E1D78 (WfpAleAcquireTokenInformationFromToken.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleCaptureTokenInformation(PACCESS_TOKEN Token, _QWORD *a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  HANDLE v6; // rdi
  __int64 v7; // rbx
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  PVOID v10; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // [rsp+40h] [rbp-58h] BYREF
  PVOID TokenInformation; // [rsp+48h] [rbp-50h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-48h] BYREF
  __int64 v17; // [rsp+58h] [rbp-40h]
  __int64 v18; // [rsp+60h] [rbp-38h]
  __int64 v19; // [rsp+68h] [rbp-30h]

  LOBYTE(v14) = 1;
  v17 = 0LL;
  Handle = 0LL;
  v4 = ObOpenObjectByPointer(Token, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
  if ( v4 )
  {
    v12 = WfpReportSysErrorAsNtStatus(v5, (int)"ObOpenObjectByPointer", v4);
    v7 = v12;
    if ( v12 )
    {
      WfpReportError(v12, (int)"WfpAleOpenTokenObjectByPointer");
LABEL_18:
      WfpReportError(v7, (int)"WfpAleCaptureTokenInformation");
      return v7;
    }
    v6 = 0LL;
  }
  else
  {
    v6 = Handle;
  }
  v18 = ALE_LUID_NULL;
  v19 = ALE_LUID_NULL;
  v7 = 0LL;
  TokenInformation = 0LL;
  v8 = SeQueryInformationToken(Token, TokenStatistics, &TokenInformation);
  if ( v8 )
  {
    v13 = WfpReportSysErrorAsNtStatus(v9, (int)"SeQueryInformationToken", v8);
    v10 = TokenInformation;
    v7 = v13;
  }
  else
  {
    v10 = TokenInformation;
    v18 = *(_QWORD *)TokenInformation;
    v19 = *((_QWORD *)TokenInformation + 6);
  }
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  if ( !v7 )
  {
    v7 = WfpAleAcquireTokenInformationFromToken(Token, (__int64)&v14);
    if ( !v7 )
      *a2 = v17;
  }
  if ( v6 && (_BYTE)v14 )
    ObCloseHandle(v6, 0);
  if ( v7 )
    goto LABEL_18;
  return v7;
}
