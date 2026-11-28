/*
 * XREFs of _CCheckDiskDialog::CreateInstance_::_1_::dtor$1 @ 0x18060375E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCheckDiskDialog::CreateInstance_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)(*(_QWORD *)(a2 + 32) + 96LL));
}
