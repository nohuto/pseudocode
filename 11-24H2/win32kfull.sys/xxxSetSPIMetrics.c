/*
 * XREFs of ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     ?xxxSPISetMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@H@Z
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 *     DwmAsyncNotifyAnimationChange
 *     UserSetLastError
 *     ValidateExternalLogFont
 */

__int64 __fastcall xxxSetSPIMetrics(
        struct _UNICODE_STRING *a1,
        __int64 a2,
        struct tagMINIMIZEDMETRICS *a3,
        int a4,
        int *a5)
{
  unsigned int iWidth; // edi
  void *v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  __int64 UserSessionState; // rax
  int v13; // eax

  *a5 = 0;
  switch ( (_DWORD)a2 )
  {
    case ',':
      v13 = xxxSPISetMinMetrics(a1, a3, a4);
      goto LABEL_25;
    case '"':
      if ( !ValidateExternalLogFont((__int64)a3) )
      {
        goto LABEL_23;
      }
      v13 = SPISetIconTitleFont(a1, (struct tagLOGFONTW *)a3, a4);
      goto LABEL_25;
    case '*':
      if ( !ValidateExternalLogFont((__int64)&a3[1].iWidth)
        || !ValidateExternalLogFont((__int64)&a3[6].iWidth)
        || !ValidateExternalLogFont((__int64)&a3[11].iWidth)
        || !ValidateExternalLogFont((__int64)&a3[15].iArrange)
        || !ValidateExternalLogFont((__int64)&a3[20].iHorzGap) )
      {
        goto LABEL_23;
      }
      v13 = xxxSPISetNCMetrics(a1, (struct tagNONCLIENTMETRICSW *)a3, a4);
      goto LABEL_25;
    case '.':
      if ( !ValidateExternalLogFont((__int64)&a3->iArrange) )
      {
        goto LABEL_23;
      }
      v13 = SPISetIconMetrics(a1, (struct tagICONMETRICSW *)a3, a4);
LABEL_25:
      v11 = v13;
LABEL_26:
      *a5 = v11;
      return 1LL;
  }
  if ( (_DWORD)a2 != 73 )
  {
LABEL_23:
    UserSetLastError(87);
    return 0LL;
  }
  iWidth = a3->iWidth;
  v9 = (void *)ReferenceDwmApiPort(a1, a2);
  DwmAsyncNotifyAnimationChange(v9, iWidth, 0LL);
  if ( !a4 )
  {
    v11 = 0;
    goto LABEL_10;
  }
  v11 = SetWindowMetricInt(a1, 0x95u, iWidth);
  if ( v11 )
  {
LABEL_10:
    UserSessionState = W32GetUserSessionState(v10);
    if ( iWidth )
    {
      *(_DWORD *)(UserSessionState + 54352) |= 0x10000u;
    }
    else
    {
      *(_DWORD *)(UserSessionState + 54352) &= ~0x10000u;
    }
    goto LABEL_26;
  }
  return 1LL;
}
