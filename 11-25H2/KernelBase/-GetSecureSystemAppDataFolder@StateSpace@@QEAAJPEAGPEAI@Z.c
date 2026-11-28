/*
 * XREFs of ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800A8168
 * Callers:
 *     _lambda_5ed6a7349963d19d77c258e9e338ca55_::operator() @ 0x18013D2F0 (_lambda_5ed6a7349963d19d77c258e9e338ca55_--operator().c)
 * Callees:
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800A81C4 (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetSecureSystemAppDataFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int SecureStateRootSubfolderPath; // ebx
  __int64 result; // rax
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SecureStateRootSubfolderPath = StateSpace::GetSecureStateRootSubfolderPath(this, a2, (unsigned int)a3, a2, a3);
  result = 2147942522LL;
  if ( SecureStateRootSubfolderPath != -2147024774 )
  {
    if ( SecureStateRootSubfolderPath < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x70A,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)SecureStateRootSubfolderPath,
        (int)"GetSecureStateRootSubfolderPath",
        v5);
      return (unsigned int)SecureStateRootSubfolderPath;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
