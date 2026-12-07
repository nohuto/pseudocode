/*
 * XREFs of CmpReportNotifyHelper
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpPerformUnloadKey
 *     CmpProcessLightWeightUOW
 *     CmpReportNotifyForKcbStack
 *     CmpSetKeySecurity
 *     CmSetValueKey
 * Callees:
 *     CmLockHive
 *     CmpNotifyTriggerCheck
 *     CmpPostNotify
 *     CmpTransIsTransActive
 *     CmUnlockHive
 *     ExFreePoolWithTag
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObDereferenceObjectDeferDelete
 */

PVOID *__fastcall CmpReportNotifyHelper(__int64 a1, __int64 a2, __int64 a3, int a4, __int128 *a5)
{
  __int64 v9; // rax
  __int64 v10; // rdi
  unsigned __int8 CurrentIrql; // r15
  __int64 i; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // edx
  PVOID *v17; // rbx
  PVOID *result; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  PVOID P[2]; // [rsp+40h] [rbp-38h] BYREF

  P[1] = P;
  P[0] = P;
  v9 = *(__int16 *)(a1 + 2);
  _mm_lfence();
  if ( (int)v9 >= 2 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v9 - 16);
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 8 * v9 + 8);
  }
  CmLockHive(a2);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
  }
  for ( i = *(_QWORD *)(a2 + 1592); i; i = *(_QWORD *)i )
  {
    v13 = *(_QWORD *)(i + 32);
    if ( (*(_DWORD *)(v13 + 8) & 0x7FE00000u) > (*(_DWORD *)(v10 + 8) & 0x7FE00000u) )
    {
      break;
    }
    if ( (a4 & *(_DWORD *)(i + 48) & 0x3FFFFFFF) != 0 && ((*(_DWORD *)(i + 48) & 0x40000000) != 0 || v13 == v10) )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(i + 40) + 56LL);
      if ( (!a3 || *(_QWORD *)(a3 + 56) == v14) && (!v14 || (unsigned int)CmpTransIsTransActive(v14)) )
      {
        v15 = v10;
        v16 = (*(_DWORD *)(*(_QWORD *)(i + 32) + 8LL) >> 21) & 0x3FF;
        if ( ((*(_DWORD *)(v10 + 8) >> 21) & 0x3FFu) > v16 )
        {
          do
          {
            v15 = *(_QWORD *)(v15 + 72);
          }
          while ( ((*(_DWORD *)(v15 + 8) >> 21) & 0x3FFu) > v16 );
        }
        if ( v15 == *(_QWORD *)(i + 32) && CmpNotifyTriggerCheck(i, a1, a3) )
        {
          CmpPostNotify(i, v19, v20, 0x10Cu, 0, P, a5);
        }
      }
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  CmUnlockHive(a2);
  while ( 1 )
  {
    v17 = (PVOID *)P[0];
    result = P;
    if ( P[0] == P )
    {
      break;
    }
    if ( *((PVOID **)P[0] + 1) != P || (v21 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
    {
      __fastfail(3u);
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v21 + 8) = P;
    ObDereferenceObjectDeferDelete(v17[2]);
    ExFreePoolWithTag(v17, 0);
  }
  return result;
}
