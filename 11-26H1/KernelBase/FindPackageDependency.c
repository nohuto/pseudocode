/*
 * XREFs of FindPackageDependency @ 0x180154A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FindPackageDependency(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+2Ch] [rbp-1Ch]
  __int64 v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 )
  {
    v3 = 1065LL;
LABEL_3:
    v4 = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( !a2 )
  {
    v3 = 1066LL;
    goto LABEL_3;
  }
  if ( !a3 )
  {
    v3 = 1067LL;
    goto LABEL_3;
  }
  v6 = *a1;
  v7 = *((_DWORD *)a1 + 2);
  v9 = a1[2];
  v8 = 0;
  v4 = SRFindPackageDependency(&v6);
  if ( v4 < 0 )
  {
    v3 = 1073LL;
    goto LABEL_4;
  }
  return 0LL;
}
