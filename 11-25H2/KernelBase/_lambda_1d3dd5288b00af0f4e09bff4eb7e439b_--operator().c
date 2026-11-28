/*
 * XREFs of _lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator() @ 0x180144590
 * Callers:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18007EF40 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800A945C (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E3C74 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator()(__int64 a1)
{
  unsigned int v1; // ebx
  char **v3; // r10
  char *v4; // r8
  const char *v5; // rax
  __int64 v6; // rdx
  _DWORD *v7; // r11
  int v8; // r9d
  int v9; // edx
  __int64 v10; // rbx
  __int64 v11; // rcx
  char *v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80070057LL);
    return v1;
  }
  v3 = *(char ***)(a1 + 8);
  v4 = *v3;
  if ( *v3 && *(_WORD *)v4 )
  {
    if ( *(_WORD *)v4 == 92 )
    {
      v12 = *v3;
      v5 = "Path %ws";
      v6 = 44LL;
LABEL_8:
      v1 = -2147024735;
LABEL_9:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v6,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        (const char *)v1,
        (unsigned __int64)v5,
        v12);
      return v1;
    }
    v7 = *(_DWORD **)(a1 + 16);
    v8 = 0;
    v9 = 0;
    v10 = 0LL;
    v11 = 0LL;
    *v7 = 1;
    do
    {
      if ( *(_WORD *)&v4[v11] == 92 )
      {
        if ( v8 == v9 )
        {
          LODWORD(v12) = v9;
          v5 = "i %d";
          v6 = 58LL;
          goto LABEL_8;
        }
        if ( v9 - v8 > 255 )
        {
          LODWORD(v12) = v9;
          v5 = "i %d";
          v6 = 61LL;
          v1 = -2147009078;
          goto LABEL_9;
        }
        v8 = v9 + 1;
        if ( *(_WORD *)&v4[v11 + 2] )
          ++*v7;
      }
      ++v10;
      ++v9;
      v11 = 2 * v10;
    }
    while ( *(_WORD *)&v4[2 * v10] );
    if ( *(_WORD *)&v4[2 * v9 - 2] != 92 && v9 - v8 > 255 )
    {
      LODWORD(v12) = v9;
      v5 = "i %d";
      v6 = 77LL;
      v1 = -2147009078;
      goto LABEL_9;
    }
  }
  return 0LL;
}
