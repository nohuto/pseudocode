/*
 * XREFs of ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z
 * Callers:
 *     ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z
 *     ?_SetInstructionText@CBarrierPage@@AEAAXPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
 */

void __fastcall CBarrierPage::_SetElementText(
        CBarrierPage *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  hMem = 0LL;
  if ( (int)SHFormatResMessageArgAlloc(g_hinst, a3, (WCHAR *)&hMem, a4) >= 0 )
  {
    DirectUI::Element::SetContentString((__int64)a2, (__int64)hMem);
    LocalFree(hMem);
  }
}
