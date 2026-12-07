/*
 * XREFs of ?OnHidden@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AEAAX_N@Z
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
void __fastcall COperationStatusTile::OnHidden(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rdi
  struct DirectUI::Element *Parent; // rsi
  int ChildElementCount; // eax
  __int64 v6; // rcx
  COperationStatusTile *v7; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Element *v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+30h] [rbp-18h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v7 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7, a2, 6LL) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 8LL))(*((_QWORD *)this + 38));
    Parent = (struct DirectUI::Element *)DirectUI::Element::GetParent(*((_QWORD *)this + 12));
    v8 = Parent;
    v9 = 0;
    DirectUI::Element::StartDefer((__int64)Parent, (__int64)&v9);
    if ( (unsigned __int8)DirectUI::Element::GetKeyWithin(*((_QWORD *)this + 12)) )
    {
      COperationStatusTile::_MoveFocusToNextTile(v3, 0);
    }
    DirectUI::Element::RemoveListener(
      *((_QWORD *)this + 12),
      ((unsigned __int64)this - 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64));
    DirectUI::Element::Remove((__int64)Parent, *((_QWORD *)this + 12));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      ChildElementCount = DUI_GetChildElementCount(Parent);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0qq_EtwEventWriteTransfer(
          v6,
          &OperationManager_TileRemoved_Info,
          *((unsigned int *)this + 10),
          ChildElementCount);
      }
    }
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 38) + 16LL))(
      *((_QWORD *)this + 38),
      ((unsigned __int64)this - 32) & -(__int64)(v3 != 0LL));
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v8);
  }
  COperationStatusTile::Release(v7);
}
