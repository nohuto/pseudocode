/*
 * XREFs of _lambda_ecf083fd4602571f0512a7b3a4813d5a_::operator() @ 0x1801479A4
 * Callers:
 *     GetAppDataFolder @ 0x18011CCC0 (GetAppDataFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800710C0 (-GetAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_ecf083fd4602571f0512a7b3a4813d5a_::operator()(__int64 a1)
{
  int AppDataFolder; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  unsigned __int16 *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    AppDataFolder = -2147024890;
    v2 = 735LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)AppDataFolder);
    return (unsigned int)AppDataFolder;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    AppDataFolder = -2147024809;
    v2 = 736LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    AppDataFolder = -2147024809;
    v2 = 739LL;
    goto LABEL_3;
  }
  v5 = **(unsigned __int16 ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    AppDataFolder = -2147024809;
    v2 = 742LL;
    goto LABEL_3;
  }
  AppDataFolder = StateSpace::GetAppDataFolder(**(StateSpace ***)a1, v5, v4);
  result = 2147942522LL;
  if ( AppDataFolder != -2147024774 )
  {
    if ( AppDataFolder < 0 )
    {
      v2 = 748LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
