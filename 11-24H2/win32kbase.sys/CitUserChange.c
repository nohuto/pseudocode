/*
 * XREFs of CitUserChange
 * Callers:
 *     <none>
 * Callees:
 *     ?CitIsEnabled@@YAEXZ
 *     ?CitpLogoff@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 */

void __fastcall CitUserChange(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // [rsp+34h] [rbp+Ch]

  v9 = HIDWORD(a1);
  v3 = a1;
  if ( CitIsEnabled(a1, a2, a3) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20088) + 32LL);
    if ( *(_QWORD *)(v7 + 96) )
    {
      if ( *(_QWORD *)(v7 + 104) != __PAIR64__(v9, v3) )
      {
        CitpLogoff((struct _CIT_IMPACT_CONTEXT *)v7, v6, v8);
      }
    }
  }
}
