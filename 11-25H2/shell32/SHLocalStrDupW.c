/*
 * XREFs of SHLocalStrDupW @ 0x1801A7BB8
 * Callers:
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x1800EE8B8 (-UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E6378 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x1802E1980 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z @ 0x180543C34 (-Init@CContextMenuReplaceVerb@@QEAAJPEBUREPLACEVERB@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHLocalStrDupW(const WCHAR *a1, PWSTR *a2)
{
  PWSTR v3; // rax

  v3 = StrDupW(a1);
  *a2 = v3;
  return v3 == 0LL ? 0x8007000E : 0;
}
