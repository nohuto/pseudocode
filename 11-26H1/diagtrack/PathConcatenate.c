/*
 * XREFs of PathConcatenate @ 0x180312294
 * Callers:
 *     ExtractZippedFileToDirectoryEx @ 0x180310990 (ExtractZippedFileToDirectoryEx.c)
 *     GetZipRelativeFileName @ 0x180310F2C (GetZipRelativeFileName.c)
 *     WriteFilesByPathToZip @ 0x1803113BC (WriteFilesByPathToZip.c)
 * Callees:
 *     _o_malloc_0 @ 0x1801FF8F4 (_o_malloc_0.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     StringLength @ 0x180311C4C (StringLength.c)
 */

__int64 __fastcall PathConcatenate(const wchar_t *Src, const wchar_t *a2, _QWORD *a3)
{
  __int64 result; // rax
  const wchar_t *v5; // rbx
  const wchar_t *v6; // r12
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
  v5 = &::Src;
  v6 = &::Src;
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
