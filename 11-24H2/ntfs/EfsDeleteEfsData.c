/*
 * XREFs of EfsDeleteEfsData @ 0x14012C254
 * Callers:
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 *     EfsDecryptFile @ 0x14012C08C (EfsDecryptFile.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtOfsDeleteAttribute @ 0x140124FA4 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x14014E404 (NtOfsMarkFileModified.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 */

__int64 __fastcall EfsDeleteEfsData(__int64 a1, __int64 a2)
{
  int Attribute; // esi
  __int64 v5; // r8
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  Attribute = NtOfsCreateAttributeEx(a2, a1, (int)&DestinationString, 256, 2, 1, (__int64)&v7);
  if ( Attribute >= 0 )
  {
    NtOfsDeleteAttribute(a2, a1, v7);
    NtOfsMarkFileModified(a2, a1, v5, 0x40000LL);
  }
  if ( v7 )
    NtfsDecrementCloseCounts(a2, v7, 0LL, 1, 0, 1, 0LL);
  return (unsigned int)Attribute;
}
