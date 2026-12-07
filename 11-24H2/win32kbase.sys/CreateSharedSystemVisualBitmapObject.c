/*
 * XREFs of CreateSharedSystemVisualBitmapObject
 * Callers:
 *     <none>
 * Callees:
 *     CreateSharedResourceObject
 */

__int64 __fastcall CreateSharedSystemVisualBitmapObject(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  result = CreateSharedResourceObject(181LL, (__int64)&v3);
  *a1 = v3;
  return result;
}
