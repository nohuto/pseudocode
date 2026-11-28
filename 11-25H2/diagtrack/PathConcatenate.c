/*
 * XREFs of PathConcatenate @ 0x1802EF55C
 * Callers:
 *     ExtractZippedFileToDirectoryEx @ 0x1802EDC8C (ExtractZippedFileToDirectoryEx.c)
 *     GetZipRelativeFileName @ 0x1802EE228 (GetZipRelativeFileName.c)
 *     WriteFilesByPathToZip @ 0x1802EE6B4 (WriteFilesByPathToZip.c)
 * Callees:
 *     _o_malloc_0 @ 0x18019B304 (_o_malloc_0.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     StringLength @ 0x1802EEF38 (StringLength.c)
 */

__int64 __fastcall PathConcatenate(const WCHAR *Src, const WCHAR *a2, _QWORD *a3)
{
  __int64 result; // rax
  const WCHAR *v5; // rbx
  const WCHAR *v6; // r12
  __int64 v7; // rdi
  unsigned int v8; // ebp
  _WORD *v9; // rax
  _WORD *v10; // rsi
  unsigned int v11; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0;
  v11 = 0;
  if ( !a3 )
    return 2147942487LL;
  v5 = &LocaleName;
  v6 = &LocaleName;
  if ( Src )
    v6 = Src;
  if ( a2 )
    v5 = a2;
  result = StringLength((__int64)v6, &v12);
  if ( (int)result >= 0 )
  {
    result = StringLength((__int64)v5, &v11);
    if ( (int)result >= 0 )
    {
      v7 = v12;
      v8 = v11;
      v9 = o_malloc_0(2LL * (v11 + v12 + 2));
      v10 = v9;
      if ( v9 )
      {
        memcpy_0(v9, v6, 2 * v7);
        if ( (_DWORD)v7 && v10[(unsigned int)(v7 - 1)] != 92 )
        {
          v10[v7] = 92;
          v7 = (unsigned int)(v7 + 1);
        }
        while ( *v5 == 92 )
        {
          ++v5;
          --v8;
        }
        memcpy_0(&v10[v7], v5, 2LL * v8);
        *a3 = v10;
        v10[(unsigned int)v7 + v8] = 0;
        return 0LL;
      }
      else
      {
        return 2147942414LL;
      }
    }
  }
  return result;
}
