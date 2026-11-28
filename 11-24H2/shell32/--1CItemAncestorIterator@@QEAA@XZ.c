/*
 * XREFs of ??1CItemAncestorIterator@@QEAA@XZ @ 0x1802C67CC
 * Callers:
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ @ 0x1802C68B0 (--R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ.c)
 *     __lambda_e955e288030a3ffc947ee5c021b65380_::operator()_::_1_::dtor$0 @ 0x1805EE8A8 (__lambda_e955e288030a3ffc947ee5c021b65380_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CItemAncestorIterator::~CItemAncestorIterator(CItemAncestorIterator *this)
{
  CoTaskMemFree(*((LPVOID *)this + 1));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
