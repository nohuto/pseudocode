/*
 * XREFs of FsLibRangeTrackIsRangeValid @ 0x14012F6EC
 * Callers:
 *     NtfsFastIoCheckIfPossibleInternal @ 0x14001C960 (NtfsFastIoCheckIfPossibleInternal.c)
 * Callees:
 *     FsLibRangeTrackGetNextEntry @ 0x14012F0A8 (FsLibRangeTrackGetNextEntry.c)
 *     FsLibRangeTrackLookupEntry @ 0x14012F854 (FsLibRangeTrackLookupEntry.c)
 */

bool __fastcall FsLibRangeTrackIsRangeValid(unsigned int *a1, __int64 a2, LONGLONG a3)
{
  LONGLONG v3; // rsi
  __int64 v4; // rbx
  char v6; // r8
  ULONG v7; // edx
  bool v8; // r9
  bool v9; // zf
  int v10; // edx
  ULONG v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+28h] BYREF
  LONGLONG v15; // [rsp+80h] [rbp+30h] BYREF
  bool v16; // [rsp+88h] [rbp+38h] BYREF

  v15 = a3;
  v14 = a2;
  v13 = 0LL;
  v12 = 0;
  v3 = a2 + a3;
  v16 = 0;
  v4 = a2;
  v6 = FsLibRangeTrackLookupEntry(a1, a2, &v16, &v15);
  if ( !v6 )
    return 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = v16;
    v9 = !v16;
    if ( !v16 )
      return !v9;
    if ( v4 + v15 >= v3 )
      goto LABEL_12;
    if ( FsLibRangeTrackGetNextEntry(a1, &v13, v7, &v14, &v15, &v16)
      || (v12 = 0, FsLibRangeTrackGetNextEntry(a1, &v13, 0xFFFFFFFF, &v14, &v15, &v16)) )
    {
      v10 = v12;
      v6 = 1;
    }
    else
    {
      v10 = -1;
      v6 = 0;
    }
    v7 = v10 + 1;
    v12 = v7;
    if ( !v6 )
    {
      v8 = v16;
LABEL_12:
      if ( !v6 )
        return 0;
      v9 = !v8;
      return !v9;
    }
    v4 = v14;
  }
}
