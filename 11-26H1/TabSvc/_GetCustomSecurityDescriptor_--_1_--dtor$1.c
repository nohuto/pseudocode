/*
 * XREFs of _GetCustomSecurityDescriptor_::_1_::dtor$1 @ 0x180037504
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetCustomSecurityDescriptor_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CSid::~CSid((ATL::CSid *)(a2 + 128));
}
