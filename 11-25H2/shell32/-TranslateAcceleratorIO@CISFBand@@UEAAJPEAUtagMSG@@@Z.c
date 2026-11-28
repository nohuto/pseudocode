/*
 * XREFs of ?TranslateAcceleratorIO@CISFBand@@UEAAJPEAUtagMSG@@@Z @ 0x18056AC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::TranslateAcceleratorIO(HWND *this, struct tagMSG *a2)
{
  return SendMessageW(this[6], 0x200Au, 0LL, (LPARAM)a2) == 0 ? 0x80004001 : 0;
}
