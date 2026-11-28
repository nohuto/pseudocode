/*
 * XREFs of ?FindIndex@IconNameTable@@QEBAFPEBGW4IconItemFlags@@@Z @ 0x180056020
 * Callers:
 *     ?Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z @ 0x1800563A0 (-Serialize@WorkspaceData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IconNameTable::FindIndex(__int64 a1, const WCHAR *a2, int a3)
{
  unsigned __int16 i; // bx

  for ( i = 0; i < *(_WORD *)(a1 + 16); ++i )
  {
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL * (__int16)i) == a3
      && CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(a1 + 24) + 8LL * (__int16)i), -1, a2, -1, 1) == 2 )
    {
      return i;
    }
  }
  return 0xFFFFLL;
}
