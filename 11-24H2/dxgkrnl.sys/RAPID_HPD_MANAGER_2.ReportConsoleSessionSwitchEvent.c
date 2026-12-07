/*
 * XREFs of ?ReportConsoleSessionSwitchEvent@RAPID_HPD_MANAGER_2@@QEAAXXZ
 * Callers:
 *     DxgkPreSessionDisconnected
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?CancelEnableDesktopRecalcTimer@RAPID_HPD_MANAGER_2@@AEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall RAPID_HPD_MANAGER_2::ReportConsoleSessionSwitchEvent(RAPID_HPD_MANAGER_2 *this)
{
  int v2; // edi
  int v3; // eax
  BOOL v4; // [rsp+30h] [rbp-39h] BYREF
  int v5; // [rsp+34h] [rbp-35h] BYREF
  int v6; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 *v7[2]; // [rsp+40h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+50h] [rbp-19h] BYREF
  char *v9; // [rsp+70h] [rbp+7h]
  __int64 v10; // [rsp+78h] [rbp+Fh]
  int *v11; // [rsp+80h] [rbp+17h]
  __int64 v12; // [rsp+88h] [rbp+1Fh]
  int *v13; // [rsp+90h] [rbp+27h]
  __int64 v14; // [rsp+98h] [rbp+2Fh]
  BOOL *v15; // [rsp+A0h] [rbp+37h]
  __int64 v16; // [rsp+A8h] [rbp+3Fh]

  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE((DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v7, this);
  v2 = *((_DWORD *)this + 10);
  RAPID_HPD_MANAGER_2::CancelEnableDesktopRecalcTimer(this);
  *((_DWORD *)this + 10) = 0;
  if ( (unsigned int)dword_140169600 > 5 )
  {
    v4 = *((_DWORD *)this + 66) != 0;
    v3 = *((_DWORD *)this + 24);
    v15 = &v4;
    v5 = v3;
    v13 = &v5;
    v9 = (char *)this + 24;
    v11 = &v6;
    v6 = v2;
    v16 = 4LL;
    v14 = 4LL;
    v12 = 4LL;
    v10 = 16LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140169600, byte_140146DE7, 0LL, 0LL, 6u, &v8);
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v7);
}
