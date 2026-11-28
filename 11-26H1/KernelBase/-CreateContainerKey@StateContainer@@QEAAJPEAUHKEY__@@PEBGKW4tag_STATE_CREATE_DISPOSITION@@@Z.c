/*
 * XREFs of ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E52E4
 * Callers:
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::operator() @ 0x18014C70C (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--operator().c)
 *     _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::operator() @ 0x18014C834 (_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180104654 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ??0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOptions@2@@Z @ 0x18012C0F0 (--0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOption.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18012EAE4 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator() @ 0x18014C920 (_lambda_1d3dd5288b00af0f4e09bff4eb7e439b_--operator().c)
 */

__int64 __fastcall StateContainer::CreateContainerKey(__int64 a1, HKEY a2, const char *a3, int a4, int a5)
{
  _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  LSTATUS v13; // eax
  unsigned int v14; // ebx
  int v16; // r12d
  int Key; // eax
  unsigned int v18; // esi
  int v19; // edx
  int v20; // eax
  const char *v21; // [rsp+28h] [rbp-58h]
  __int64 v22; // [rsp+30h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-50h]
  __int64 v24; // [rsp+38h] [rbp-48h]
  __int64 v25; // [rsp+38h] [rbp-48h]
  const char *v26; // [rsp+50h] [rbp-30h] BYREF
  void *v27; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v28[32]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v30; // [rsp+D0h] [rbp+50h] BYREF
  int v31; // [rsp+D8h] [rbp+58h] BYREF

  v26 = a3;
  v30 = 0;
  v27 = &v30;
  v31 = 0;
  v9 = _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_::_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_(
         (_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *)v28,
         &v27,
         (enum wil::VolumePrefix *)&v26,
         (enum wil::PathOptions *)&v31);
  v10 = lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator()(v9);
  v11 = v10;
  v12 = a4 + v31;
  if ( v10 < 0 )
  {
    LODWORD(v21) = a4 + v31;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x54,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)(unsigned int)v10,
      (__int64)"Depth %u %u %ws",
      v21,
      a4,
      v26);
LABEL_20:
    LODWORD(v24) = a5;
    LODWORD(v23) = a4;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xC5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v11,
      (__int64)"ValidateContainerPathAndGetDepth %ws depth %u disposition %u",
      a3,
      v23,
      v24);
    return v11;
  }
  if ( v12 > 0x20 )
  {
    v11 = -2147024735;
    LODWORD(v21) = a4 + v31;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x57,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      (__int64)"Depth %u path %ws",
      v21,
      v26);
    goto LABEL_20;
  }
  *(_DWORD *)v27 = v12;
  if ( !a3 || !*(_WORD *)a3 )
  {
    *(_QWORD *)a1 = a2;
    *(_DWORD *)(a1 + 8) = a4;
    return 0LL;
  }
  v13 = RegOpenKeyExInternalW(a2, (PCWSTR)a3, 0, 0xF003Fu, (PHANDLE)a1, 0LL);
  v14 = v13;
  if ( v13 > 0 )
    v14 = (unsigned __int16)v13 | 0x80070000;
  if ( (v14 & 0x80000000) == 0 )
  {
LABEL_8:
    *(_DWORD *)(a1 + 8) = v30;
    return 0LL;
  }
  v16 = a5;
  if ( a5 == 2 )
  {
    if ( v14 == -2147024894 )
      return 2147946712LL;
    Logging::LogDataStoreError((char *)L"StateContainer::CreateContainerKey", v14);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xDD,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v14,
      (unsigned __int64)"RegOpenKeyExW %ws depth %u disposition %u",
      a3,
      a4,
      2);
    v18 = 222;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDE,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v14);
    v19 = -2147009092;
  }
  else
  {
    Key = RegCreateKeyExInternalW(a2, (const WCHAR *)a3, 0, 0LL, 0, 983103, 0LL, a1, 0LL, 0LL);
    v14 = Key;
    if ( Key > 0 )
      v14 = (unsigned __int16)Key | 0x80070000;
    if ( (v14 & 0x80000000) == 0 )
    {
      *(_BYTE *)(a1 + 12) = 1;
      goto LABEL_8;
    }
    Logging::LogDataStoreError((char *)L"StateContainer::CreateContainerKey", v14);
    LODWORD(v25) = v16;
    LODWORD(v22) = a4;
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xF0,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v14,
      (unsigned __int64)"RegCreateKeyExW %ws depth %u disposition %u",
      a3,
      v22,
      v25);
    v18 = 242;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v14);
    v19 = -2147009091;
  }
  v20 = CommonHelper::ConvertToStateError(v14, v19);
  v11 = v20;
  if ( v20 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v20);
  return v11;
}
