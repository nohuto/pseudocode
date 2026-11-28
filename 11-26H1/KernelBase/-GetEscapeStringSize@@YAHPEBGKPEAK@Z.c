/*
 * XREFs of ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x18002B480
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002C854 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 */

__int64 __fastcall GetEscapeStringSize(LPCWCH lpWideCharStr, int a2, unsigned int *a3)
{
  unsigned int v4; // r8d
  const WCHAR *v5; // rbx
  int v6; // ebp
  int v7; // r14d
  int v8; // esi
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v12; // rcx
  int v13; // eax

  v4 = 0;
  v5 = lpWideCharStr;
  *a3 = 0;
  if ( *lpWideCharStr )
  {
    v6 = a2 & 0x80000;
    v7 = a2 & 0x1000;
    v8 = a2 & 0x40000;
    do
    {
      v9 = (*a3)++;
      if ( v8 && ((*v5 & 0xFF80) != 0 || !*v5) )
      {
        v13 = WideCharToMultiByte(0xFDE9u, 0, v5, 1, 0LL, 0, 0LL, 0LL);
        v4 = 1;
        *a3 += v13 + 2 * v13 - 1;
      }
      else if ( v6
             && (v12 = *v5, (v12 & 0xFF80) == 0)
             && (_WORD)v12
             && ((unsigned __int16)(v12 - 32) > 0x5Fu || (byte_1802A45B0[2 * v12 - 64] & 0x11) == 0)
             || (v10 = *v5, (unsigned __int16)v10 <= 0xFFu)
             && ((unsigned __int16)(v10 - 32) > 0x5Fu || (byte_1802A45B0[2 * v10 - 64] & 9) == 0)
             || v7 && (_DWORD)v10 == 37 )
      {
        v4 = 1;
        *a3 = v9 + 3;
      }
      ++v5;
    }
    while ( *v5 );
  }
  ++*a3;
  return v4;
}
