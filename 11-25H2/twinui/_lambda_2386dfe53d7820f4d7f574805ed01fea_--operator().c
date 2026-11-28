/*
 * XREFs of _lambda_2386dfe53d7820f4d7f574805ed01fea_::operator() @ 0x180298B90
 * Callers:
 *     _lambda_7adc88e33a33f11f43cdec229628c8d8_::operator() @ 0x180298C38 (_lambda_7adc88e33a33f11f43cdec229628c8d8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18014F97C (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x180298D6C (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1802998FC (-DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ @ 0x18029B640 (-TransitionToApp@ComponentUIHostedActivationManager@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_2386dfe53d7820f4d7f574805ed01fea_::operator()(struct IInspectable *a1, __int64 a2)
{
  CMarshaledInterface *v2; // rcx
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  unsigned int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInspectable *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  v2 = *(CMarshaledInterface **)a2;
  v3 = *(_QWORD *)(a2 + 8);
  v9 = 0LL;
  v4 = CMarshaledInterface::Unmarshal<IInspectable>(v2, (void **)&v9);
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_6;
  v6 = ComponentUIHostedActivationManager::ActivateApplication((ComponentUIHostedActivationManager *)v3, v9);
  v5 = v6;
  if ( !v6 )
  {
    if ( !*(_BYTE *)(v3 + 224) )
    {
      v4 = ComponentUIHostedActivationManager::DuplicateVisualHandles((ComponentUIHostedActivationManager *)v3);
      v5 = v4;
      if ( v4 < 0 )
      {
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E8,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)v4);
        goto LABEL_9;
      }
      *(_BYTE *)(v3 + 224) = 1;
    }
    v5 = 0;
    goto LABEL_9;
  }
  *(_DWORD *)(v3 + 232) = v6;
  ComponentUIHostedActivationManager::TransitionToApp((ComponentUIHostedActivationManager *)(v3 + 48));
LABEL_9:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return v5;
}
