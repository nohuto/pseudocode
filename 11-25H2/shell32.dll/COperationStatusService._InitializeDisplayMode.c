/*
 * XREFs of ?_InitializeDisplayMode@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

void __fastcall COperationStatusService::_InitializeDisplayMode(COperationStatusService *this)
{
  bool v2; // di
  __int64 v3; // rbx
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rdx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v7 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
              L"EnthusiastMode",
              0,
              &v7) >= 0 )
  {
    v2 = v7 != 0;
  }
  v3 = *((_QWORD *)this + 29);
  v4 = StrToID((__int64)L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  LOBYTE(v6) = v2;
  DirectUI::Element::SetSelected(Descendent, v6);
  *((_BYTE *)this + 247) = v2;
}
