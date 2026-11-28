/*
 * XREFs of BasepCloudFileCopy @ 0x180100E84
 * Callers:
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall BasepCloudFileCopy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v11; // [rsp+40h] [rbp-A8h]
  _BYTE v12[28]; // [rsp+50h] [rbp-98h] BYREF
  __int128 v13; // [rsp+70h] [rbp-78h]
  __int64 v14; // [rsp+80h] [rbp-68h] BYREF

  UnicodeString = 0LL;
  v11 = 0LL;
  memset(v12, 0, sizeof(v12));
  v13 = 0LL;
  memset_0(&v14, 0, 0x48uLL);
  *a9 = 1;
  if ( _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0] )
    RtlFreeUnicodeString(&UnicodeString);
  return 1LL;
}
