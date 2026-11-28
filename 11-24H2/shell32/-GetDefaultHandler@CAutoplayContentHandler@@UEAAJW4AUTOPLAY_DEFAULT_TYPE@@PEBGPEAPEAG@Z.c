/*
 * XREFs of ?GetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAPEAG@Z @ 0x1803F81A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z @ 0x1803FB580 (-_GetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetDefaultHandler(__int64 a1, unsigned int a2, __int64 a3, char **a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx

  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 && (unsigned int)SHWindowsPolicy(&POLID_NoAutorun) == 2 )
    return _AllocString<CTCoAllocPolicy>(v9, v8, L"MSAutoRun", a4);
  if ( !a3 )
    a3 = *((_QWORD *)&unk_18060B5A0 + 5 * *(int *)(a1 + 12) + 3);
  return _GetDefaultHandler(a2, *((_QWORD *)&unk_18060B5A0 + 5 * *(int *)(a1 + 12) + 2), a3, a4);
}
