/*
 * XREFs of _GetCustomSecurityDescriptor_::_1_::dtor$3 @ 0x180038C78
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetCustomSecurityDescriptor_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  ATL::CAutoPtrArray<ATL::CDacl::CAccessAce>::~CAutoPtrArray<ATL::CDacl::CAccessAce>(a2 + 88);
}
