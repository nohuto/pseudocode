/*
 * XREFs of ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803C2034
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800581B0 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusService::_CenterWindowOverTileOwner(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  __int64 v2; // rax
  int (__fastcall *v5)(struct IOperationStatusTilePriv *, HWND *); // rax
  HMONITOR v6; // rax
  HWND v7; // rax
  __int64 v8; // rcx
  int left; // edi
  __int64 v10; // rdx
  int top; // ebx
  HWND v12; // rax
  int v13; // r9d
  int v14; // r8d
  __int64 v15; // rax
  HWND hWnd; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-B8h] BYREF
  RECT pvParam; // [rsp+50h] [rbp-B0h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-A0h] BYREF
  tagMONITORINFO mi; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ClassName[264]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *(_QWORD *)a2;
  hWnd = 0LL;
  v5 = *(int (__fastcall **)(struct IOperationStatusTilePriv *, HWND *))(v2 + 104);
  pvParam = 0LL;
  if ( v5(a2, &hWnd) >= 0
    && IsWindow(hWnd)
    && ((hWnd = GetAncestor(hWnd, 2u), !GetClassNameW(hWnd, ClassName, 260))
     || (unsigned int)_o__wcsicmp(ClassName, L"progman")) )
  {
    v6 = MonitorFromWindow(hWnd, 2u);
    memset(&mi, 0, sizeof(mi));
    mi.cbSize = 40;
    GetMonitorInfoW(v6, &mi);
    pvParam = mi.rcWork;
  }
  else
  {
    SystemParametersInfoW(0x30u, 0, &pvParam, 0);
  }
  Rect = 0LL;
  v7 = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( GetWindowRect(v7, &Rect) )
  {
    v8 = (unsigned int)((Rect.right - Rect.left) / 2);
    left = (pvParam.right - pvParam.left) / 2 - v8 + pvParam.left;
    if ( pvParam.left > left )
      left = pvParam.left;
    v10 = (unsigned int)((pvParam.bottom - pvParam.top) >> 31);
    top = (pvParam.bottom - pvParam.top) / 2 + pvParam.top - 274;
    if ( pvParam.top > top )
      top = pvParam.top;
    LODWORD(v10) = (pvParam.bottom - pvParam.top) % 2;
    if ( (unsigned int)IsProcessAnExplorer(v8, v10) )
    {
      v12 = DirectUI::NativeHWNDHost::GetHWND(this);
      v13 = top;
      v14 = left;
    }
    else
    {
      v12 = DirectUI::NativeHWNDHost::GetHWND(this);
      v13 = top + 25;
      v14 = left + 25;
    }
    SetWindowPos(v12, 0LL, v14, v13, 0, 0, 5u);
    v15 = *(_QWORD *)a2;
    v17[0] = 0;
    if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, _BYTE *))(v15 + 272))(a2, v17) >= 0 && !v17[0] )
      (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)a2 + 216LL))(a2);
  }
}
