/*
 * XREFs of ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?OnDone@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z
 *     ?NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_CompleteTileClose(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  COperationStatusService *v4; // rcx
  void (*v5)(void); // rax
  int ChildElementCount; // edi
  __int64 *v7; // rsi
  __int64 Parent; // rax
  __int64 v9; // rcx
  struct DirectUI::Element *v10; // r14
  char v11; // al
  COperationStatusService *v12; // rcx
  struct IOperationStatusTilePriv *v13; // rdx
  void (__fastcall *v14)(COperationStatusService *, struct IOperationStatusTilePriv *); // rax
  __int64 v15; // [rsp+20h] [rbp-28h]
  unsigned int v16; // [rsp+28h] [rbp-20h] BYREF

  v4 = (COperationStatusService *)*((_QWORD *)this + 45);
  v5 = *(void (**)(void))(*(_QWORD *)v4 + 8LL);
  if ( (char *)v5 == (char *)COperationStatusService::_HideMainWindowIfNeeded )
  {
    COperationStatusService::_HideMainWindowIfNeeded(
      v4,
      (struct IOperationStatusTilePriv *)COperationStatusService::_HideMainWindowIfNeeded);
  }
  else
  {
    v5();
  }
  ChildElementCount = 0;
  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 17) )
    {
      COperationStatusTile::_MoveFocusToNextTile(this, 1);
    }
    v7 = (__int64 *)((char *)this + 152);
  }
  else
  {
    v7 = (__int64 *)((char *)this + 152);
    if ( (unsigned __int8)DirectUI::Element::GetKeyWithin(*((_QWORD *)this + 19)) )
    {
      COperationStatusTile::_MoveFocusToNextTile(this, 1);
    }
  }
  DirectUI::Element::RemoveListener(
    *v7,
    ((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  Parent = DirectUI::Element::GetParent(*v7);
  v10 = (struct DirectUI::Element *)Parent;
  if ( Parent )
  {
    v15 = Parent;
    v16 = 0;
    DirectUI::Element::StartDefer(Parent, (__int64)&v16);
    DirectUI::Element::Remove((__int64)v10, *v7);
    if ( v16 )
    {
      DirectUI::Element::EndDefer(v15, v16);
    }
  }
  v11 = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( v10 )
    {
      ChildElementCount = DUI_GetChildElementCount(v10);
      v11 = Microsoft_Windows_Shell_CoreEnableBits;
    }
    if ( (v11 & 1) != 0 )
    {
      McTemplateU0qq_EtwEventWriteTransfer(
        v9,
        &OperationManager_TileRemoved_Info,
        *((unsigned int *)this + 24),
        ChildElementCount);
    }
  }
  v12 = (COperationStatusService *)*((_QWORD *)this + 45);
  v13 = (struct IOperationStatusTilePriv *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
  v14 = *(void (__fastcall **)(COperationStatusService *, struct IOperationStatusTilePriv *))(*(_QWORD *)v12 + 16LL);
  if ( v14 == COperationStatusService::NotifyTileHidden )
  {
    COperationStatusService::NotifyTileHidden(v12, v13);
  }
  else
  {
    v14(v12, v13);
  }
}
