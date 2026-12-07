/*
 * XREFs of RtlpDeleteEmptyImageFileOptionsKey
 * Callers:
 *     RtlSetImageMitigationPolicy
 * Callees:
 *     NtClose
 *     NtDeleteKey
 *     RtlpIsEmptyImageFileOptionsKey
 *     RtlpOpenImageFileOptionsKeyEx
 */

__int64 __fastcall RtlpDeleteEmptyImageFileOptionsKey(UNICODE_STRING *a1)
{
  unsigned int v1; // ebx
  unsigned int i; // edi
  NTSTATUS v4; // eax
  bool IsEmptyImageFileOptionsKey; // bp
  HANDLE KeyHandle; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  KeyHandle = 0LL;
  for ( i = 0; ; ++i )
  {
    if ( i >= 2 )
    {
      return 0LL;
    }
    v4 = RtlpOpenImageFileOptionsKeyEx(a1, 0x10009u, 0, &KeyHandle);
    if ( v4 < 0 )
    {
      break;
    }
    IsEmptyImageFileOptionsKey = RtlpIsEmptyImageFileOptionsKey(KeyHandle);
    if ( IsEmptyImageFileOptionsKey )
    {
      NtDeleteKey(KeyHandle);
    }
    NtClose(KeyHandle);
    if ( !IsEmptyImageFileOptionsKey )
    {
      return 0LL;
    }
  }
  if ( v4 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return (unsigned int)v4;
  }
  return v1;
}
