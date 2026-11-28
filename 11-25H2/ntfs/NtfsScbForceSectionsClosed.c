/*
 * XREFs of NtfsScbForceSectionsClosed @ 0x1401A0AF0
 * Callers:
 *     NtfsReleaseForCreateSection @ 0x140027BD0 (NtfsReleaseForCreateSection.c)
 *     NtfsForceDataSectionsClosed @ 0x1401A0A1C (NtfsForceDataSectionsClosed.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsScbForceSectionsClosed(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  int v3; // edx
  __int64 result; // rax
  int v5; // edx

  v1 = *(_QWORD *)(a1 + 288);
  v2 = v1 + 16;
  v3 = -(*(_QWORD *)(v1 + 32) != 0LL);
  result = *(_QWORD *)(v1 + 16) != 0LL;
  v5 = result | v3 & 2;
  if ( v5 )
    return MmForceSectionClosedEx(v2, v5 | 4u);
  return result;
}
