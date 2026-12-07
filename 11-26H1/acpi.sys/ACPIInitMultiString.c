/*
 * XREFs of ACPIInitMultiString
 * Callers:
 *     ACPIDockIrpQueryID
 * Callees:
 *     <none>
 */

__int64 ACPIInitMultiString(UNICODE_STRING *a1, const char *a2, ...)
{
  const char **v2; // rdi
  int v3; // ebx
  const char *v4; // rax
  unsigned __int16 v5; // di
  wchar_t *Buffer; // rcx
  const char **v8; // rbx
  const char *i; // rax
  UNICODE_STRING v10; // [rsp+28h] [rbp-28h] BYREF
  STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  PUNICODE_STRING v12; // [rsp+70h] [rbp+20h]
  va_list va; // [rsp+80h] [rbp+30h] BYREF

  va_start(va, a2);
  v12 = a1;
  va_copy((va_list)v2, va);
  v3 = 0;
  DestinationString = 0LL;
  v10 = 0LL;
  v4 = a2;
  if ( a2 )
  {
    do
    {
      RtlInitAnsiString(&DestinationString, v4);
      v3 += RtlxAnsiStringToUnicodeSize(&DestinationString);
      v4 = *v2++;
    }
    while ( v4 );
    a1 = v12;
  }
  if ( v3 )
  {
    v5 = v3 + 2;
    a1->MaximumLength = v3 + 2;
    v12->Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v3 + 2), 'SpcA');
    Buffer = v12->Buffer;
    if ( !Buffer )
    {
      return 3221225626LL;
    }
    v10.Buffer = v12->Buffer;
    va_copy((va_list)v8, va);
    v10.MaximumLength = v5;
    for ( i = a2; i; i = *v8++ )
    {
      RtlInitAnsiString(&DestinationString, i);
      RtlAnsiStringToUnicodeString(&v10, &DestinationString, 0);
      Buffer = &v10.Buffer[((unsigned __int64)v10.Length >> 1) + 1];
      v10.MaximumLength += -2 - v10.Length;
      v10.Buffer = Buffer;
      v10.Length = 0;
    }
    *Buffer = 0;
    v12->Length = v12->MaximumLength;
  }
  else
  {
    RtlInitUnicodeString(a1, 0LL);
  }
  return 0LL;
}
