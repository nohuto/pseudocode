/*
 * XREFs of ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180576890
 * Callers:
 *     ?_OnHotItemChange@CMenuStaticToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180580390 (-_OnHotItemChange@CMenuStaticToolbar@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1800BB470 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801C91B8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805663E8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x180575A9C (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_FireEvent@CMenuToolbarBase@@IEAAXE@Z @ 0x18057644C (-_FireEvent@CMenuToolbarBase@@IEAAXE@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x1805765C8 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x180577DD0 (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::_OnHotItemChange(CMenuToolbarBase *this, struct tagNMTBHOTITEM *a2)
{
  __int64 v3; // r12
  __int64 v4; // rcx
  int v6; // eax
  int v7; // eax
  _BYTE *v8; // rbp
  HWND *v9; // r14
  const struct _GUID *v10; // r8
  HWND *v11; // r15
  CMenuBandState *v12; // rcx
  int *p_idNew; // rdi
  int v14; // eax
  _BYTE *v15; // r15
  HWND v16; // rcx
  HWND v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int v21; // r9d
  int *v22; // rbp
  char v23; // r15
  __int64 v24; // rax
  int v25; // edx
  CMenuBandState *v26; // rcx
  CMenuBandState *v27; // rcx

  v3 = 0LL;
  v4 = *((_QWORD *)this + 5);
  if ( (*(_DWORD *)(v4 + 304) & 0x40000) != 0 )
  {
    if ( (a2->dwFlags & 0x10) != 0 )
    {
      v6 = *((_DWORD *)this + 30);
      if ( (v6 & 8) == 0 || a2->idNew )
        *((_DWORD *)this + 30) = v6 | 0x80000;
    }
    if ( (a2->dwFlags & 0x20) != 0 )
      *((_DWORD *)this + 30) &= ~0x80000u;
  }
  v7 = *(_DWORD *)(v4 + 336);
  if ( (v7 & 2) != 0 && (v7 & 0x20000) != 0 )
  {
    v8 = (char *)this + 120;
    if ( (*((_DWORD *)this + 30) & 0x800) == 0 )
    {
      v9 = (HWND *)((char *)this + 16);
      KillTimer(*((HWND *)this + 2), 0x8003uLL);
      KillTimer(*((HWND *)this + 2), 0x800BuLL);
      KillTimer(*((HWND *)this + 2), 0x8009uLL);
      v11 = (HWND *)((char *)this + 16);
      if ( (a2->dwFlags & 0x20) != 0 )
        goto LABEL_16;
      CMenuBand::SetTracked(*((CMenuBand **)this + 5), (HWND *)this);
      v12 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
      if ( v12 )
      {
        CMenuBandState::HideTooltip(v12, 0);
        v11 = (HWND *)((char *)this + 16);
      }
      CMenuToolbarBase::_SetTimer(this, 32779);
      v8 = (char *)this + 120;
      if ( (a2->dwFlags & 0x20) != 0 )
      {
LABEL_16:
        p_idNew = &a2->idNew;
        v15 = v8;
      }
      else
      {
        p_idNew = &a2->idNew;
        v14 = SendMessageW(*v9, 0x419u, a2->idNew, 0LL);
        NotifyWinEvent(0x8005u, *v9, -4, (v14 + 1) | ((*((_DWORD *)this + 12) & 0x10000000) != 0 ? 0x80000000 : 0));
        v9 = v11;
        v15 = (char *)this + 120;
      }
      if ( (a2->dwFlags & 4) != 0 )
      {
        KillTimer(*v9, 0x8001uLL);
        v16 = *v9;
        *((_DWORD *)this + 14) = -1;
        KillTimer(v16, 0x8008uLL);
        goto LABEL_66;
      }
      if ( (a2->dwFlags & 2) != 0 )
      {
        KillTimer(*v9, 0x8001uLL);
        v17 = *v9;
        *((_DWORD *)this + 14) = -1;
        KillTimer(v17, 0x8008uLL);
        if ( (*v8 & 2) != 0 || !(unsigned int)CMenuToolbarBase::_HandleObscuredItem(this, *p_idNew) )
        {
          (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 48LL))(
            this,
            (unsigned int)*p_idNew,
            0LL);
          if ( (*v15 & 1) == 0 )
            goto LABEL_58;
          v18 = *((unsigned int *)this + 15);
          if ( *p_idNew != (_DWORD)v18 )
            goto LABEL_58;
          (*(void (__fastcall **)(CMenuToolbarBase *, __int64, __int64))(*(_QWORD *)this + 96LL))(this, v18, 25LL);
          (*(void (__fastcall **)(CMenuToolbarBase *, __int64))(*(_QWORD *)this + 232LL))(this, 1LL);
        }
        v3 = 1LL;
LABEL_58:
        v26 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
        if ( v26 )
          CMenuBandState::HideTooltip(v26, 0);
        CMenuToolbarBase::_SetTimer(this, 32779);
        goto LABEL_66;
      }
      if ( (a2->dwFlags & 0x20) != 0 )
      {
        (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __int64))(*(_QWORD *)this + 48LL))(
          this,
          (unsigned int)a2->idOld,
          1LL);
        if ( *((_DWORD *)this + 14) != -1 && (*v15 & 0x20) == 0 )
        {
          KillTimer(*v9, 0x8001uLL);
          *((_DWORD *)this + 14) = -1;
        }
        v27 = *(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL);
        if ( v27 )
          CMenuBandState::HideTooltip(v27, 0);
        goto LABEL_66;
      }
      v19 = (unsigned int)*p_idNew;
      if ( (_DWORD)v19 == *(_DWORD *)(*((_QWORD *)this + 5) + 144LL) )
      {
        if ( *((_DWORD *)this + 14) == -1 )
          goto LABEL_66;
        p_idNew = &a2->idNew;
      }
      if ( (*v15 & 2) == 0 )
      {
        if ( (unsigned int)CMenuToolbarBase::_HandleObscuredItem(this, v19) )
        {
          v3 = 1LL;
        }
        else
        {
          v20 = (unsigned int)*p_idNew;
          v21 = *(_DWORD *)(*((_QWORD *)this + 5) + 336LL);
          if ( (v21 & 0x10) != 0 )
            CMenuToolbarBase::PostPopup((CMenuBand **)this, v20, 0, (v21 >> 10) & 1);
          else
            (*(void (__fastcall **)(CMenuToolbarBase *, __int64, _QWORD))(*(_QWORD *)this + 48LL))(this, v20, 0LL);
        }
LABEL_66:
        if ( (a2->dwFlags & 0x20) == 0 )
          IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 5) + 8LL), 5u, v10);
        return v3;
      }
      if ( (*v15 & 0x20) != 0 )
        goto LABEL_66;
      (*(void (__fastcall **)(CMenuToolbarBase *, __int64, _QWORD))(*(_QWORD *)this + 48LL))(this, v19, 0LL);
      v22 = p_idNew;
      if ( *((_DWORD *)this + 14) != -1 )
      {
        KillTimer(*((HWND *)this + 2), 0x8001uLL);
        *((_DWORD *)this + 14) = -1;
        v22 = &a2->idNew;
      }
      v23 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
              this,
              (unsigned int)*p_idNew);
      KillTimer(*((HWND *)this + 2), 0x8008uLL);
      if ( (v23 & 8) == 0 )
      {
        CMenuToolbarBase::_SetTimer(this, 32776);
        CMenuToolbarBase::_FireEvent(this, 1u);
        p_idNew = v22;
      }
      if ( (a2->dwFlags & 1) == 0 )
        goto LABEL_66;
      v24 = *((_QWORD *)this + 5);
      v25 = *p_idNew;
      if ( *(_DWORD *)(v24 + 144) == *p_idNew )
        goto LABEL_66;
      if ( (v23 & 8) == 0 )
      {
        if ( (*(_BYTE *)(v24 + 336) & 0x10) == 0 )
        {
LABEL_55:
          if ( (*((_BYTE *)this + 120) & 1) != 0 && a2->idNew == *((_DWORD *)this + 15) )
            CMenuToolbarBase::_SetTimer(this, 32771);
          goto LABEL_58;
        }
        p_idNew = &a2->idNew;
      }
      if ( *((_DWORD *)this + 16) != 1
        || (*((_BYTE *)this + 120) & 1) != 0 && (*(_DWORD *)(v24 + 336) & 0x200000) != 0
        || (v23 & 8) == 0 )
      {
        if ( (unsigned int)CMenuToolbarBase::_SetTimer(this, 32769) )
        {
          if ( ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                  this,
                  (unsigned int)*p_idNew) & 8) != 0 )
            *((_DWORD *)this + 14) = *p_idNew;
          else
            *((_DWORD *)this + 14) = -1;
        }
      }
      else
      {
        CMenuToolbarBase::PostPopup((CMenuBand **)this, v25, 0, 0);
      }
      goto LABEL_55;
    }
  }
  return v3;
}
