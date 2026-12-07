/*
 * XREFs of ??1?$_Yarn@D@std@@QEAA@XZ
 * Callers:
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$1
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$2
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$5
 *     _std::_Locinfo::_Locinfo_::_1_::dtor$6
 *     _std::locale::_Locimp::_Locimp_::_1_::dtor$1
 * Callees:
 *     ?_Tidy@?$_Yarn@_W@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::_Yarn<char>::~_Yarn<char>(void **a1)
{
  std::_Yarn<wchar_t>::_Tidy(a1);
}
