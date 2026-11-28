/*
 * XREFs of ?EnableAlphaShadow@CListViewHost@@UEAAJH@Z @ 0x1801AF260
 * Callers:
 *     ?EnableAlphaShadow@CDefView@@UEAAJH@Z @ 0x1801AF210 (-EnableAlphaShadow@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::EnableAlphaShadow(CListViewHost *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 105) + 1088LL))(*((_QWORD *)this + 105));
}
