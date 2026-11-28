/*
 * XREFs of _lambda_cf2cf4549ab2ef2e7c6652c98e0338db_::operator() @ 0x18013E074
 * Callers:
 *     GetHivePath @ 0x180118F50 (GetHivePath.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800A6538 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_cf2cf4549ab2ef2e7c6652c98e0338db_::operator()(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 result; // rax
  unsigned int *v5; // r9
  unsigned __int16 *v6; // r8
  int HivePath; // edi
  char *v8; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v2 = -2147024890;
    v3 = 867LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    return v2;
  }
  if ( (unsigned int)(**(_DWORD **)(a1 + 8) - 1) > 3 )
  {
    LODWORD(v8) = **(_DWORD **)(a1 + 8);
    v2 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x365,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL,
      (unsigned __int64)"Persist %u",
      v8);
    return v2;
  }
  v5 = **(unsigned int ***)(a1 + 16);
  if ( !v5 )
  {
    v2 = -2147024809;
    v3 = 870LL;
    goto LABEL_3;
  }
  if ( *v5 && !**(_QWORD **)(a1 + 24) )
  {
    v2 = -2147024809;
    v3 = 873LL;
    goto LABEL_3;
  }
  v6 = **(unsigned __int16 ***)(a1 + 24);
  if ( v6 && !*v5 )
  {
    v2 = -2147024809;
    v3 = 876LL;
    goto LABEL_3;
  }
  HivePath = StateSpace::GetHivePath(**(StateSpace ***)a1, **(_DWORD **)(a1 + 8), v6, v5);
  result = 2147942522LL;
  if ( HivePath != -2147024774 )
  {
    if ( HivePath >= 0 )
    {
      return 0LL;
    }
    else
    {
      LODWORD(v8) = **(_DWORD **)(a1 + 8);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x372,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)HivePath,
        (unsigned __int64)"GetHivePath %u",
        v8);
      return (unsigned int)HivePath;
    }
  }
  return result;
}
