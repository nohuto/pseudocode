/*
 * XREFs of _SetFilePointer @ 0x1803F61C0
 * Callers:
 *     ?Load@CFONProps@@UEAAJPEBG@Z @ 0x1803F5630 (-Load@CFONProps@@UEAAJPEBG@Z.c)
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x1803F5D8C (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z @ 0x1803F5F30 (-_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z.c)
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z @ 0x1803F60C8 (-_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetFilePointer(void *a1, LONG a2, __int64 a3, DWORD a4, DWORD *a5)
{
  unsigned int v5; // ebx
  DWORD v6; // edi

  v5 = 0;
  v6 = SetFilePointer(a1, a2, 0LL, a4);
  if ( v6 == -1 && GetLastError() )
    v5 = -2147467259;
  if ( a5 )
    *a5 = v6;
  return v5;
}
