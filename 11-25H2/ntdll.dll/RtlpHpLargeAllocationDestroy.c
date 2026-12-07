/*
 * XREFs of RtlpHpLargeAllocationDestroy
 * Callers:
 *     RtlpHpHeapDestroy
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpHeapLogRangeRelease
 *     RtlpHpMetadataFree
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxFree
 */

void __fastcall RtlpHpLargeAllocationDestroy(unsigned __int64 a1, __int128 *a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v5; // r9
  char v6; // cl
  __int64 v7; // r9
  _BYTE *v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 24) & 0xFFFFFFFFFFFF0000uLL;
  v5 = *(_QWORD *)(a1 + 32);
  v6 = (unsigned __int8)v5 >> 2;
  v7 = ((v5 >> 12) + ((v5 >> 1) & 1)) << 12;
  v11 = (v3 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
  v10 = v3 + (1LL << v6) - (((1LL << v6) - 1) & (v7 + (1LL << v6) - 1)) + v7 - 1 - v11;
  if ( v10 )
  {
    RtlpHpVaMgrCtxFree((__int64)&unk_1801D39A8, &v11, &v10);
    if ( (RtlpHpHeapFeatures & 8) != 0 )
    {
      RtlpHpTlLogVAChange(0x8000, v10, v11, 0LL);
    }
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 904);
  }
  if ( *v8 )
  {
    RtlpHeapLogRangeRelease((__int64)a2, v11, v10);
  }
  v9 = *a2;
  RtlpHpMetadataFree(a1, &v9);
}
