/*
 * XREFs of NtfsScbForceSectionsClosed
 * Callers:
 *     NtfsForceDataSectionsClosed
 *     NtfsReleaseForCreateSection
 * Callees:
 *     <none>
 */

char __fastcall NtfsScbForceSectionsClosed(__int64 a1)
{
  __int64 v1; // rax
  SECTION_OBJECT_POINTERS *v2; // rcx
  int v3; // edx
  int v4; // eax
  int v5; // edx

  v1 = *(_QWORD *)(a1 + 288);
  v2 = (SECTION_OBJECT_POINTERS *)(v1 + 16);
  v3 = -(*(_QWORD *)(v1 + 32) != 0LL);
  v4 = *(_QWORD *)(v1 + 16) != 0LL;
  v5 = v4 | v3 & 2;
  if ( v5 )
  {
    LOBYTE(v4) = MmForceSectionClosedEx(v2, v5 | 4);
  }
  return v4;
}
