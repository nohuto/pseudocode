/*
 * XREFs of ?GetSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007148C
 * Callers:
 *     _lambda_0550b3f266bf3b52d3da59795698ada0_::operator() @ 0x180145A44 (_lambda_0550b3f266bf3b52d3da59795698ada0_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180071B4C (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 */

__int64 __fastcall StateSpace::GetSystemAppDataFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int StateRootSubfolderPath; // ebx
  __int64 result; // rax
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(this, L"\\SystemAppData", 0xEu, a2, a3);
  result = 2147942522LL;
  if ( StateRootSubfolderPath != -2147024774 )
  {
    if ( StateRootSubfolderPath < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x327,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootSubfolderPath,
        (__int64)"GetStateRootSubfolderPath SYSTEM_APPDATA",
        v5);
      return (unsigned int)StateRootSubfolderPath;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
