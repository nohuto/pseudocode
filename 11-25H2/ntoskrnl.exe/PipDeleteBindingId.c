/*
 * XREFs of PipDeleteBindingId
 * Callers:
 *     IoResolveDependency
 * Callees:
 *     PipFreeBindingId
 *     RtlEqualUnicodeString
 */

__int64 __fastcall PipDeleteBindingId(__int64 a1, const UNICODE_STRING *a2)
{
  UNICODE_STRING *v2; // rsi
  UNICODE_STRING *v4; // rbx
  unsigned int v5; // edi
  BOOLEAN v6; // al
  __int64 v7; // rcx
  wchar_t *Buffer; // rax

  v2 = (UNICODE_STRING *)(a1 + 56);
  v4 = *(UNICODE_STRING **)(a1 + 56);
  v5 = -1073741275;
  while ( v4 != v2 )
  {
    v6 = RtlEqualUnicodeString(v4 + 1, a2, 0);
    v7 = *(_QWORD *)&v4->Length;
    if ( v6 )
    {
      if ( *(UNICODE_STRING **)(v7 + 8) != v4 || (Buffer = v4->Buffer, *(UNICODE_STRING **)Buffer != v4) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)Buffer = v7;
      *(_QWORD *)(v7 + 8) = Buffer;
      PipFreeBindingId(v4);
      return 0;
    }
    v4 = *(UNICODE_STRING **)&v4->Length;
  }
  return v5;
}
