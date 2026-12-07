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
  PVOID v3; // rt1
  int v4; // eax
  unsigned int v6; // [rsp+28h] [rbp-C0h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp-98h] BYREF
  char v8[8]; // [rsp+60h] [rbp-88h] BYREF
  PVOID v9; // [rsp+68h] [rbp-80h]
  char v10; // [rsp+70h] [rbp-78h]

  v1 = *(PVOID *)(BugCheckParameter2 + 48);
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, v1, 0LL, &OutHeaders);
  if ( !_bittest16((const signed __int16 *)(BugCheckParameter2 + 110), 9u) )
  {
    MiLogRetpolineImageLoadEvents(BugCheckParameter2);
  }
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 && v1 != PsNtosImageBase )
  {
    v3 = *(PVOID *)&KeNumberProcessorsGroup0[17];
    if ( v1 != v3
      && (OutHeaders->FileHeader.Characteristics & 1) == 0
      && OutHeaders->OptionalHeader.NumberOfRvaAndSizes > 5
      && !_bittest16((const signed __int16 *)(BugCheckParameter2 + 110), 9u) )
    {
      if ( (MiFlags & 0x8000) != 0 )
      {
        memset_0(v8, 0, 0x68uLL);
        v9 = v1;
        v10 = 1;
        v4 = VslpEnterIumSecureMode(2u, 224, 0, (__int64)v8);
      }
      else
      {
        v4 = RtlPerformRetpolineRelocationsOnImageEx(
               (char *)v1,
               (__int64)v1,
               *(_DWORD *)(BugCheckParameter2 + 64),
               *(_QWORD *)(BugCheckParameter2 + 48)
             + *(unsigned int *)(BugCheckParameter2 + 64)
             + (unsigned __int64)(unsigned int)(dword_140E37730 + dword_140E3772C),
               (unsigned int *)Base + 1,
               v6,
               0LL,
               0LL,
               0);
      }
      if ( (int)(v4 + 0x80000000) >= 0 && v4 != -1073741637 )
      {
        KeBugCheckEx(0x1Au, 0x1080uLL, BugCheckParameter2, *(_QWORD *)(BugCheckParameter2 + 48), v4);
      }
      if ( (unsigned int)RtlIsImageFullyRetpolined(*(char **)(BugCheckParameter2 + 48)) )
      {
        MiMarkRetpolineBits(*(_QWORD *)(BugCheckParameter2 + 48), *(unsigned int *)(BugCheckParameter2 + 64), 1);
      }
    }
  }
  return 1LL;
}
