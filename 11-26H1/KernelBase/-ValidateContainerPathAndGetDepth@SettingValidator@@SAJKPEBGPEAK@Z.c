/*
 * XREFs of ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800E8B60
 * Callers:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x1800E8A34 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOptions@2@@Z @ 0x18012C0F0 (--0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOption.c)
 *     _lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator() @ 0x18014C920 (_lambda_1d3dd5288b00af0f4e09bff4eb7e439b_--operator().c)
 */

__int64 __fastcall SettingValidator::ValidateContainerPathAndGetDepth(
        int a1,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *v4; // rax
  int v5; // ebx
  unsigned int v6; // r8d
  char *v8; // [rsp+28h] [rbp-40h]
  int v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v12; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v13; // [rsp+78h] [rbp+10h] BYREF
  unsigned int *v14; // [rsp+80h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = 0;
  v4 = _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_::_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_(
         (_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *)&v10,
         (void **)&v14,
         (enum wil::VolumePrefix *)&v13,
         (enum wil::PathOptions *)&v12);
  v5 = lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator()(v4);
  v6 = a1 + v12;
  if ( v5 < 0 )
  {
    v9 = a1;
    LODWORD(v8) = a1 + v12;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x54,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)(unsigned int)v5,
      (__int64)"Depth %u %u %ws",
      v8,
      v9,
      v13);
  }
  else
  {
    if ( v6 <= 0x20 )
    {
      *v14 = v6;
      return 0LL;
    }
    v5 = -2147024735;
    LODWORD(v8) = a1 + v12;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x57,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      (__int64)"Depth %u path %ws",
      v8,
      v13);
  }
  return (unsigned int)v5;
}
