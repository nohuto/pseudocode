/*
 * XREFs of MiApplyRequiredDriverHotPatches
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     MiFindHotPatchRecord
 *     MiGetBaseLoaderPortion
 *     MiLoadHotPatch
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

__int64 __fastcall MiApplyRequiredDriverHotPatches(__int64 a1)
{
  int v2; // r8d
  int v3; // r9d
  unsigned int v4; // ebx
  int HotPatchRecord; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF
  int v9; // [rsp+70h] [rbp+18h] BYREF

  DestinationString = 0LL;
  if ( (dword_140E37734 & 1) == 0 || (*(_DWORD *)(MiGetBaseLoaderPortion(a1) + 184) & 0x2000) != 0 )
  {
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  v2 = *(_DWORD *)(a1 + 120);
  v3 = *(_DWORD *)(a1 + 156);
  v4 = 0;
  v9 = v2;
  v8 = v3;
  HotPatchRecord = MiFindHotPatchRecord((__int64 *)&qword_140E376F8, 0, v2, v3, 0x8664u, 0LL, &DestinationString);
  if ( HotPatchRecord >= 0 )
  {
    v4 = MiLoadHotPatch(&DestinationString, 0, &v9, (unsigned int *)&v8);
    RtlFreeAnsiString(&DestinationString);
  }
  else if ( HotPatchRecord != -1073741275 )
  {
    return (unsigned int)HotPatchRecord;
  }
  return v4;
}
