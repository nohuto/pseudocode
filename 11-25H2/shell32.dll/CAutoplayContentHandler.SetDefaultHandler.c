/*
 * XREFs of ?SetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z
 */

__int64 __fastcall CAutoplayContentHandler::SetDefaultHandler(__int64 a1, int a2, wchar_t *a3, __int64 a4)
{
  if ( !a4 )
  {
    a4 = *((_QWORD *)&unk_1806220C0 + 5 * *(int *)(a1 + 12) + 3);
  }
  return _SetDefaultHandler(a2, *((const wchar_t **)&unk_1806220C0 + 5 * *(int *)(a1 + 12) + 2), a3, a4);
}
