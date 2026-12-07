/*
 * XREFs of PspReadOptionsMapFromIFEO
 * Callers:
 *     PspReadIFEOAntiTamperOptions
 *     PspReadIFEOMitigationAuditOptions
 *     PspReadIFEOMitigationOptions
 * Callees:
 *     memset_0
 *     RtlQueryImageFileKeyOption
 */

__int64 __fastcall PspReadOptionsMapFromIFEO(__int64 a1, const WCHAR *a2, _DWORD *a3, unsigned int a4)
{
  void *v6; // rcx
  NTSTATUS ImageFileKeyOption; // eax
  unsigned int v9; // ebx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(v10) = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v6 = *(void **)(a1 + 200);
  if ( !v6 )
  {
    return 3221225485LL;
  }
  ImageFileKeyOption = RtlQueryImageFileKeyOption(v6, a2, 0, a3, a4, (ULONG *)&v10);
  v9 = ImageFileKeyOption;
  if ( ImageFileKeyOption == STATUS_BUFFER_OVERFLOW )
  {
    return (unsigned int)-1073741820;
  }
  else if ( ImageFileKeyOption >= 0 )
  {
    memset_0((char *)a3 + (unsigned int)v10, 0, a4 - (unsigned int)v10);
  }
  return v9;
}
