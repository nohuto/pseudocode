/*
 * XREFs of _lambda_e52d146f58bd7f7358297cf859ffcdf8_::operator() @ 0x18013E58C
 * Callers:
 *     GetSystemAppDataKey @ 0x180119640 (GetSystemAppDataKey.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x1800A6758 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_e52d146f58bd7f7358297cf859ffcdf8_::operator()(__int64 a1)
{
  int SystemAppDataKey; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    SystemAppDataKey = -2147024890;
    v2 = 825LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SystemAppDataKey);
    return (unsigned int)SystemAppDataKey;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    SystemAppDataKey = -2147024809;
    v2 = 826LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    SystemAppDataKey = -2147024809;
    v2 = 827LL;
    goto LABEL_3;
  }
  SystemAppDataKey = StateSpace::GetSystemAppDataKey(
                       **(StateSpace ***)a1,
                       **(HKEY ***)(a1 + 24),
                       **(unsigned __int16 ***)(a1 + 16),
                       v4);
  result = 2147942522LL;
  if ( SystemAppDataKey != -2147024774 )
  {
    if ( SystemAppDataKey < 0 )
    {
      v2 = 834LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
