/*
 * XREFs of RtlQueryImageFileExecutionOptions
 * Callers:
 *     PsBootPhaseComplete
 * Callees:
 *     RtlpOpenBaseImageFileOptionsKey
 *     RtlQueryImageFileKeyOption
 *     ZwClose
 */

__int64 __fastcall RtlQueryImageFileExecutionOptions(__int64 a1, const WCHAR *a2, __int64 a3, _DWORD *a4)
{
  NTSTATUS ImageFileKeyOption; // ebx
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  Handle = 0LL;
  ImageFileKeyOption = RtlpOpenBaseImageFileOptionsKey(&Handle);
  if ( ImageFileKeyOption >= 0 )
  {
    ImageFileKeyOption = RtlQueryImageFileKeyOption(Handle, a2, 4u, a4, 4u, 0LL);
    if ( RtlpDisableIFEOCaching )
    {
      ZwClose(Handle);
    }
  }
  return (unsigned int)ImageFileKeyOption;
}
