/*
 * XREFs of MiApplyRetpolineToBootDriver
 * Callers:
 *     MiReloadBootLoadedDrivers
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     MiLogRetpolineImageLoadEvents
 *     MiMarkRetpolineBits
 *     RtlImageNtHeaderEx
 *     RtlIsImageFullyRetpolined
 *     RtlPerformRetpolineRelocationsOnImageEx
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiApplyRetpolineToBootDriver(ULONG_PTR BugCheckParameter2)
{
  PVOID v1; // rdi
  int v3; // eax
  unsigned int v5; // [rsp+28h] [rbp-C0h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v7[8]; // [rsp+60h] [rbp-88h] BYREF
  PVOID v8; // [rsp+68h] [rbp-80h]
  char v9; // [rsp+70h] [rbp-78h]

  v1 = *(PVOID *)(BugCheckParameter2 + 48);
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, v1, 0LL, &OutHeaders);
  if ( !_bittest16((const signed __int16 *)(BugCheckParameter2 + 110), 9u) )
  {
    MiLogRetpolineImageLoadEvents(BugCheckParameter2);
  }
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0
    && v1 != PsNtosImageBase
    && v1 != PsHalImageBase
    && (OutHeaders->FileHeader.Characteristics & 1) == 0
    && OutHeaders->OptionalHeader.NumberOfRvaAndSizes > 5
    && !_bittest16((const signed __int16 *)(BugCheckParameter2 + 110), 9u) )
  {
    if ( (MiFlags & 0x8000) != 0 )
    {
      memset_0(v7, 0, 0x68uLL);
      v8 = v1;
      v9 = 1;
      v3 = VslpEnterIumSecureMode(2u, 224, 0, (__int64)v7);
    }
    else
    {
      v3 = RtlPerformRetpolineRelocationsOnImageEx(
             (char *)v1,
             (__int64)v1,
             *(_DWORD *)(BugCheckParameter2 + 64),
             *(_QWORD *)(BugCheckParameter2 + 48)
           + *(unsigned int *)(BugCheckParameter2 + 64)
           + (unsigned __int64)(unsigned int)(dword_140E37630 + dword_140E3762C),
             (unsigned int *)Base + 1,
             v5,
             0LL,
             0LL,
             0);
    }
    if ( (int)(v3 + 0x80000000) >= 0 && v3 != -1073741637 )
    {
      KeBugCheckEx(0x1Au, 0x1080uLL, BugCheckParameter2, *(_QWORD *)(BugCheckParameter2 + 48), v3);
    }
    if ( (unsigned int)RtlIsImageFullyRetpolined(*(char **)(BugCheckParameter2 + 48)) )
    {
      MiMarkRetpolineBits(*(_QWORD *)(BugCheckParameter2 + 48), *(unsigned int *)(BugCheckParameter2 + 64), 1);
    }
  }
  return 1LL;
}
