/*
 * XREFs of EfsDeleteEfsData
 * Callers:
 *     EfsDecryptFile
 *     EfsFileControl
 * Callees:
 *     NtfsDecrementCloseCounts
 *     NtOfsCreateAttributeEx
 *     NtOfsDeleteAttribute
 *     NtOfsMarkFileModified
 */

__int64 __fastcall EfsDeleteEfsData(__int64 a1, _LIST_ENTRY *a2)
{
  int v4; // esi
  __int64 v5; // r8
  __int16 *v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = NtOfsCreateAttributeEx((__int64)a2, a1, &DestinationString, 0x100u, 2, 1, &v7);
  if ( v4 >= 0 )
  {
    NtOfsDeleteAttribute(a2, a1, (__int64)v7);
    NtOfsMarkFileModified((__int64)a2, a1, v5, 0x40000);
  }
  if ( v7 )
  {
    NtfsDecrementCloseCounts((__int64)a2, (__int64)v7, 0LL, 1, 0, 1, 0LL);
  }
  return (unsigned int)v4;
}
