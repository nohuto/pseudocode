/*
 * XREFs of ?s_DPAEvalConditionCB@CTaskConditionCombiner@@CAHPEAUITaskCondition@@PEAUTASK_COMBINE_STATE@@@Z @ 0x1803E7F20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskConditionCombiner::s_DPAEvalConditionCB(__int64 *p, _DWORD *pData)
{
  __int64 v2; // rax
  int v4; // eax
  bool v5; // zf
  int v6; // r8d
  int v7; // edx
  unsigned int v8; // ecx
  int v9; // eax
  int v11; // [rsp+30h] [rbp-18h] BYREF

  v2 = *p;
  v11 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, int *))(v2 + 24))(p, 0LL, 0LL, &v11);
  v5 = *pData == 0;
  v6 = v4;
  v7 = pData[1];
  v8 = 1;
  pData[2] = v4;
  if ( v5 )
  {
    if ( v7 )
      goto LABEL_7;
    goto LABEL_5;
  }
  if ( v7 )
  {
LABEL_5:
    if ( !v11 )
      goto LABEL_6;
LABEL_7:
    v9 = 1;
    goto LABEL_8;
  }
LABEL_6:
  v9 = 0;
LABEL_8:
  pData[1] = v9;
  if ( v6 < 0 || *pData != v9 )
    return 0;
  return v8;
}
