/*
 * XREFs of ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x180383378
 * Callers:
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x180382BD0 (-LayoutInitialized@CBarrierPage@@UEAAJXZ.c)
 *     ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z @ 0x1803832E8 (-_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800D6880 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
