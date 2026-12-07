/*
 * XREFs of NtGdiAnyLinkedFonts
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtGdiAnyLinkedFonts(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  result = 0LL;
  if ( *(_DWORD *)(v1 + 13512) || *(_QWORD *)(v1 + 13528) || *(_QWORD *)(v1 + 13536) )
  {
    return 1LL;
  }
  return result;
}
