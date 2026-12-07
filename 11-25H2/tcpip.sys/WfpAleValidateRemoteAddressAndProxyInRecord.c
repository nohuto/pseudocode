/*
 * XREFs of WfpAleValidateRemoteAddressAndProxyInRecord
 * Callers:
 *     WfpAleAuthorizeConnect
 * Callees:
 *     __security_check_cookie
 *     WfpAleLogRemoteAddressAndProxyValidation
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleValidateRemoteAddressAndProxyInRecord(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 *v3; // rsi
  __int64 v4; // rbx
  unsigned __int8 IsIpInRecord; // bp
  __int64 v9; // rsi
  unsigned __int8 IsProxyInRecord; // r14
  __int64 v11; // rcx
  __int64 v12; // rax

  v3 = *(__int64 **)(a3 + 72);
  v4 = 0LL;
  IsIpInRecord = 0;
  if ( !v3 || (v9 = *v3) == 0 && (*(_QWORD *)(a3 + 56) || *(_QWORD *)(a3 + 64)) )
  {
    IsProxyInRecord = 1;
    v9 = a3;
  }
  else
  {
    IsProxyInRecord = NetioNrtIsProxyInRecord(a3, v9 + 104);
    if ( !IsProxyInRecord )
    {
      goto LABEL_11;
    }
  }
  if ( a2 == 2 || a2 == 23 )
  {
    IsIpInRecord = NetioNrtIsIpInRecord(v9);
  }
LABEL_11:
  WfpAleLogRemoteAddressAndProxyValidation(a1, a2, (const wchar_t *)a3, IsProxyInRecord, IsIpInRecord);
  if ( !IsProxyInRecord || !IsIpInRecord )
  {
    v12 = WfpReportSysErrorAsNtStatus(v11, "WfpAleValidateRemoteAddressAndProxyInRecord", -1073741790);
    v4 = v12;
    if ( v12 )
    {
      WfpReportError(v12, "WfpAleValidateRemoteAddressAndProxyInRecord");
    }
  }
  return v4;
}
