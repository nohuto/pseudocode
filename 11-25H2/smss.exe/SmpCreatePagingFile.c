/*
 * XREFs of SmpCreatePagingFile
 * Callers:
 *     SmpCreatePagefileOnVolume
 *     SmpEnableSwapOnPagingFiles
 * Callees:
 *     SmpFreeSavedRegistryEntry
 *     SmpLogFailureString
 */

__int64 __fastcall SmpCreatePagingFile(UNICODE_STRING *String2, LARGE_INTEGER a2, LARGE_INTEGER a3, ULONG a4)
{
  NTSTATUS v5; // eax
  PWCH Buffer; // rdi
  unsigned __int32 v7; // ebp
  _UNICODE_STRING *v8; // rbx
  LONG v9; // eax
  __int64 *v10; // r14
  LARGE_INTEGER v12; // [rsp+58h] [rbp+10h] BYREF
  LARGE_INTEGER v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = a2;
  v12 = a3;
  v5 = NtCreatePagingFile(String2, &v13, &v12, a4);
  Buffer = 0LL;
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( String2 )
    {
      Buffer = String2->Buffer;
    }
    SmpLogFailureString((__int64)"SmpCreatePagingFile", 2046, (__int64)Buffer, v5);
  }
  else
  {
    v8 = (_UNICODE_STRING *)SmpExistingPageFilesList;
    if ( (__int64 *)SmpExistingPageFilesList != &SmpExistingPageFilesList )
    {
      do
      {
        v9 = RtlCompareUnicodeString(v8 + 1, String2, 1u);
        v10 = *(__int64 **)&v8->Length;
        if ( !v9 )
        {
          SmpFreeSavedRegistryEntry(v8);
        }
        v8 = (_UNICODE_STRING *)v10;
      }
      while ( v10 != &SmpExistingPageFilesList );
    }
  }
  return v7;
}
