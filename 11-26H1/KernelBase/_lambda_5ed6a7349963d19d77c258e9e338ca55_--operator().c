/*
 * XREFs of _lambda_5ed6a7349963d19d77c258e9e338ca55_::operator() @ 0x1801463D0
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x18011CFE0 (GetSecureSystemAppDataFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800705BC (-GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_5ed6a7349963d19d77c258e9e338ca55_::operator()(__int64 a1)
{
  int SecureSystemAppDataFolder; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  unsigned __int16 *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    SecureSystemAppDataFolder = -2147024890;
    v2 = 2179LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SecureSystemAppDataFolder);
    return (unsigned int)SecureSystemAppDataFolder;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    SecureSystemAppDataFolder = -2147024809;
    v2 = 2180LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    SecureSystemAppDataFolder = -2147024809;
    v2 = 2183LL;
    goto LABEL_3;
  }
  v5 = **(unsigned __int16 ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    SecureSystemAppDataFolder = -2147024809;
    v2 = 2186LL;
    goto LABEL_3;
  }
  SecureSystemAppDataFolder = StateSpace::GetSecureSystemAppDataFolder(**(StateSpace ***)a1, v5, v4);
  result = 2147942522LL;
  if ( SecureSystemAppDataFolder != -2147024774 )
  {
    if ( SecureSystemAppDataFolder < 0 )
    {
      v2 = 2192LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
