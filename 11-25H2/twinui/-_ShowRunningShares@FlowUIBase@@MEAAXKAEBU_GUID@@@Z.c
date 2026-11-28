/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180304DA0
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z @ 0x1803B2C90 (-_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1802F069C (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_1af61266d49f903e19d535837e93e9c8___1_IPopupWindow_____lambda_1af61266d49f903e19d535837e93e9c8___ @ 0x180300A60 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_180300A60.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x180300DD8 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180304798 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180304D18 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x180306C68 (-ShowError@ProgressTile@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, int a2, const struct _GUID *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // r12
  __int64 *v10; // rax
  volatile int *v11; // rdx
  const struct _GUID *v12; // rbx
  DirectUI::Value *v13; // rcx
  __int64 v14; // r8
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  _DWORD *Children; // rax
  _DWORD *v18; // r14
  int v19; // esi
  __int64 i; // r15
  _QWORD *v21; // rbx
  _QWORD *v22; // rax
  DirectUI::Element *v23; // r13
  DirectUI::Element *v24; // rax
  DirectUI::Element *v25; // rbx
  __int64 v26; // rcx
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // rax
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // rax
  DirectUI::Value *v32; // [rsp+30h] [rbp-30h] BYREF
  const struct _GUID *v33; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v34[3]; // [rsp+40h] [rbp-20h] BYREF

  v33 = a3;
  DirectUI::Element::SetActive(this, 0);
  v5 = StrToID(L"eViewContainer");
  v34[0] = DirectUI::Element::FindDescendent(this, v5);
  v6 = (struct DirectUI::Element *)v34[0];
  v7 = StrToID(L"RunningSharesUI");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  v9 = Descendent;
  *((_BYTE *)this + 332) = 0;
  if ( a2 )
  {
    FlowUIBase::_InitializeRunningShares(this);
    v32 = 0LL;
    v15 = StrToID(L"ilProgress");
    v16 = DirectUI::Element::FindDescendent(this, v15);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v16, &v32);
    v18 = Children;
    if ( !Children )
      goto LABEL_21;
    v19 = *Children & 0xFFFFFFF;
    for ( i = (unsigned int)(v19 - 1); (int)i >= 0; i = (unsigned int)(i - 1) )
    {
      v21 = v18 + 2;
      if ( (*v18 & 0x10000000) != 0 )
        v22 = (_QWORD *)*v21;
      else
        v22 = v18 + 2;
      v23 = (DirectUI::Element *)v22[i];
      if ( DirectUI::Element::GetLayoutPos(v23) == -3 )
        DirectUI::Element::Destroy(v23, 1);
      if ( (*v18 & 0x10000000) != 0 )
        v21 = (_QWORD *)*v21;
      v24 = (DirectUI::Element *)element_cast<ProgressTile>(v21[i]);
      v25 = v24;
      v26 = *((_QWORD *)v24 + 48) - *(_QWORD *)&v33->Data1;
      if ( !v26 )
        v26 = *((_QWORD *)v24 + 49) - *(_QWORD *)v33->Data4;
      if ( !v26 )
      {
        ProgressTile::ShowError(v24);
        v27 = StrToID(L"eErrorCancel");
        *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(v25, v27);
        break;
      }
    }
    if ( !v19 )
    {
LABEL_21:
      v28 = StrToID(L"eNoRunningShare");
      v29 = DirectUI::Element::FindDescendent(this, v28);
      DirectUI::Element::SetLayoutPos(v29, -1);
      v30 = StrToID(L"eRunningShareList");
      v31 = DirectUI::Element::FindDescendent(this, v30);
      DirectUI::Element::SetLayoutPos(v31, -3);
    }
    DirectUI::Element::SetLayoutPos(v9, 1);
    CValuePtr::Release(&v32);
    v6 = (struct DirectUI::Element *)v34[0];
  }
  else
  {
    v34[0] = this;
    v34[1] = Descendent;
    v34[2] = v6;
    v10 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_1af61266d49f903e19d535837e93e9c8___1_IPopupWindow_____lambda_1af61266d49f903e19d535837e93e9c8___(
            (__int64 *)&v32,
            (__int64)v34);
    v12 = (const struct _GUID *)*v10;
    *v10 = 0LL;
    v13 = v32;
    v33 = v12;
    if ( v32 )
    {
      v32 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        (__int64)v13,
        v11);
    }
    (*(void (__fastcall **)(_QWORD, const struct _GUID *))(**((_QWORD **)this + 29) + 136LL))(
      *((_QWORD *)this + 29),
      v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Share_ViewToRunningShares,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v34);
  FireContentTransition(v6, v9, 0LL);
  if ( !*((_QWORD *)this + 46) )
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
}
