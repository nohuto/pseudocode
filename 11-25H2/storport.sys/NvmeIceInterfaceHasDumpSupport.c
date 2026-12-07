/*
 * XREFs of NvmeIceInterfaceHasDumpSupport
 * Callers:
 *     RaUnitStorageGetDumpInfoIoctl
 * Callees:
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline
 */

char __fastcall NvmeIceInterfaceHasDumpSupport(_QWORD *a1)
{
  int IsEnabledNoReportingNoInline; // eax
  char v3; // dl
  bool v5; // zf

  IsEnabledNoReportingNoInline = Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline();
  v3 = 0;
  if ( IsEnabledNoReportingNoInline )
  {
    if ( !a1 )
    {
      return 0;
    }
    v5 = a1[6] == 0LL;
    goto LABEL_7;
  }
  if ( a1 )
  {
    v5 = a1[6] == 0LL;
LABEL_7:
    if ( !v5 && a1[9] && a1[10] && a1[11] && a1[12] && a1[13] )
    {
      if ( a1[14] )
      {
        return 1;
      }
    }
  }
  return v3;
}
