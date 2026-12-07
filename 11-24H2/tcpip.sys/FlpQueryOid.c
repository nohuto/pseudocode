/*
 * XREFs of FlpQueryOid
 * Callers:
 *     FlQueryInterface
 * Callees:
 *     FlpNdisRequest
 */

__int64 __fastcall FlpQueryOid(__int64 *a1)
{
  __int64 v1; // rax
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = *a1;
  v4 = 0;
  if ( !*(_BYTE *)(v1 + 80) )
  {
    return 3221225659LL;
  }
  result = FlpNdisRequest(
             *(_QWORD *)(v1 + 72),
             *((_DWORD *)a1 + 2),
             0,
             *((_DWORD *)a1 + 4),
             a1[3],
             *((_DWORD *)a1 + 8),
             &v4);
  if ( (_DWORD)result == -1073741789 )
  {
    *((_DWORD *)a1 + 8) = v4;
  }
  return result;
}
