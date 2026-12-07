/*
 * XREFs of MiDereferenceFailedControlArea
 * Callers:
 *     MiCreateImageOrDataSection
 *     MiFinishCreateSection
 * Callees:
 *     MiAweControlArea
 *     MiDeleteSectionAwe
 *     MiDereferenceControlAreaBySection
 */

void __fastcall MiDereferenceFailedControlArea(int *a1)
{
  int v1; // edx
  ULONG_PTR v2; // rcx
  __int64 v3; // rcx

  v1 = *a1;
  v2 = *((_QWORD *)a1 + 8);
  if ( (v1 & 4) != 0 )
  {
    MiDereferenceControlAreaBySection(v2, (v1 & 1) == 0);
  }
  else if ( (unsigned int)MiAweControlArea(v2) )
  {
    MiDeleteSectionAwe(v3);
  }
}
