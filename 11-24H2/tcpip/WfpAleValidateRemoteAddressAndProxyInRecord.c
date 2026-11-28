/*
 * XREFs of WfpAleValidateRemoteAddressAndProxyInRecord @ 0x140126BA0
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1400A7244 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleLogRemoteAddressAndProxyValidation @ 0x140126CE4 (WfpAleLogRemoteAddressAndProxyValidation.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleValidateRemoteAddressAndProxyInRecord(int *a1, unsigned __int16 a2, _QWORD *a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // rbx
  unsigned __int8 IsIpInRecord; // bp
  int v6; // edi
  _QWORD *v9; // rsi
  unsigned __int8 IsProxyInRecord; // r14
  int *v11; // rdx
  __int128 *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  int v16; // [rsp+34h] [rbp-44h] BYREF
  __int128 v17; // [rsp+38h] [rbp-40h] BYREF

  v3 = (_QWORD *)a3[9];
  v4 = 0LL;
  v16 = 0;
  IsIpInRecord = 0;
  v6 = (int)a3;
  v17 = 0LL;
  if ( !v3 || (v9 = (_QWORD *)*v3) == 0LL && (a3[7] || a3[8]) )
  {
    IsProxyInRecord = 1;
    v9 = a3;
  }
  else
  {
    IsProxyInRecord = NetioNrtIsProxyInRecord(a3, v9 + 13);
    if ( !IsProxyInRecord )
      goto LABEL_13;
  }
  if ( a2 == 2 )
  {
    v11 = &v16;
    v16 = *a1;
    v12 = 0LL;
LABEL_12:
    IsIpInRecord = NetioNrtIsIpInRecord(v9, v11, v12);
    goto LABEL_13;
  }
  if ( a2 == 23 )
  {
    v12 = &v17;
    v11 = 0LL;
    v17 = *(_OWORD *)a1;
    goto LABEL_12;
  }
LABEL_13:
  WfpAleLogRemoteAddressAndProxyValidation((_DWORD)a1, a2, v6, IsProxyInRecord, IsIpInRecord);
  if ( !IsProxyInRecord || !IsIpInRecord )
  {
    v14 = WfpReportSysErrorAsNtStatus(v13, (int)"WfpAleValidateRemoteAddressAndProxyInRecord", -1073741790);
    v4 = v14;
    if ( v14 )
      WfpReportError(v14, (int)"WfpAleValidateRemoteAddressAndProxyInRecord");
  }
  return v4;
}
