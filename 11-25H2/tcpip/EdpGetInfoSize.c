/*
 * XREFs of EdpGetInfoSize @ 0x1401AC620
 * Callers:
 *     EdpAuditLogApplicationLearningNetwork @ 0x1401ABC94 (EdpAuditLogApplicationLearningNetwork.c)
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x1401ABE80 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EdpGetInfoSize(_WORD *a1, _QWORD *a2)
{
  unsigned int v2; // r8d
  __int64 v4; // r9
  unsigned int v5; // ecx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx

  v2 = 0;
  if ( !a1 )
    return (unsigned int)-2147024809;
  v4 = 0x7FFFFFFFLL;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --v4;
  }
  while ( v4 );
  v5 = v4 == 0 ? 0x80070057 : 0;
  v6 = (0x7FFFFFFF - v4) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64);
  if ( !v4 )
    return v5;
  v7 = v6 + 1;
  if ( v6 + 1 >= v6 && is_mul_ok(v7, 2uLL) )
    *a2 = 2 * v7;
  else
    return (unsigned int)-2147024362;
  return v2;
}
