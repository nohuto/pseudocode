/*
 * XREFs of _lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator() @ 0x18014C920
 * Callers:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800570F0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E52E4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800E8B60 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator()(__int64 a1)
{
  char **v2; // rax
  char *v3; // rdx
  const char *v4; // rax
  __int64 v5; // rdx
  int v6; // r9d
  int v7; // edx
  _QWORD *v8; // r10
  _WORD *v9; // r8
  __int64 v10; // rdx
  char *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v2 = *(char ***)(a1 + 8);
  v3 = *v2;
  if ( !*v2 || !*(_WORD *)v3 )
    return 0LL;
  if ( *(_WORD *)v3 == 92 )
  {
    v11 = *v2;
    v4 = "Path %ws";
    v5 = 44LL;
    goto LABEL_7;
  }
  v6 = 0;
  v7 = 0;
  **(_DWORD **)(a1 + 16) = 1;
  v8 = *(_QWORD **)(a1 + 8);
  v9 = (_WORD *)*v8;
  if ( !*(_WORD *)*v8 )
  {
LABEL_15:
    if ( v9[v7 - 1] != 92 && v7 - v6 > 255 )
    {
      LODWORD(v11) = v7;
      v10 = 77LL;
LABEL_19:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v10,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        (const char *)0x80073DCALL,
        (__int64)"i %d",
        v11);
      return 2147958218LL;
    }
    return 0LL;
  }
  while ( 1 )
  {
    if ( *(_WORD *)(*v8 + 2LL * v7) != 92 )
      goto LABEL_14;
    if ( v6 == v7 )
      break;
    if ( v7 - v6 > 255 )
    {
      LODWORD(v11) = v7;
      v10 = 61LL;
      goto LABEL_19;
    }
    v6 = v7 + 1;
    if ( *(_WORD *)(*v8 + 2LL * v7 + 2) )
      ++**(_DWORD **)(a1 + 16);
LABEL_14:
    v8 = *(_QWORD **)(a1 + 8);
    ++v7;
    v9 = (_WORD *)*v8;
    if ( !*(_WORD *)(*v8 + 2LL * v7) )
      goto LABEL_15;
  }
  LODWORD(v11) = v7;
  v4 = "i %d";
  v5 = 58LL;
LABEL_7:
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v5,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
    (const char *)0x800700A1LL,
    (__int64)v4,
    v11);
  return 2147942561LL;
}
