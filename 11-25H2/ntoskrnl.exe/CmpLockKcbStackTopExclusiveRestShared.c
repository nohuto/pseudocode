/*
 * XREFs of CmpLockKcbStackTopExclusiveRestShared
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmOpenKeyForBugCheckRecovery
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpGetSymbolicLinkTarget
 *     CmpPromoteKey
 *     CmpSetKeySecurity
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     CmpGetKcbAtLayerHeight
 *     CmpLockKcbExclusive
 *     CmpLockKcbShared
 */

struct _KTHREAD *__fastcall CmpLockKcbStackTopExclusiveRestShared(__int64 a1)
{
  int v1; // edx
  __int16 v2; // di
  __int64 v4; // rcx
  __int64 KcbAtLayerHeight; // rax

  v1 = *(__int16 *)(a1 + 2);
  v2 = 0;
  if ( v1 - 1 >= 0 )
  {
    do
    {
      KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a1, v2);
      CmpLockKcbShared(KcbAtLayerHeight);
      LOWORD(v1) = *(_WORD *)(a1 + 2);
      ++v2;
    }
    while ( v2 <= (__int16)v1 - 1 );
  }
  if ( (__int16)v1 >= 2 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * (__int16)v1 - 16);
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 8LL * (__int16)v1 + 8);
  }
  return CmpLockKcbExclusive(v4);
}
