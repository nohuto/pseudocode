/*
 * XREFs of ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1800CB21C
 * Callers:
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x1803B6E00 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803BB830 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 * Callees:
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800CB3D0 (-_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18021C3C0 (-NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x1802F5BE0 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z @ 0x1803BDCF0 (-_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180531948 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COperationStatusTile::_CompleteTileClose(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  COperationStatusService *v4; // rcx
  void (*v5)(void); // rax
  unsigned int ChildElementCount; // edi
  DirectUI::Element **v7; // rsi
  DirectUI::Element *Parent; // rax
  __int64 v9; // rcx
  DirectUI::Element *v10; // r14
  char v11; // al
  COperationStatusService *v12; // rcx
  struct IOperationStatusTilePriv *v13; // rdx
  void (__fastcall *v14)(COperationStatusService *__hidden, struct IOperationStatusTilePriv *); // rax
  DirectUI::Element *v15; // [rsp+20h] [rbp-28h]
  unsigned int v16; // [rsp+28h] [rbp-20h] BYREF

  v4 = (COperationStatusService *)*((_QWORD *)this + 45);
  v5 = *(void (**)(void))(*(_QWORD *)v4 + 8LL);
  if ( (char *)v5 == (char *)COperationStatusService::_HideMainWindowIfNeeded )
    COperationStatusService::_HideMainWindowIfNeeded(
      v4,
      (struct IOperationStatusTilePriv *)COperationStatusService::_HideMainWindowIfNeeded);
  else
    v5();
  ChildElementCount = 0;
  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 17) )
      COperationStatusTile::_MoveFocusToNextTile(this, 1);
    v7 = (DirectUI::Element **)((char *)this + 152);
  }
  else
  {
    v7 = (DirectUI::Element **)((char *)this + 152);
    if ( DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 19)) )
      COperationStatusTile::_MoveFocusToNextTile(this, 1);
  }
  DirectUI::Element::RemoveListener(
    *v7,
    (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  Parent = DirectUI::Element::GetParent(*v7);
  v10 = Parent;
  if ( Parent )
  {
    v15 = Parent;
    v16 = 0;
    DirectUI::Element::StartDefer(Parent, &v16);
    DirectUI::Element::Remove(v10, *v7);
    if ( v16 )
      DirectUI::Element::EndDefer(v15, v16);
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
      McTemplateU0qq_EtwEventWriteTransfer(
        v9,
        &OperationManager_TileRemoved_Info,
        *((unsigned int *)this + 24),
        ChildElementCount);
  }
  v12 = (COperationStatusService *)*((_QWORD *)this + 45);
  v13 = (struct IOperationStatusTilePriv *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
  v14 = *(void (__fastcall **)(COperationStatusService *__hidden, struct IOperationStatusTilePriv *))(*(_QWORD *)v12 + 16LL);
  if ( v14 == COperationStatusService::NotifyTileHidden )
    COperationStatusService::NotifyTileHidden(v12, v13);
  else
    v14(v12, v13);
}
