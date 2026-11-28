/*
 * XREFs of _lambda_374094020595449f119ac3ad801d117f_::operator() @ 0x180309708
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_374094020595449f119ac3ad801d117f___::DoInvoke @ 0x180309D90 (CSafeElementProxy--InvokeHelper__lambda_374094020595449f119ac3ad801d117f___--DoInvoke.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180109550 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x18016CA7C (WPP_SF_.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18025142C (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

PVOID *__fastcall lambda_374094020595449f119ac3ad801d117f_::operator()(DirectUI::Element *a1, __int64 a2)
{
  __int64 v2; // rcx
  PVOID *result; // rax
  DirectUI::Element *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v2 = *(_QWORD *)(a2 + 16);
  v4 = 0LL;
  result = (PVOID *)ElementCast<DirectUI::Element>(v2, (__int64 *)&v4);
  if ( (int)result >= 0 )
  {
    result = (PVOID *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    if ( result )
    {
      result[1] = 0LL;
      result[1] = SharingUIRefreshEvent::FetchCompleted;
      DirectUI::Element::_PostEvent(v4, (struct DirectUI::Event *)result, 33784);
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        return (PVOID *)WPP_SF_(
                          *((_QWORD *)WPP_GLOBAL_Control + 12),
                          0x17u,
                          (__int64)&WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids);
      }
    }
  }
  return result;
}
