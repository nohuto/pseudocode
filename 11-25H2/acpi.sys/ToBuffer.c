/*
 * XREFs of ToBuffer
 * Callers:
 *     <none>
 * Callees:
 *     ConvertToBuffer
 *     ValidateArgTypes
 *     ValidateTarget
 *     WriteObject
 */

__int64 __fastcall ToBuffer(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  result = ValidateArgTypes((__int64)a1, *(_QWORD *)(a2 + 80), 0, "D");
  if ( !(_DWORD)result )
  {
    result = ValidateTarget((__int64)a1, *(_QWORD *)(a2 + 80) + 40LL, (void *)0x87, (__int64)&v5);
    if ( !(_DWORD)result )
    {
      result = ConvertToBuffer(*(_QWORD *)(a2 + 80), *(_QWORD *)(a2 + 88));
      if ( !(_DWORD)result )
      {
        return WriteObject(a1, v5, *(_QWORD *)(a2 + 88));
      }
    }
  }
  return result;
}
