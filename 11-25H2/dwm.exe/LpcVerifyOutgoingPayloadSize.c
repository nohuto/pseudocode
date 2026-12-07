/*
 * XREFs of ?LpcVerifyOutgoingPayloadSize@@YAXPEBU_PORT_MESSAGE@@@Z
 * Callers:
 *     ?SendSimpleAsyncRequest@CPortClient@@QEAAJK@Z
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

void __fastcall LpcVerifyOutgoingPayloadSize(const struct _PORT_MESSAGE *a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1->u1.s1.TotalLength > 512 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      309LL,
      (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\lpcshared.h",
      (const char *)0x8007029CLL);
  }
}
