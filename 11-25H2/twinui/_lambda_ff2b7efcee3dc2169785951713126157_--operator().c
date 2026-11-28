/*
 * XREFs of _lambda_ff2b7efcee3dc2169785951713126157_::operator() @ 0x1803097A4
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___::DoInvoke @ 0x180309E30 (CSafeElementProxy--InvokeHelper__lambda_ff2b7efcee3dc2169785951713126157___--DoInvoke.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180109550 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x18016CA7C (WPP_SF_.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18025142C (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

PVOID *__fastcall lambda_ff2b7efcee3dc2169785951713126157_::operator()(_DWORD *a1, __int64 a2)
{
  PVOID *result; // rax
  DirectUI::Element *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  result = (PVOID *)ElementCast<DirectUI::Element>(*(_QWORD *)(a2 + 16), (__int64 *)&v4);
  if ( (int)result >= 0 )
  {
    result = (PVOID *)DirectUI::HAllocAndZero((DirectUI *)0x28);
    if ( result )
    {
      result[1] = 0LL;
      result[1] = SharableItemSelectionChangeEvent::SelectionChange;
      *((_DWORD *)result + 8) = *a1;
      DirectUI::Element::_PostEvent(v4, (struct DirectUI::Event *)result, 33784);
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        return (PVOID *)WPP_SF_(
                          *((_QWORD *)WPP_GLOBAL_Control + 12),
                          0x1Au,
                          (__int64)&WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids);
      }
    }
  }
  return result;
}
