/*
 * XREFs of ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z
 * Callers:
 *     ?ComputeDragImage@CDragDropHelper@@CAJPEAX@Z
 *     ?PreloadDefaultIconsWorkItem@@YAKPEAX@Z
 *     _lambda_8ca2c582d594d912872b22537054e923_::operator()
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

_BYTE *__fastcall wil::CoInitializeEx(_BYTE *a1, DWORD a2)
{
  HRESULT v3; // eax
  int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = CoInitializeEx(0LL, a2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      4747LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v3,
      v5);
  }
  *a1 = 1;
  return a1;
}
