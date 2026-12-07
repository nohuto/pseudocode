/*
 * XREFs of KiOpDecodeModRM
 * Callers:
 *     KiOpDecode
 * Callees:
 *     KiOpFetchBytes
 *     KiOpFetchNextByte
 */

__int64 __fastcall KiOpDecodeModRM(_BYTE *a1)
{
  bool v1; // zf
  _BYTE *v2; // rdi
  __int64 result; // rax
  char v5; // al
  int v6; // esi
  char *i; // rdi
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[80] == 0;
  v2 = a1 + 65;
  v8 = 0;
  if ( v1 )
  {
    result = KiOpFetchNextByte((__int64)a1, a1 + 65);
    if ( (int)result < 0 )
    {
      return result;
    }
    a1[80] = 1;
  }
  if ( (*v2 & 0xC0) == 0xC0 || (*v2 & 7) != 4 || (result = KiOpFetchNextByte((__int64)a1, a1 + 66), (int)result >= 0) )
  {
    v5 = *v2 >> 6;
    if ( !v5 && (*v2 & 7) == 5 || v5 == 2 )
    {
      result = KiOpFetchBytes((__int64)a1, 4, a1 + 68);
      if ( (int)result < 0 )
      {
        return result;
      }
      return 0LL;
    }
    if ( v5 != 1 )
    {
      return 0LL;
    }
    v6 = 1;
    for ( i = &v8; ; ++i )
    {
      result = KiOpFetchNextByte((__int64)a1, i);
      if ( (int)result < 0 )
      {
        break;
      }
      if ( !--v6 )
      {
        *((_DWORD *)a1 + 17) = v8;
        return 0LL;
      }
    }
  }
  return result;
}
