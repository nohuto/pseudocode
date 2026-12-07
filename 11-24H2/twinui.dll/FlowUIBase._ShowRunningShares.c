/*
 * XREFs of ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 * Callers:
 *     ?_ShowRunningShares@DeviceHierarchy@@EEAAXKAEBU_GUID@@@Z
 * Callees:
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?ShowError@ProgressTile@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_1af61266d49f903e19d535837e93e9c8___1_IPopupWindow_____lambda_1af61266d49f903e19d535837e93e9c8___
 */

void __fastcall FlowUIBase::_ShowRunningShares(FlowUIBase *this, int a2, const struct _GUID *a3)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Ptr; // rsi
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
  struct DirectUI::Element *v9; // r12
  __int64 *v10; // rax
  volatile int *v11; // rdx
  const struct _GUID *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  _DWORD *Children; // rax
  _DWORD *v18; // r14
  int v19; // esi
  __int64 i; // r15
  _QWORD *v21; // rbx
  _QWORD *v22; // rax
  __int64 v23; // r13
  __int64 v24; // rdx
  ProgressTile *v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rcx
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  __int64 v30; // rax
  unsigned __int16 v31; // ax
  __int64 v32; // rax
  __int64 v33; // [rsp+30h] [rbp-30h] BYREF
  const struct _GUID *v34; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+40h] [rbp-20h] BYREF
  struct DirectUI::Element *v36; // [rsp+50h] [rbp-10h]

  v34 = a3;
  DirectUI::Element::SetActive((__int64)this, 0LL);
  v5 = StrToID((__int64)L"eViewContainer");
  v35.Ptr = DirectUI::Element::FindDescendent((__int64)this, v5);
  Ptr = (struct DirectUI::Element *)v35.Ptr;
  v7 = StrToID((__int64)L"RunningSharesUI");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v7);
  v9 = (struct DirectUI::Element *)Descendent;
  *((_BYTE *)this + 332) = 0;
  if ( a2 )
  {
    FlowUIBase::_InitializeRunningShares(this);
    v33 = 0LL;
    v15 = StrToID((__int64)L"ilProgress");
    v16 = DirectUI::Element::FindDescendent((__int64)this, v15);
    Children = (_DWORD *)DirectUI::Element::GetChildren(v16, (__int64)&v33);
    v18 = Children;
    if ( !Children )
    {
      goto LABEL_21;
    }
    v19 = *Children & 0xFFFFFFF;
    for ( i = (unsigned int)(v19 - 1); (int)i >= 0; i = (unsigned int)(i - 1) )
    {
      v21 = v18 + 2;
      if ( (*v18 & 0x10000000) != 0 )
      {
        v22 = (_QWORD *)*v21;
      }
      else
      {
        v22 = v18 + 2;
      }
      v23 = v22[i];
      if ( (unsigned int)DirectUI::Element::GetLayoutPos(v23) == -3 )
      {
        LOBYTE(v24) = 1;
        DirectUI::Element::Destroy(v23, v24);
      }
      if ( (*v18 & 0x10000000) != 0 )
      {
        v21 = (_QWORD *)*v21;
      }
      v25 = (ProgressTile *)element_cast<ProgressTile>(v21[i]);
      v26 = (__int64)v25;
      v27 = *((_QWORD *)v25 + 48) - *(_QWORD *)&v34->Data1;
      if ( !v27 )
      {
        v27 = *((_QWORD *)v25 + 49) - *(_QWORD *)v34->Data4;
      }
      if ( !v27 )
      {
        ProgressTile::ShowError(v25);
        v28 = StrToID((__int64)L"eErrorCancel");
        *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(v26, v28);
        break;
      }
    }
    if ( !v19 )
    {
LABEL_21:
      v29 = StrToID((__int64)L"eNoRunningShare");
      v30 = DirectUI::Element::FindDescendent((__int64)this, v29);
      DirectUI::Element::SetLayoutPos(v30, 0xFFFFFFFFLL);
      v31 = StrToID((__int64)L"eRunningShareList");
      v32 = DirectUI::Element::FindDescendent((__int64)this, v31);
      DirectUI::Element::SetLayoutPos(v32, 4294967293LL);
    }
    DirectUI::Element::SetLayoutPos((__int64)v9, 1LL);
    CValuePtr::Release((CValuePtr *)&v33);
    Ptr = (struct DirectUI::Element *)v35.Ptr;
  }
  else
  {
    v35.Ptr = (ULONGLONG)this;
    *(_QWORD *)&v35.Size = Descendent;
    v36 = Ptr;
    v10 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_1af61266d49f903e19d535837e93e9c8___1_IPopupWindow_____lambda_1af61266d49f903e19d535837e93e9c8___(
            &v33,
            (__int64)&v35);
    v12 = (const struct _GUID *)*v10;
    *v10 = 0LL;
    v13 = v33;
    v34 = v12;
    if ( v33 )
    {
      v33 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        v13,
        v11);
    }
    (*(void (__fastcall **)(_QWORD, const struct _GUID *))(**((_QWORD **)this + 29) + 136LL))(
      *((_QWORD *)this + 29),
      v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_ViewToRunningShares, v14, 1u, &v35);
  }
  FireContentTransition(Ptr, v9, 0LL);
  if ( !*((_QWORD *)this + 46) )
  {
    FlowUIBase::_SetFocusOnFirstItem(this, v9);
  }
}
