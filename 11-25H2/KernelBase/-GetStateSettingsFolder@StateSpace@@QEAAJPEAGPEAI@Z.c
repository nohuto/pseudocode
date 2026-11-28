/*
 * XREFs of ?GetStateSettingsFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800A4F20
 * Callers:
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x1800A8734 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     _lambda_ea30bc0cf33598448035a833b298997d_::operator() @ 0x18013E794 (_lambda_ea30bc0cf33598448035a833b298997d_--operator().c)
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800A65B0 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetStateSettingsFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int StateRootSubfolderPath; // ebx
  __int64 result; // rax
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(this, L"\\Settings", 9u, a2, a3);
  result = 2147942522LL;
  if ( StateRootSubfolderPath != -2147024774 )
  {
    if ( StateRootSubfolderPath < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x34E,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootSubfolderPath,
        (int)"GetStateRootSubfolderPath SETTINGS",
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
