/*
 * XREFs of ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ
 *     ?Release@COperationStatusTile@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall COperationStatusTile::_ProcessEventTerminateAnimation(
        COperationStatusTile *this,
        struct DirectUI::Event *a2,
        bool *a3)
{
  bool v6; // bl
  char v7; // si
  void **v8; // r14
  void *v9; // rax
  void *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  CopyTileAnimationUtils *v15; // rcx
  __int64 (__fastcall *v17)(__int64); // [rsp+50h] [rbp+8h] BYREF
  COperationStatusTile *v18; // [rsp+60h] [rbp+18h] BYREF

  v18 = this;
  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  v6 = 0;
  v7 = 0;
  if ( !**((_QWORD **)this + 64) )
  {
    goto LABEL_29;
  }
  v8 = (void **)((char *)a2 + 8);
  if ( IsAnimationElement(*(struct DirectUI::Element **)a2) )
  {
    v17 = (__int64 (__fastcall *)(__int64))DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v17) )
    {
      goto LABEL_28;
    }
  }
  v17 = (__int64 (__fastcall *)(__int64))DirectUI::Element::KeyboardNavigate;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v17) )
  {
    goto LABEL_28;
  }
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v9 = *v8;
    if ( *v8 == InterruptButton::InterruptClick )
    {
      goto LABEL_28;
    }
    if ( v9 == ConflictItemTile::InterruptClick )
    {
      goto LABEL_28;
    }
    if ( v9 == ConflictItemTile::LaunchDialog )
    {
      goto LABEL_28;
    }
    v17 = (__int64 (__fastcall *)(__int64))DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v17) )
    {
      goto LABEL_28;
    }
    v8 = (void **)((char *)a2 + 8);
  }
  v10 = *v8;
  if ( *v8 != NotifyTileChangingFocusUID )
  {
    if ( v10 == NotifyTileLostFocusUID )
    {
      *((_DWORD *)a2 + 12) = *((_DWORD *)this + 54);
      *((_BYTE *)a2 + 52) = 1;
      v11 = *((_QWORD *)this + 64);
      v12 = *(_QWORD *)(v11 + 8);
      if ( v12 )
      {
        *(_BYTE *)(v12 + 96) = 0;
        *(_QWORD *)(*(_QWORD *)(v11 + 8) + 88LL) = 0LL;
      }
    }
    else
    {
      if ( v10 != NotifyTileReceivedFocusUID )
      {
        v17 = DirectUI::HWNDElement::ThemeChange;
        if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v17)
          && !CopyTileAnimationUtils::IsTileAnimationAllowed(v15) )
        {
          goto LABEL_28;
        }
        goto LABEL_29;
      }
      if ( *((_BYTE *)a2 + 40) || ((*((_DWORD *)a2 + 11) - 13) & 0xFFFFFFFD) != 0 )
      {
        v13 = *((_QWORD *)a2 + 4);
        v14 = *(_QWORD *)(*((_QWORD *)this + 64) + 8LL);
        if ( v14 )
        {
          if ( v13 && (!*(_BYTE *)(v14 + 96) || *(_QWORD *)(v14 + 88) != v13) )
          {
            v7 = 1;
LABEL_28:
            v6 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v18);
            goto LABEL_29;
          }
        }
      }
    }
    v7 = 1;
    goto LABEL_29;
  }
  v7 = 1;
  if ( *(_QWORD *)a2 == *((_QWORD *)this + 19) )
  {
    goto LABEL_28;
  }
LABEL_29:
  *a3 = v6;
  COperationStatusTile::Release(this);
  return v7;
}
