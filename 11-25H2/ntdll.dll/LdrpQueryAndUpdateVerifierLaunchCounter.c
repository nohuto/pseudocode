/*
 * XREFs of LdrpQueryAndUpdateVerifierLaunchCounter
 * Callers:
 *     LdrpInitializeExecutionOptions
 * Callees:
 *     NtClose
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryImageFileKeyOption
 *     wcslen
 *     ZwSetValueKey
 */

__int64 __fastcall LdrpQueryAndUpdateVerifierLaunchCounter(unsigned __int16 *a1, ULONG *a2)
{
  unsigned int v3; // edx
  int v4; // r14d
  wchar_t *v5; // r8
  unsigned int v6; // eax
  size_t v7; // rax
  NTSTATUS ImageFileKeyOption; // edi
  UNICODE_STRING v10; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-10h] BYREF
  int Data; // [rsp+70h] [rbp+20h] BYREF
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp+38h] BYREF

  KeyHandle = 0LL;
  v3 = *a1;
  v4 = 0;
  LODWORD(v13) = 0;
  v5 = (wchar_t *)(*((_QWORD *)a1 + 1) + v3);
  v6 = v3;
  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  for ( Data = 0; v6; v6 -= 2 )
  {
    if ( *(v5 - 1) == 92 )
    {
      break;
    }
    --v5;
  }
  *(_DWORD *)(&v10.MaximumLength + 1) = 0;
  ValueName.Buffer = v5;
  ValueName.Length = v3 - v6;
  ValueName.MaximumLength = v3 - v6 + 2;
  v10.Buffer = (wchar_t *)L"\\VerifierCounter";
  v7 = 2 * wcslen(L"\\VerifierCounter");
  if ( v7 >= 0xFFFE )
  {
    LOWORD(v7) = -4;
  }
  v10.Length = v7;
  v10.MaximumLength = v7 + 2;
  if ( RtlpOpenImageFileOptionsKeyEx(&v10, 0xBu, 0, &KeyHandle) < 0 )
  {
    if ( RtlpOpenImageFileOptionsKeyEx(&v10, 9u, 0, &KeyHandle) < 0 )
    {
      *a2 = 1;
      return 0LL;
    }
    v4 = 1;
  }
  ImageFileKeyOption = RtlQueryImageFileKeyOption(KeyHandle, ValueName.Buffer, 4, a2, 4u, (ULONG *)&v13);
  if ( ImageFileKeyOption >= 0 )
  {
    if ( v4 || !*a2 )
    {
      goto LABEL_16;
    }
    Data = *a2 - 1;
    ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
  }
  else
  {
    *a2 = 1;
  }
  ImageFileKeyOption = 0;
LABEL_16:
  NtClose(KeyHandle);
  return (unsigned int)ImageFileKeyOption;
}
