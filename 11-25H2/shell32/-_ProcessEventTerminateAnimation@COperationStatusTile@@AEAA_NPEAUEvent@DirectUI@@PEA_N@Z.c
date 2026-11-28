/*
 * XREFs of ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x180158698
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803BFBF0 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x180158890 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018557C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801DF600 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z @ 0x1803BDF14 (-IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x18048A884 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall COperationStatusTile::_ProcessEventTerminateAnimation(
        COperationStatusTile *this,
        struct DirectUI::Element **a2,
        bool *a3)
{
  char v6; // bl
  char v7; // si
  unsigned int v8; // r15d
  void **v9; // r14
  struct DirectUI::Element *v10; // rdx
  void *v11; // rax
  void *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  CopyTileAnimationUtils *v16; // rcx
  struct UID (__high *v18)(void); // [rsp+50h] [rbp+8h] BYREF
  COperationStatusTile *v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  v6 = 0;
  v7 = 0;
  if ( !**((_QWORD **)this + 64) )
    goto LABEL_30;
  v8 = 3;
  v9 = (void **)(a2 + 1);
  if ( IsAnimationElement(*a2) )
  {
    v18 = DirectUI::Button::Click;
    if ( (unsigned __int8)operator==(a2 + 1, &v18) )
      goto LABEL_29;
  }
  v18 = DirectUI::Element::KeyboardNavigate;
  if ( (unsigned __int8)operator==(a2 + 1, &v18) )
    goto LABEL_29;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v11 = *v9;
    if ( *v9 == InterruptButton::InterruptClick )
      goto LABEL_29;
    if ( v11 == ConflictItemTile::InterruptClick )
      goto LABEL_29;
    if ( v11 == ConflictItemTile::LaunchDialog )
      goto LABEL_29;
    v18 = DirectUI::Button::Click;
    if ( (unsigned __int8)operator==(a2 + 1, &v18) )
      goto LABEL_29;
    v9 = (void **)(a2 + 1);
  }
  v12 = *v9;
  if ( *v9 != NotifyTileChangingFocusUID )
  {
    if ( v12 == NotifyTileLostFocusUID )
    {
      *((_DWORD *)a2 + 12) = *((_DWORD *)this + 54);
      *((_BYTE *)a2 + 52) = 1;
      v13 = *((_QWORD *)this + 64);
      v14 = *(_QWORD *)(v13 + 8);
      if ( v14 )
      {
        *(_BYTE *)(v14 + 96) = 0;
        *(_QWORD *)(*(_QWORD *)(v13 + 8) + 88LL) = 0LL;
      }
LABEL_17:
      v7 = 1;
      goto LABEL_30;
    }
    if ( v12 == NotifyTileReceivedFocusUID )
    {
      if ( !*((_BYTE *)a2 + 40) && ((*((_DWORD *)a2 + 11) - 13) & 0xFFFFFFFD) == 0 )
        goto LABEL_17;
      v10 = a2[4];
      v15 = *(_QWORD *)(*((_QWORD *)this + 64) + 8LL);
      if ( !v15 || !v10 || *(_BYTE *)(v15 + 96) && *(struct DirectUI::Element **)(v15 + 88) == v10 )
        goto LABEL_17;
      v7 = 1;
    }
    else
    {
      v18 = (struct UID (__high *)(void))DirectUI::HWNDElement::ThemeChange;
      if ( !(unsigned __int8)operator==(a2 + 1, &v18) || CopyTileAnimationUtils::IsTileAnimationAllowed(v16) )
        goto LABEL_30;
      v8 = 5;
    }
LABEL_29:
    v6 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(&v19, v10, v8);
    goto LABEL_30;
  }
  v7 = 1;
  if ( *a2 == *((struct DirectUI::Element **)this + 19) )
    goto LABEL_29;
LABEL_30:
  *a3 = v6;
  COperationStatusTile::Release(this);
  return v7;
}
