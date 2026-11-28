/*
 * XREFs of NtfsCreateIndex @ 0x1402108F8
 * Callers:
 *     PruneIndex @ 0x14015F240 (PruneIndex.c)
 *     NtfsInitializeDirectory @ 0x1401AAA34 (NtfsInitializeDirectory.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 * Callees:
 *     __report_rangecheckfailure @ 0x140043560 (__report_rangecheckfailure.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileQuota @ 0x14020760C (NtfsUpdateFileQuota.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 */

void __fastcall NtfsCreateIndex(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned __int8 a6,
        char *a7,
        __int16 a8,
        char a9,
        unsigned __int8 a10)
{
  unsigned int v15; // r8d
  unsigned int i; // edi
  __int16 v17; // dx
  __int16 v18; // ax
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-138h]
  size_t Size; // [rsp+28h] [rbp-130h]
  __int64 v24; // [rsp+58h] [rbp-100h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v26[96]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v27[2]; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-78h]
  __int64 v29; // [rsp+E8h] [rbp-70h]
  __int128 v30; // [rsp+F0h] [rbp-68h]
  WCHAR SourceString[12]; // [rsp+100h] [rbp-58h] BYREF

  DestinationString = 0LL;
  memset(v26, 0, 0x58uLL);
  v30 = 0LL;
  v27[0] = __PAIR64__(a4, a3);
  LODWORD(v27[1]) = a5;
  HIDWORD(v27[1]) = a6;
  v28 = 0x2000000010LL;
  v29 = 32LL;
  WORD4(v30) = 16;
  v15 = 2;
  WORD6(v30) = 2;
  if ( a9 )
  {
    *(_DWORD *)SourceString = 4784164;
    for ( i = 16 * a3 + 15; (i & 0xF0000000) == 0; i *= 16 )
      ;
    while ( i != -268435456 )
    {
      v17 = i >> 28;
      v18 = 48;
      if ( (unsigned __int8)v17 > 9u )
        v18 = 55;
      SourceString[v15++] = v17 + v18;
      i *= 16;
    }
    if ( 2 * (unsigned __int64)v15 >= 0x18 )
      _report_rangecheckfailure();
    SourceString[v15] = 0;
    RtlInitUnicodeString(&DestinationString, SourceString);
    a7 = v26;
  }
  if ( a9 )
  {
    v24 = *(int *)(*(_QWORD *)(a2 + 96) + 360LL);
    if ( *(_QWORD *)(a2 + 120) && (a1[3] & 0x400) == 0 )
      NtfsUpdateFileQuota((__int64)a1, a2, &v24, a10, 1);
    LODWORD(Size) = 48;
    NtfsCreateAttributeWithValue((__int64)a1, a2, 144, &DestinationString, v27, Size, a8, 0LL, a10, a7);
  }
  else
  {
    LODWORD(Length) = 48;
    NtfsChangeAttributeValue(a1, a2, 0, v27, Length, 1, 0, 0, 1, (__int64 *)a7);
  }
  if ( a9 )
  {
    v19 = (void *)*((_QWORD *)a7 + 2);
    if ( v19 )
    {
      CcUnpinData(v19);
      *((_QWORD *)a7 + 2) = 0LL;
    }
    v20 = (void *)*((_QWORD *)a7 + 5);
    if ( v20 )
    {
      CcUnpinData(v20);
      *((_QWORD *)a7 + 5) = 0LL;
    }
    v21 = (void *)*((_QWORD *)a7 + 9);
    if ( v21 )
    {
      CcUnpinData(v21);
      *((_QWORD *)a7 + 9) = 0LL;
    }
  }
}
