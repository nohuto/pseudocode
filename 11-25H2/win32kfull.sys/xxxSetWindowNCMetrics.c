/*
 * XREFs of xxxSetWindowNCMetrics
 * Callers:
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     UserOnGreTextReady
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?GetTWIPSMetricById@@YAHPEAU_UNICODE_STRING@@IH@Z
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     __security_check_cookie
 *     CreateBitmapStrip
 *     GetSessionDpiMetrics
 *     memset_0
 *     xxxSetNCFonts
 */

__int64 __fastcall xxxSetWindowNCMetrics(struct _UNICODE_STRING *a1, struct tagNONCLIENTMETRICSW *a2, int a3)
{
  __int64 v6; // rdx
  unsigned int v7; // edi
  int iBorderWidth; // eax
  int v9; // ecx
  int v10; // esi
  int iPaddedBorderWidth; // ecx
  int v12; // eax
  int iScrollWidth; // ecx
  int iScrollHeight; // eax
  int v15; // ecx
  int iCaptionWidth; // eax
  __int64 v17; // rcx
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  __int64 iCaptionHeight; // rcx
  __int64 SessionDpiMetrics; // rax
  int iSmCaptionWidth; // edx
  int iMenuHeight; // r8d
  __int64 v24; // r9
  int iSmCaptionHeight; // ecx
  int v26; // edx
  int iMenuWidth; // eax
  int v28; // edx
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v32; // [rsp+20h] [rbp-E0h] BYREF
  int TWIPSMetricById; // [rsp+24h] [rbp-DCh]
  int v34; // [rsp+28h] [rbp-D8h]
  int v35; // [rsp+2Ch] [rbp-D4h]
  int v36; // [rsp+30h] [rbp-D0h]
  int v37; // [rsp+34h] [rbp-CCh]
  int v38; // [rsp+94h] [rbp-6Ch]
  int v39; // [rsp+98h] [rbp-68h]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+FCh] [rbp-4h]
  int v42; // [rsp+214h] [rbp+114h]

  memset_0(&v32, 0, 0x1F8uLL);
  v7 = 0;
  if ( !(unsigned int)xxxSetNCFonts(a1, (unsigned __int64)a2) )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    v32 = 504;
    if ( a3 >= 0 )
    {
      TWIPSMetricById = a3;
    }
    else
    {
      TWIPSMetricById = GetTWIPSMetricById(a1, 0x88u, 0xFFFFFFF1);
    }
    v34 = GetTWIPSMetricById(a1, 0x98u, 0xFFFFFF10);
    v35 = GetTWIPSMetricById(a1, 0x99u, 0xFFFFFF10);
    v36 = GetTWIPSMetricById(a1, 0x89u, 0xFFFFFEF2);
    v37 = GetTWIPSMetricById(a1, 0x8Au, 0xFFFFFEF2);
    v38 = GetTWIPSMetricById(a1, 0x8Cu, 0xFFFFFF3D);
    v39 = GetTWIPSMetricById(a1, 0x8Du, 0xFFFFFF3D);
    v40 = GetTWIPSMetricById(a1, 0x8Fu, 0xFFFFFEF2);
    v41 = GetTWIPSMetricById(a1, 0x90u, 0xFFFFFEF2);
    v42 = GetTWIPSMetricById(a1, 0x9Eu, 0);
    a2 = (struct tagNONCLIENTMETRICSW *)&v32;
  }
  iBorderWidth = a2->iBorderWidth;
  if ( iBorderWidth <= 1 )
  {
    iBorderWidth = 1;
LABEL_6:
    v9 = iBorderWidth;
    goto LABEL_7;
  }
  v9 = 50;
  if ( iBorderWidth < 50 )
  {
    goto LABEL_6;
  }
LABEL_7:
  a2->iBorderWidth = v9;
  v10 = 8;
  iPaddedBorderWidth = a2->iPaddedBorderWidth;
  v12 = 100;
  if ( iPaddedBorderWidth <= 0 )
  {
    iPaddedBorderWidth = 0;
  }
  if ( iPaddedBorderWidth < 100 )
  {
    v12 = iPaddedBorderWidth;
  }
  iScrollWidth = 8;
  a2->iPaddedBorderWidth = v12;
  if ( a2->iScrollWidth > 8 )
  {
    iScrollWidth = a2->iScrollWidth;
  }
  iScrollHeight = a2->iScrollHeight;
  a2->iScrollWidth = iScrollWidth;
  v15 = 8;
  if ( iScrollHeight > 8 )
  {
    v15 = iScrollHeight;
  }
  iCaptionWidth = a2->iCaptionWidth;
  a2->iScrollHeight = v15;
  v17 = 8LL;
  if ( iCaptionWidth > 8 )
  {
    v17 = (unsigned int)iCaptionWidth;
  }
  a2->iCaptionWidth = v17;
  UserSessionState = W32GetUserSessionState(v17, v6);
  iCaptionHeight = (unsigned int)a2->iCaptionHeight;
  if ( (int)iCaptionHeight <= *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 5116LL) + 2 )
  {
    iCaptionHeight = (unsigned int)(*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(iCaptionHeight, v19) + 21056) + 5116LL)
                                  + 2);
  }
  a2->iCaptionHeight = iCaptionHeight;
  SessionDpiMetrics = GetSessionDpiMetrics(iCaptionHeight, v19);
  iSmCaptionWidth = 8;
  iMenuHeight = a2->iMenuHeight;
  v24 = SessionDpiMetrics;
  if ( a2->iSmCaptionWidth > 8 )
  {
    iSmCaptionWidth = a2->iSmCaptionWidth;
  }
  iSmCaptionHeight = a2->iSmCaptionHeight;
  a2->iSmCaptionWidth = iSmCaptionWidth;
  v26 = *(_DWORD *)(SessionDpiMetrics + 52);
  iMenuWidth = a2->iMenuWidth;
  v28 = v26 + 2;
  if ( iSmCaptionHeight <= v28 )
  {
    iSmCaptionHeight = v28;
  }
  a2->iSmCaptionHeight = iSmCaptionHeight;
  if ( iMenuWidth > 8 )
  {
    v10 = iMenuWidth;
  }
  a2->iMenuWidth = v10;
  if ( iMenuHeight <= *(_DWORD *)(v24 + 36) )
  {
    iMenuHeight = *(_DWORD *)(v24 + 36);
  }
  a2->iMenuHeight = iMenuHeight;
  SetNCMetrics(a2);
  LOBYTE(v7) = (unsigned int)CreateBitmapStrip(v30, v29) != 0;
  return v7;
}
