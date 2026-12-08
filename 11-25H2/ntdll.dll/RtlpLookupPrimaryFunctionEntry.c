/*
 * XREFs of RtlpLookupPrimaryFunctionEntry
 * Callers:
 *     RtlDispatchException
 *     RtlpSameFunction
 * Callees:
 *     RtlRaiseStatus
 */

_BYTE *__fastcall RtlpLookupPrimaryFunctionEntry(struct _IMAGE_RUNTIME_FUNCTION_ENTRY *a1, __int64 a2)
{
  unsigned int v2; // r9d
  _BYTE *v3; // r8
  int v4; // ecx
  int v5; // eax

  v2 = 0;
  while ( 1 )
  {
    v3 = (_BYTE *)(a2 + a1->UnwindInfoAddress);
    if ( (*v3 & 0x20) == 0 )
    {
      break;
    }
    v4 = (unsigned __int8)v3[2];
    v5 = v4 + 1;
    if ( (v4 & 1) == 0 )
    {
      v5 = (unsigned __int8)v3[2];
    }
    ++v2;
    a1 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)&v3[2 * v5 + 4];
    if ( v2 > 0x20 )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
  }
  return a1;
}
