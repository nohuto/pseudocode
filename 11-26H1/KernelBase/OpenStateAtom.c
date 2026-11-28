/*
 * XREFs of OpenStateAtom @ 0x1800F7CB0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOptions@2@@Z @ 0x18012C0F0 (--0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOption.c)
 *     _lambda_285a010f9e80a91ad37f30f1bee8a5ef_::operator() @ 0x180145DE0 (_lambda_285a010f9e80a91ad37f30f1bee8a5ef_--operator().c)
 */

__int64 __fastcall OpenStateAtom(void *a1, __int64 a2)
{
  _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v6[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = a2;
  v8 = a1;
  v10 = 0LL;
  v2 = _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_::_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_(
         (_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *)v6,
         &v8,
         (enum wil::VolumePrefix *)&v9,
         (enum wil::PathOptions *)&v10);
  v3 = lambda_285a010f9e80a91ad37f30f1bee8a5ef_::operator()(v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    Logging::LogApiSetError((char *)L"OpenStateAtom", v3);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x70D,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v4,
        v6[0]);
  }
  SetLastError_0((unsigned __int16)v4);
  return v10;
}
