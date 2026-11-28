/*
 * XREFs of EfsEncryptDir @ 0x14012C30C
 * Callers:
 *     EfsSetEncrypt @ 0x14012D1DC (EfsSetEncrypt.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     EfspGetEfsStreamForWrite @ 0x14014D8AC (EfspGetEfsStreamForWrite.c)
 *     NtOfsMarkFileModified @ 0x14014E404 (NtOfsMarkFileModified.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 *     NtOfsFlushAttribute @ 0x14026CCC8 (NtOfsFlushAttribute.c)
 */

__int64 __fastcall EfsEncryptDir(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int Attribute; // esi
  _WORD *v8; // rbx
  __int64 v9; // r8
  __int64 v11; // [rsp+68h] [rbp-28h] BYREF
  __int64 v12; // [rsp+70h] [rbp-20h] BYREF
  int v13; // [rsp+A0h] [rbp+10h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+20h]

  v14 = a4;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  if ( (a2 & 1) != 0 )
    return 3221225488LL;
  result = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &v12, &v13);
  if ( (int)result >= 0 )
  {
    Attribute = NtOfsCreateAttributeEx(a4, a3, (int)&DestinationString, 256, 0, 1, (__int64)&v11);
    v8 = (_WORD *)v11;
    if ( Attribute >= 0 )
    {
      NtOfsSetLength(a4);
      NtOfsPutData(a4, (_DWORD)v8, 0, v13, v12);
      if ( !v8 || (unsigned __int8)XboxCryptoSupported() || (unsigned __int16)(*v8 - 1795) > 2u )
        NtOfsFlushAttribute(a4, v8, 0LL);
      NtOfsMarkFileModified(a4, a3, v9, 0x40000LL);
    }
    if ( v8 )
      NtfsDecrementCloseCounts(a4, (__int64)v8, 0LL, 1, 0, 1, 0LL);
    return (unsigned int)Attribute;
  }
  return result;
}
