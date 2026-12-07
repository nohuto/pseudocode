/*
 * XREFs of RtlQueryImageFileExecutionOptions
 * Callers:
 *     LdrQueryImageFileExecutionOptions
 * Callees:
 *     NtClose
 *     RtlpOpenBaseImageFileOptionsKey
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryImageFileKeyOption
 */

__int64 __fastcall RtlQueryImageFileExecutionOptions(
        UNICODE_STRING *a1,
        wchar_t *a2,
        int a3,
        ULONG *a4,
        int a5,
        __int64 a6)
{
  NTSTATUS v10; // eax
  unsigned __int32 ImageFileKeyOption; // ebx
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  Handle = 0LL;
  if ( a1 )
  {
    v10 = RtlpOpenImageFileOptionsKeyEx(a1, 9u, 0, &Handle);
  }
  else
  {
    v10 = RtlpOpenBaseImageFileOptionsKey(&Handle);
  }
  ImageFileKeyOption = v10;
  if ( v10 >= 0 )
  {
    ImageFileKeyOption = RtlQueryImageFileKeyOption(Handle, a2, a3, a4, a5, (ULONG *)a6);
    if ( a1 )
    {
      NtClose(Handle);
    }
  }
  return ImageFileKeyOption;
}
