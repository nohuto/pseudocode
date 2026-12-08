/*
 * XREFs of EfsEncryptDir
 * Callers:
 *     EfsSetEncrypt
 * Callees:
 *     EfspGetEfsStreamForWrite
 *     NtfsDecrementCloseCounts
 *     NtOfsCreateAttributeEx
 *     NtOfsFlushAttribute
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 */

__int64 __fastcall EfsEncryptDir(__int64 a1, char a2, __int64 a3, _LIST_ENTRY *a4)
{
  __int64 result; // rax
  int Attribute; // esi
  _WORD *v8; // rbx
  __int64 v9; // r8
  _BOOL8 v10; // rcx
  __int64 v11; // [rsp+68h] [rbp-28h] BYREF
  char *v12; // [rsp+70h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+A0h] [rbp+10h] BYREF
  _LIST_ENTRY *v14; // [rsp+B0h] [rbp+20h]

  v14 = a4;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  if ( (a2 & 1) != 0 )
  {
    return 3221225488LL;
  }
  result = EfspGetEfsStreamForWrite(*(_DWORD **)(a1 + 16), **(_DWORD **)(a1 + 16), &v12, &v13);
  if ( (int)result >= 0 )
  {
    Attribute = NtOfsCreateAttributeEx((__int64)a4, a3, &DestinationString, 0x100u, 0, 1, (__int16 **)&v11);
    v8 = (_WORD *)v11;
    if ( Attribute >= 0 )
    {
      NtOfsSetLength(a4, v11, v13);
      NtOfsPutData((__int64)a4, (__int64)v8, 0LL, v13, v12);
      if ( !v8 || (unsigned __int8)XboxCryptoSupported() )
      {
        LODWORD(v10) = 1;
      }
      else
      {
        v10 = (unsigned __int16)(*v8 - 1795) > 2u;
      }
      if ( v10 )
      {
        NtOfsFlushAttribute(a4, (__int64)v8, 0);
      }
      NtOfsMarkFileModified((__int64)a4, a3, v9, 0x40000);
    }
    if ( v8 )
    {
      NtfsDecrementCloseCounts((__int64)a4, (__int64)v8, 0LL, 1, 0, 1, 0LL);
    }
    return (unsigned int)Attribute;
  }
  return result;
}
