/*
 * XREFs of ?SetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1@Z @ 0x1803FAEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::SetDefaultHandler(__int64 a1, unsigned int a2, __int64 a3)
{
  return _SetDefaultHandler(a2, *((_QWORD *)&unk_18060B5A0 + 5 * *(int *)(a1 + 12) + 2), a3);
}
