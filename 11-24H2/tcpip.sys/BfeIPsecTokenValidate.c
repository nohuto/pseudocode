/*
 * XREFs of BfeIPsecTokenValidate
 * Callers:
 *     BfeArrayValidate
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall BfeIPsecTokenValidate(_DWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  v1 = 0LL;
  if ( *a1 > 1u || a1[1] > 1u || a1[2] >= 2u )
  {
    v2 = WfpReportSysErrorAsNtStatus((__int64)a1, "BfeIPsecTokenValidate", -1071513571);
    v1 = v2;
    if ( v2 )
    {
      WfpReportError(v2, "BfeIPsecTokenValidate");
    }
  }
  return v1;
}
