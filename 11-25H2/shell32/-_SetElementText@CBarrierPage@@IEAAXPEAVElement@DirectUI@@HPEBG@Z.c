/*
 * XREFs of ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x18038AC38
 * Callers:
 *     ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z @ 0x18038ABA8 (-_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z.c)
 *     ?_SetInstructionText@CBarrierPage@@AEAAXPEBG@Z @ 0x18038ACB0 (-_SetInstructionText@CBarrierPage@@AEAAXPEBG@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800B2030 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
    DirectUI::Element::SetContentString(a2, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
}
