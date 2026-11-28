/*
 * XREFs of BfeIPsecIdValidate @ 0x1401904B8
 * Callers:
 *     IPSecValidateIPSecSa @ 0x140270088 (IPSecValidateIPSecSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     BfeArrayValidate @ 0x1401903F8 (BfeArrayValidate.c)
 *     BfeWstrValidate @ 0x1401905A8 (BfeWstrValidate.c)
 */

__int64 __fastcall BfeIPsecIdValidate(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax

  if ( !*(_QWORD *)a1 || (v2 = BfeWstrValidate()) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( !v3 || (v2 = BfeWstrValidate()) == 0 )
    {
      if ( *(_DWORD *)(a1 + 16) <= 4u )
        v4 = BfeArrayValidate(*(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 16));
      else
        v4 = WfpReportSysErrorAsNtStatus(v3, (int)"BfeIPsecIdValidate", -1071513560);
      v2 = v4;
    }
  }
  if ( v2 )
    WfpReportError(v2, (int)"BfeIPsecIdValidate");
  return v2;
}
