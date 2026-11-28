/*
 * XREFs of ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800BC750
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1800BBE00 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800BC3CC (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180565DC0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800BAA2C (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1800BB470 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BC64C (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x1800BD124 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x1800BD190 (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x1800BD4E8 (-PutTipOnTop@CMenuBandState@@QEAAXXZ.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x180168C00 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180168D34 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801C91B8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18021CAA4 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x180566380 (-GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180566440 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180566C40 (-QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180566D64 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x1805756F0 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x180575BD0 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::Exec(
        CMenuBand *this,
        const struct _GUID *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  int v6; // eax
  unsigned int v7; // esi
  LONG v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  IUnknown *v21; // rcx
  CMenuBandState *v22; // rcx
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  const struct _GUID *v31; // r8
  bool v32; // zf
  __int64 v33; // rcx
  IUnknown *v34; // rcx
  unsigned int v35; // esi
  int SystemMetrics; // ebx
  unsigned int v37; // eax
  CMenuBandState *v38; // rcx
  HWND WorkerWindow; // rax
  HWND v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  LONG v44; // r15d
  HWND v45; // rcx
  int v46; // r9d
  LONG ButtonCmd; // r14d
  LONG v48; // eax
  __int64 v49; // rdx
  LONG lVal; // eax
  HWND *v51; // r15
  int v52; // r14d
  int v53; // r9d
  __int64 v54; // rdx
  int v55; // eax
  CMBMsgFilter *MessageFilter; // rax
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rcx
  struct CMenuBandMetrics **v66; // rsi
  CMenuToolbarBase *v67; // rcx
  CMenuToolbarBase *v68; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-48h]
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF
  __int64 v71; // [rsp+48h] [rbp-20h] BYREF

  v6 = *((_DWORD *)this + 74);
  v7 = a4;
  if ( (v6 & 0x40000) != 0 )
    return 2147500037LL;
  v10 = 0;
  if ( !a2 )
    return 2147746052LL;
  v11 = *(_QWORD *)&CGID_MENUDESKBAR.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_MENUDESKBAR.Data1 == *(_QWORD *)&a2->Data1 )
    v11 = *(_QWORD *)CGID_MENUDESKBAR.Data4 - *(_QWORD *)a2->Data4;
  if ( !v11 )
  {
    if ( a3 == 1 )
    {
      if ( a6 )
      {
        a6->vt = 3;
        if ( (*((_BYTE *)this + 296) & 1) != 0 )
          goto LABEL_53;
        v34 = (IUnknown *)*((_QWORD *)this - 4);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               v34,
               (const GUID *const)&SID_SMenuPopup,
               &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
               &ppvOut) < 0 )
        {
          v35 = 0;
        }
        else
        {
          v35 = (unsigned int)IUnknown_Exec(ppvOut, a2, 1LL, v7, a5, a6) >> 31;
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        if ( v35 || (*((_WORD *)this + 149) & 1) != ((a6->lVal & 0xFFFFFFFD) == 0) )
        {
LABEL_53:
          if ( (*((_DWORD *)this + 74) & 0x10000) != 0 )
          {
            ppvOut = 0LL;
            if ( (int)CMenuBand::GetWindow((CMenuBand *)((char *)this - 24), (HWND *)&ppvOut) < 0
              || (SystemMetrics = GetSystemMetrics(40),
                  (GetWindowLongW((HWND)ppvOut, -20) & 0x400000) == (SystemMetrics != 0)) )
            {
              v10 = 2;
            }
            a6->lVal = v10;
          }
          else
          {
            a6->lVal = 3;
          }
        }
      }
      return 0LL;
    }
    return 2147746052LL;
  }
  v12 = *(_QWORD *)&CLSID_MenuBand.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CLSID_MenuBand.Data1 == *(_QWORD *)&a2->Data1 )
    v12 = *(_QWORD *)CLSID_MenuBand.Data4 - *(_QWORD *)a2->Data4;
  if ( v12 )
    return 2147746052LL;
  if ( a3 > 0x10000000 )
    return 0LL;
  if ( a3 == 0x10000000 )
  {
    CMenuBand::InvalidateItem((CMenuBand *)((char *)this + 72), 0LL, 1u);
    return 0LL;
  }
  if ( a3 > 0x10 )
  {
    v14 = a3 - 17;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        if ( a5 && a5->vt == 0x4000 && (*((_BYTE *)this + 296) & 1) == 0 )
          *((_QWORD *)this + 29) = a5->llVal;
        return 0LL;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v32 = (*((_BYTE *)this + 296) & 0x10) == 0;
        goto LABEL_42;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        v64 = *((_QWORD *)this + 21);
        if ( v64 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v64 + 232LL))(v64, 1LL);
        v65 = *((_QWORD *)this + 20);
        if ( v65 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v65 + 232LL))(v65, 1LL);
        return 0LL;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        v63 = *((_QWORD *)this + 29);
        if ( v63 )
          *(_DWORD *)(v63 + 12) = 1;
        return 0LL;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        v62 = *((_QWORD *)this + 29);
        if ( v62 && (*(_BYTE *)(v62 + 72) & 2) == 0 )
          CMenuBand::_CancelMode((CMenuBand *)((char *)this - 40), 1u);
        return 0LL;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        if ( (*((_DWORD *)this + 74) & 0x20000) != 0 )
        {
          v21 = (IUnknown *)*((_QWORD *)this - 4);
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 v21,
                 (const GUID *const)&SID_SMenuPopup,
                 &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                 &ppvOut) >= 0 )
          {
            v71 = 0LL;
            (*(void (__fastcall **)(void *, __int64 *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 64LL))(
              ppvOut,
              &v71,
              0LL,
              v7 != 0 ? 100 : 36);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          if ( (*((_BYTE *)this + 296) & 0x10) != 0 && *((_QWORD *)this + 24) )
            IUnknown_QueryServiceExec(*((_QWORD *)this + 34), &SID_SMenuBandChild, &CLSID_MenuBand, 23LL, v7, 0LL, 0LL);
          v22 = (CMenuBandState *)*((_QWORD *)this + 29);
          if ( v22 )
            CMenuBandState::PutTipOnTop(v22);
        }
        return 0LL;
      }
      v31 = (const struct _GUID *)(v20 - 1);
      if ( (_DWORD)v31 )
      {
        v32 = (_DWORD)v31 == 1;
LABEL_42:
        if ( v32 )
        {
          v33 = *((_QWORD *)this + 24);
          if ( !v33 || !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v33 + 56LL))(v33) )
            return 1LL;
        }
        return 0LL;
      }
      v59 = *((_QWORD *)this + 22);
      if ( !v59 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v59 + 32LL))(v59, a5->llVal) )
      {
        v61 = *((_QWORD *)this + 23);
        if ( !v61 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v61 + 32LL))(v61, a5->llVal) )
          goto LABEL_109;
        v60 = *((_QWORD *)this + 23);
      }
      else
      {
        v60 = *((_QWORD *)this + 22);
      }
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v60 + 112LL))(v60, v7);
LABEL_109:
      IUnknown_OnSelect(*((struct IUnknown **)this - 4), 0, v31);
      return 0LL;
    }
    if ( a5 && a5->vt == 13 && a5->llVal )
    {
      v66 = (struct CMenuBandMetrics **)((char *)this + 240);
      SafeRelease<CMenuBandMetrics>((CMenuBandMetrics **)this + 30);
      (**(void (__fastcall ***)(LONGLONG, const GUID *, char *))a5->llVal)(
        a5->llVal,
        &stru_1806B8B28,
        (char *)this + 240);
      v67 = (CMenuToolbarBase *)*((_QWORD *)this + 20);
      *((_DWORD *)this + 74) |= 0x80000u;
      if ( v67 )
        CMenuToolbarBase::SetMenuBandMetrics(v67, *v66);
      v68 = (CMenuToolbarBase *)*((_QWORD *)this + 21);
      if ( v68 )
        CMenuToolbarBase::SetMenuBandMetrics(v68, *v66);
      return 0LL;
    }
    return 2147942487LL;
  }
  if ( a3 == 16 )
  {
    v57 = *((_QWORD *)this + 22);
    *((_DWORD *)this + 67) = a4;
    if ( v57 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v57 + 72LL))(v57, a4, 1LL);
    v58 = *((_QWORD *)this + 23);
    if ( v58 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v58 + 72LL))(v58, v7, 1LL);
    return 0LL;
  }
  v23 = a3 - 1;
  if ( v23 )
  {
    v24 = v23 - 1;
    if ( !v24 )
    {
      MessageFilter = GetMessageFilter();
      CMBMsgFilter::RetakeCapture(MessageFilter);
      return 0LL;
    }
    v25 = v24 - 1;
    if ( v25 )
    {
      v26 = v25 - 2;
      if ( !v26 )
      {
        if ( a5 && a5->vt == 3 )
        {
          lVal = a5->lVal;
          *((_DWORD *)this + 74) |= 0x1000000u;
          *((_DWORD *)this + 27) = lVal;
        }
        v51 = (HWND *)*((_QWORD *)this + 22);
        if ( v51 )
        {
          if ( a4 == -1 )
          {
            CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), 0LL);
          }
          else
          {
            v52 = 1;
            if ( a4 == -2 )
              v51 = (HWND *)*((_QWORD *)this + 23);
            CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), (struct CMenuToolbarBase *)v51);
            LODWORD(lParam) = 0;
            CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v7, v53, lParam);
            v54 = *((_QWORD *)this + 24);
            if ( v54 )
            {
              if ( v7 == -2 )
              {
                v52 = 0;
                v55 = SendMessageW(v51[2], 0x418u, 0LL, 0LL);
                v54 = *((_QWORD *)this + 24);
                v7 = v55 - 1;
              }
              NotifyWinEvent(0x8005u, *(HWND *)(v54 + 16), -4, (v52 << 31) | (v7 + 1));
            }
          }
        }
        return 0LL;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        if ( !a5 )
          return 0LL;
        if ( a5->vt != 3 )
          return 0LL;
        v41 = *((_QWORD *)this + 23);
        if ( v41 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v41 + 56LL))(v41) )
            return 0LL;
        }
        v42 = *((_QWORD *)this + 22);
        if ( v42 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v42 + 56LL))(v42) )
            return 0LL;
        }
        if ( !*((_QWORD *)this + 24) )
          CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), *((struct CMenuToolbarBase **)this + 22));
        if ( (*((_DWORD *)this + 74) & 0x20000) == 0 )
          return 0LL;
        v43 = *((_QWORD *)this + 24);
        if ( !v43 )
          return 0LL;
        v44 = a5->lVal;
        v45 = *(HWND *)(v43 + 16);
        if ( (v7 & 4) != 0 )
        {
          ButtonCmd = GetButtonCmd(v45, v44);
        }
        else
        {
          v48 = SendMessageW(v45, 0x419u, a5->lVal, 0LL);
          ButtonCmd = a5->lVal;
          v44 = v48;
        }
        if ( (v7 & 1) != 0 )
        {
          LODWORD(lParam) = 0;
          CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v44, v46, lParam);
          v49 = *((_QWORD *)this + 24);
          if ( !v49 )
            return 0LL;
          NotifyWinEvent(0x8005u, *(HWND *)(v49 + 16), -4, (v44 + 1) | 0x80000000);
        }
        CMenuToolbarBase::PopupHelper(*((CMenuToolbarBase **)this + 24), ButtonCmd, v7 & 2);
        return 0LL;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        v38 = (CMenuBandState *)*((_QWORD *)this + 29);
        *((_DWORD *)this + 74) = v6 & 0xFFFFEFFF;
        WorkerWindow = CMenuBandState::GetWorkerWindow(v38, 0LL);
        v40 = WorkerWindow;
        if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) )
          SetWindowPos(v40, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
        return 0LL;
      }
      v29 = v28 - 1;
      if ( v29 )
      {
        v30 = v29 - 1;
        if ( v30 )
        {
          if ( v30 == 1 && a6 )
          {
            a6->vt = 11;
            a6->iVal = -((*((_DWORD *)this + 74) & 0x10000) != 0);
          }
          return 0LL;
        }
        v37 = v6 & 0xFFFFEFFF;
      }
      else
      {
        v37 = v6 | 0x1000;
      }
      *((_DWORD *)this + 74) = v37;
    }
    else
    {
      *((_DWORD *)this + 74) = *((_DWORD *)this + 74) & 0xFFFFFDFF | (a4 != 0 ? 0x200 : 0);
    }
    return 0LL;
  }
  if ( !a6 )
    return 2147942487LL;
  if ( *((_QWORD *)this + 30) )
  {
    a6->vt = 13;
    CMenuBandMetrics::QueryInterface(
      *((CMenuBandMetrics **)this + 30),
      &GUID_00000000_0000_0000_c000_000000000046,
      &a6->byref);
    return 0LL;
  }
  return 2147500037LL;
}
