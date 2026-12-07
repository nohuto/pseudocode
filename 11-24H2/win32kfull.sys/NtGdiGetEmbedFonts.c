/*
 * XREFs of NtGdiGetEmbedFonts
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEmbedFonts@PUBLIC_PFTOBJ@@QEAAKXZ
 */

__int64 __fastcall NtGdiGetEmbedFonts(int a1, int a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  result = 0LL;
  v4 = *(_QWORD *)(v2 + 20408);
  v5[0] = v4;
  if ( v4 )
  {
    if ( *(_DWORD *)(v4 + 28) )
    {
      return PUBLIC_PFTOBJ::GetEmbedFonts((PUBLIC_PFTOBJ *)v5, v4);
    }
  }
  return result;
}
