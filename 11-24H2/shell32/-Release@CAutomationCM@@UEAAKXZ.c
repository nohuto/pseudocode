/*
 * XREFs of ?Release@CAutomationCM@@UEAAKXZ @ 0x1803FEE60
 * Callers:
 *     ?Release@CAutomationCM@@W7EAAKXZ @ 0x1803FEEB0 (-Release@CAutomationCM@@W7EAAKXZ.c)
 *     ?Release@CAutomationCM@@WBA@EAAKXZ @ 0x1803FEEC0 (-Release@CAutomationCM@@WBA@EAAKXZ.c)
 *     ?Release@CAutomationCM@@WBI@EAAKXZ @ 0x1803FEED0 (-Release@CAutomationCM@@WBI@EAAKXZ.c)
 *     ?Release@CAutomationCM@@WCA@EAAKXZ @ 0x1803FEEE0 (-Release@CAutomationCM@@WCA@EAAKXZ.c)
 *     CAutomationCM_CreateInstance @ 0x1803FEF20 (CAutomationCM_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutomationCM@@AEAA@XZ @ 0x1803FE7BC (--1CAutomationCM@@AEAA@XZ.c)
 */

__int64 __fastcall CAutomationCM::Release(CAutomationCM *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CAutomationCM::~CAutomationCM(this);
    operator delete(this, (const struct std::nothrow_t *)0x480);
  }
  return v2;
}
