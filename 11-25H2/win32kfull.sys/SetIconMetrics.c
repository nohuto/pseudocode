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
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int LocalizedInt; // eax
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int iHorzSpacing; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int iVertSpacing; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  INT v18; // ebx
  __int64 v19; // rdx
  __int64 UserSessionState; // rax
  INT v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  INT v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rax
  INT v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v37; // rax
  __int64 v38; // [rsp+28h] [rbp-A0h]
  _DWORD v39[4]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v40[4]; // [rsp+40h] [rbp-88h] BYREF
  int TWIPSMetricById; // [rsp+44h] [rbp-84h]
  int v42; // [rsp+48h] [rbp-80h]
  int v43; // [rsp+4Ch] [rbp-7Ch]

  memset_0(v40, 0, 0x6CuLL);
  if ( !(unsigned int)SetIconFonts(a1, a2) )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    LODWORD(v38) = 0;
    v39[0] = 0;
    FastGetProfileIntFromID((__int64)a1, 23LL, 66LL, 1LL, (__int64)v39, v38);
    v43 = v39[0];
    LocalizedInt = GetLocalizedInt(113LL);
    TWIPSMetricById = GetTWIPSMetricById(a1, 0x40u, LocalizedInt);
    v7 = GetLocalizedInt(114LL);
    v42 = GetTWIPSMetricById(a1, 0x41u, v7);
    a2 = (struct tagICONMETRICSW *)v40;
  }
  v9 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 21056);
  iHorzSpacing = a2->iHorzSpacing;
  if ( iHorzSpacing <= *(_DWORD *)(v9 + 2304) )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21056);
    iHorzSpacing = *(_DWORD *)(v9 + 2304);
  }
  a2->iHorzSpacing = iHorzSpacing;
  v12 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21056);
  iVertSpacing = a2->iVertSpacing;
  if ( iVertSpacing <= *(_DWORD *)(v12 + 2308) )
  {
    iVertSpacing = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v12, v11) + 21056) + 2308LL);
  }
  v14 = (unsigned int)a2->iHorzSpacing;
  a2->iVertSpacing = iVertSpacing;
  SetDpiDepSysMet(18LL, v14);
  SetDpiDepSysMet(19LL, (unsigned int)a2->iVertSpacing);
  v17 = *(_QWORD *)(W32GetUserSessionState(v16, v15) + 21056);
  v18 = *(unsigned __int16 *)(v17 + 6998);
  UserSessionState = W32GetUserSessionState(v17, v19);
  v21 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 2356LL), 96, v18);
  v24 = *(_QWORD *)(W32GetUserSessionState(v23, v22) + 21056);
  *(_DWORD *)(v24 + 2476) = v21;
  v26 = *(_QWORD *)(W32GetUserSessionState(v24, v25) + 21056);
  v27 = *(unsigned __int16 *)(v26 + 6998);
  v29 = W32GetUserSessionState(v26, v28);
  v30 = EngMulDiv(*(_DWORD *)(*(_QWORD *)(v29 + 21056) + 2360LL), 96, v27);
  v34 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 21056);
  *(_DWORD *)(v34 + 2480) = v30;
  if ( a2->iTitleWrap )
  {
    v35 = W32GetUserSessionState(v34, v33);
    *(_DWORD *)(v35 + 54352) |= 0x200000u;
  }
  else
  {
    v37 = W32GetUserSessionState(v34, v33);
    *(_DWORD *)(v37 + 54352) &= ~0x200000u;
  }
  return 1LL;
}
