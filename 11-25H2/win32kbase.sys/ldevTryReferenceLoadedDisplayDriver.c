/*
 * XREFs of ldevTryReferenceLoadedDisplayDriver
 * Callers:
 *     ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 *     ldevLoadCdd
 * Callees:
 *     <none>
 */

__int64 __fastcall ldevTryReferenceLoadedDisplayDriver(PCUNICODE_STRING String2, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  int v5; // edi
  __int64 i; // rbx
  const UNICODE_STRING *v8; // rcx
  __int64 result; // rax

  v4 = a3;
  v5 = a2;
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(String2, a2, a3, a4) + 88) + 1728LL); ; i = *(_QWORD *)i )
  {
    if ( !i )
    {
      return 0LL;
    }
    v8 = *(const UNICODE_STRING **)(i + 16);
    if ( v8 )
    {
      if ( (*(_DWORD *)(i + 32) == 5) == v5
        && (*(_DWORD *)(i + 40) & 4u) >> 2 == v4
        && RtlEqualUnicodeString(v8, String2, 1u) )
      {
        break;
      }
    }
  }
  WdLogSingleEntry0(5LL);
  ++*(_DWORD *)(i + 36);
  result = i;
  WdLogGlobalForLineNumber = 821;
  return result;
}
