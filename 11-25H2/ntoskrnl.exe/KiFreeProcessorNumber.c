/*
 * XREFs of KiFreeProcessorNumber
 * Callers:
 *     KiFreeProcessorStateInitializationParameters
 * Callees:
 *     ExFreePoolWithTag
 *     KiFindSubNodeForProcessorNumber
 *     KiUncommitGroupSubNodeAssignments
 */

__int64 __fastcall KiFreeProcessorNumber(unsigned __int16 *a1)
{
  __int64 v2; // r9
  __int64 v3; // rcx
  __int64 *v4; // rdx
  __int64 result; // rax
  __int64 v6; // rcx
  unsigned __int16 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v7 = 0;
  P = 0LL;
  KiFindSubNodeForProcessorNumber((__int64)a1, &v7, &v8, &P);
  v2 = v8;
  v3 = *(_QWORD *)(v8 + 16) & ~(1LL << *((_BYTE *)a1 + 2));
  *(_QWORD *)(v8 + 16) = v3;
  if ( !v3 )
  {
    *(_QWORD *)(*((_QWORD *)&KeNodeBlock + *(unsigned __int16 *)(v2 + 2)) + 8LL * *a1 + 32) = 0LL;
    *(_QWORD *)(*(_QWORD *)&KiSubNodes + 8LL * v7) = 0LL;
    ExFreePoolWithTag(P, 0);
  }
  v4 = &KiGroupBlock[4 * *a1];
  result = *((unsigned __int8 *)a1 + 2);
  v6 = *v4 & ~(1LL << result);
  *v4 = v6;
  if ( !v6 )
  {
    return KiUncommitGroupSubNodeAssignments(*a1);
  }
  return result;
}
