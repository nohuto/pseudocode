/*
 * XREFs of ?_OnNCHitTest@COperationStatusService@@AEAA_J_J@Z @ 0x1800CB6B4
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1800CB410 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall COperationStatusService::_OnNCHitTest(COperationStatusService *this, LPARAM a2)
{
  HWND HWND; // rax
  LRESULT result; // rax

  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  result = DefWindowProcW(HWND, 0x84u, 0LL, a2);
  switch ( result )
  {
    case 10LL:
    case 11LL:
      return 18LL;
    case 13LL:
    case 14LL:
      return 12LL;
    case 16LL:
    case 17LL:
      return 15LL;
  }
  return result;
}
