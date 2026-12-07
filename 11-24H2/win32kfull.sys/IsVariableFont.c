/*
 * XREFs of ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 * Callers:
 *     ?dpNtmi@PFEOBJ@@QEAAKXZ
 *     ?GetRealizationInfo@RFONTOBJ@@QEAA?AV?$ReturnValueTracer@H@@PEAUtagFONT_REALIZATION_INFO2@@@Z
 *     cjCopyFontDataW
 *     vIFIMetricsToEnumLogFontExDvW
 * Callees:
 *     ?HasValidDesignVector@@YA_NPEBU_IFIMETRICS@@@Z
 *     Feature_3041626427__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall IsVariableFont(struct _IFIMETRICS *a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  char v3; // bl
  __int64 dpwszStyleName; // rax
  int v5; // ecx

  IsEnabledDeviceUsageNoInline = Feature_3041626427__private_IsEnabledDeviceUsageNoInline();
  if ( (a1->flInfo & 0x4000001) == 0 )
  {
    return 0;
  }
  v3 = 0;
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( a1->cjIfiExtra > 0xC )
    {
      dpwszStyleName = (unsigned int)a1[1].dpwszStyleName;
      if ( (_DWORD)dpwszStyleName )
      {
        goto LABEL_5;
      }
    }
    return 0;
  }
  if ( !HasValidDesignVector(a1) )
  {
    return 0;
  }
  dpwszStyleName = (unsigned int)a1[1].dpwszStyleName;
LABEL_5:
  if ( *(ULONG *)((char *)&a1->cjIfiExtra + dpwszStyleName) )
  {
    v5 = *(ULONG *)((char *)&a1->cjThis + dpwszStyleName);
    if ( v5 == 134248052 || v5 == 134248035 )
    {
      return 1;
    }
  }
  return v3;
}
