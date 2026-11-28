/*
 * XREFs of _lambda_df6699723c9656a6ff316f3f9a32d401_::operator() @ 0x18013E324
 * Callers:
 *     GetSerializedAtomBytes @ 0x180119270 (GetSerializedAtomBytes.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x180100960 (-GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z.c)
 */

__int64 __fastcall lambda_df6699723c9656a6ff316f3f9a32d401_::operator()(__int64 a1)
{
  int SerializedBytes; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  unsigned __int8 *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    SerializedBytes = -2147024890;
    v2 = 2031LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SerializedBytes);
    return (unsigned int)SerializedBytes;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    SerializedBytes = -2147024809;
    v2 = 2032LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    SerializedBytes = -2147024809;
    v2 = 2033LL;
    goto LABEL_3;
  }
  v5 = **(unsigned __int8 ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    SerializedBytes = -2147024809;
    v2 = 2034LL;
    goto LABEL_3;
  }
  SerializedBytes = StateAtom::GetSerializedBytes(**(_RTL_SRWLOCK ***)a1, v5, v4);
  result = 2147942522LL;
  if ( SerializedBytes != -2147024774 )
  {
    if ( SerializedBytes < 0 )
    {
      v2 = 2040LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
