/*
 * XREFs of ExpPartitionCreatePoolDelayed
 * Callers:
 *     ExpWorkQueueManagerThread
 * Callees:
 *     ExpPartitionCreatePoolInternal
 */

__int64 __fastcall ExpPartitionCreatePoolDelayed(__int64 a1, unsigned __int16 *a2, int a3, unsigned int a4)
{
  int v4; // eax
  __int64 v7; // r10
  __int64 v8; // rdi
  __int64 v9; // rax
  char *v10; // rdx
  char *v11; // rcx
  char *v12; // rax
  __int64 v13; // rdx
  __int64 result; // rax
  char *v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a2;
  v15 = 0LL;
  v7 = a4 + ExpMaxSubQueueCount * (a3 + 8 * v4);
  v8 = (unsigned int)v7;
  v9 = (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v7) >> 1) & 0x7FLL;
  v10 = (char *)*((_QWORD *)&KeNodeBlock + v9);
  v11 = (char *)&KiNodeInit + 824 * v9;
  v12 = 0LL;
  if ( v10 != v11 )
  {
    v12 = v10;
  }
  v13 = 0LL;
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * ExpMaxSubQueueCount * (a3 + 8 * (unsigned int)*(unsigned __int16 *)v12)) & 1) == 0 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL
                                          * ExpMaxSubQueueCount
                                          * (a3 + 8 * (unsigned int)*(unsigned __int16 *)v12));
  }
  result = ExpPartitionCreatePoolInternal(a1, *(_DWORD *)(v13 + 716), *(_DWORD *)(v13 + 724), a2, a3, a4, &v15);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v8) = v15;
  }
  return result;
}
