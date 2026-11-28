/*
 * XREFs of _TryUpdateOpenWithLRU$_ResumeCoro$1_::_1_::dtor$1 @ 0x180604AA5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1801B0D20 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall TryUpdateOpenWithLRU__ResumeCoro_1_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 128) = *(_QWORD *)(a2 + 40) + 24LL;
  std::wstring::~wstring(*(_QWORD *)(a2 + 128));
}
