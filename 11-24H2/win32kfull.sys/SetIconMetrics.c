/*
 * XREFs of SetIconMetrics
 * Callers:
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 *     UserOnGreTextReady
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?GetLocalizedInt@@YAHIH@Z
 *     ?GetTWIPSMetricById@@YAHPEAU_UNICODE_STRING@@IH@Z
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SetIconMetrics(struct _UNICODE_STRING *a1, struct tagICONMETRICSW *a2)
{
  __int64 v4; // rcx
  unsigned int LocalizedInt; // eax
  unsigned int v6; // eax
  __int64 v7; // rcx
  int iHorzSpacing; // eax
  __int64 v9; // rcx
  int iVertSpacing; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  INT v14; // ebx
  __int64 UserSessionState; // rax
  INT v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  INT v20; // ebx
  __int64 v21; // rax
  INT v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v27; // rax
  __int64 v28; // [rsp+28h] [rbp-A0h]
  _DWORD v29[4]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v30[4]; // [rsp+40h] [rbp-88h] BYREF
  int TWIPSMetricById; // [rsp+44h] [rbp-84h]
  int v32; // [rsp+48h] [rbp-80h]
  int v33; // [rsp+4Ch] [rbp-7Ch]

  memset_0(v30, 0, 0x6CuLL);
  if ( !(unsigned int)SetIconFonts(a1, a2) )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    LODWORD(v28) = 0;
    v29[0] = 0;
    FastGetProfileIntFromID((__int64)a1, 23LL, 66LL, 1LL, (__int64)v29, v28);
    v33 = v29[0];
    LocalizedInt = GetLocalizedInt(113LL);
    TWIPSMetricById = GetTWIPSMetricById(a1, 0x40u, LocalizedInt);
    v6 = GetLocalizedInt(114LL);
    v32 = GetTWIPSMetricById(a1, 0x41u, v6);
    a2 = (struct tagICONMETRICSW *)v30;
  }
  v7 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
  iHorzSpacing = a2->iHorzSpacing;
  if ( iHorzSpacing <= *(_DWORD *)(v7 + 2304) )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056);
    iHorzSpacing = *(_DWORD *)(v7 + 2304);
  }
  a2->iHorzSpacing = iHorzSpacing;
  v9 = *(_QWORD *)(W32GetUserSessionState(v7) + 21056);
  iVertSpacing = a2->iVertSpacing;
  if ( iVertSpacing <= *(_DWORD *)(v9 + 2308) )
  {
    iVertSpacing = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v9) + 21056) + 2308LL);
  }
  v11 = (unsigned int)a2->iHorzSpacing;
  a2->iVertSpacing = iVertSpacing;
  SetDpiDepSysMet(18LL, v11);
  SetDpiDepSysMet(19LL, (unsigned int)a2->iVertSpacing);
  v13 = *(_QWORD *)(W32GetUserSessionState(v12) + 21056);
  v14 = *(unsigned __int16 *)(v13 + 6998);
  UserSessionState = W32GetUserSessionState(v13);
  v16 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 2356LL), 96, v14);
  v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 21056);
  *(_DWORD *)(v18 + 2476) = v16;
  v19 = *(_QWORD *)(W32GetUserSessionState(v18) + 21056);
  v20 = *(unsigned __int16 *)(v19 + 6998);
  v21 = W32GetUserSessionState(v19);
  v22 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v21 + 21056) + 2360LL), 96, v20);
  v24 = *(_QWORD *)(W32GetUserSessionState(v23) + 21056);
  *(_DWORD *)(v24 + 2480) = v22;
  if ( a2->iTitleWrap )
  {
    v25 = W32GetUserSessionState(v24);
    *(_DWORD *)(v25 + 54352) |= 0x200000u;
  }
  else
  {
    v27 = W32GetUserSessionState(v24);
    *(_DWORD *)(v27 + 54352) &= ~0x200000u;
  }
  return 1LL;
}
