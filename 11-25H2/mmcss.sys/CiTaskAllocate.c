/*
 * XREFs of CiTaskAllocate
 * Callers:
 *     CiConfigInitializeFromRegistry
 * Callees:
 *     CiTaskLocate
 *     WPP_SF_d
 */

__int64 __fastcall CiTaskAllocate(wchar_t *P, _OWORD *a2, _QWORD *a3)
{
  char *Pool2; // rax
  char *v7; // rcx
  unsigned int v8; // ebx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  __int64 result; // rax
  __int64 v14; // [rsp+48h] [rbp+20h] BYREF

  v14 = 0LL;
  if ( (int)CiTaskLocate(P, &v14) >= 0 )
  {
    v8 = -1073741771;
    goto LABEL_8;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'trvA');
  v7 = Pool2;
  if ( !Pool2 )
  {
    v8 = -1073741801;
LABEL_8:
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_62da978b8000316eb1e6fce22b5cf66e_Traceguids, v8);
    }
    ExFreePoolWithTag(P, 0);
    return v8;
  }
  v9 = a2[1];
  *(_OWORD *)Pool2 = *a2;
  v10 = a2[2];
  *((_OWORD *)Pool2 + 1) = v9;
  *((_OWORD *)Pool2 + 2) = v10;
  *((_QWORD *)Pool2 + 3) = P;
  v11 = Pool2 + 8;
  v12 = qword_140009268;
  if ( (_QWORD **)*qword_140009268 != &CiTaskListHead )
  {
    __fastfail(3u);
  }
  *v11 = &CiTaskListHead;
  v11[1] = v12;
  *v12 = v11;
  qword_140009268 = v11;
  result = 0LL;
  *a3 = v7;
  return result;
}
