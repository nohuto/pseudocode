/*
 * XREFs of ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x18056FA64
 * Callers:
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180140550 (-OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180154240 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18006F9CC (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x180139E48 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1801712D4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802709F0 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x180555E28 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x1805567A4 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuStaticToolbar::_OnContextMenu(CMenuStaticToolbar *this, __int64 a2, unsigned __int64 a3)
{
  HWND v5; // rcx
  LPARAM *v6; // rsi
  LONG x; // r14d
  unsigned __int64 v8; // rdi
  LONG y; // r15d
  int v10; // edi
  int v11; // eax
  int ButtonCmd; // eax
  _QWORD *v13; // rdi
  __int128 v14; // xmm0
  HMENU PopupMenu; // r12
  unsigned __int16 v16; // ax
  __int64 v17; // rcx
  CMBMsgFilter *MessageFilter; // rax
  int v20; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-35h] BYREF
  __int64 v22; // [rsp+48h] [rbp-31h]
  __int64 v23; // [rsp+50h] [rbp-29h]
  __int128 v24; // [rsp+58h] [rbp-21h]
  __m128i si128; // [rsp+68h] [rbp-11h]
  tagPOINT Points; // [rsp+78h] [rbp-1h] BYREF
  LPARAM lParam[2]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v28[20]; // [rsp+90h] [rbp+17h] BYREF

  LockSetForegroundWindow(2u);
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 304LL) & 1) == 0 )
  {
    v5 = (HWND)*((_QWORD *)this + 2);
    v6 = 0LL;
    Points = 0LL;
    *(_OWORD *)lParam = 0LL;
    if ( a3 == -1LL )
    {
      v11 = SendMessageW(v5, 0x447u, 0LL, 0LL);
      v10 = v11;
      if ( v11 >= 0 )
      {
        SendMessageW(*((HWND *)this + 2), 0x41Du, v11, (LPARAM)lParam);
        MapWindowPoints(*((HWND *)this + 2), 0LL, (LPPOINT)lParam, 2u);
        x = lParam[0];
        v6 = lParam;
        y = HIDWORD(lParam[1]);
        goto LABEL_8;
      }
      y = Points.y;
      x = Points.x;
    }
    else
    {
      x = (__int16)a3;
      Points.x = (__int16)a3;
      v8 = a3 >> 16;
      y = (__int16)v8;
      Points.y = (__int16)v8;
      MapWindowPoints(0LL, v5, &Points, 1u);
      v10 = SendMessageW(*((HWND *)this + 2), 0x445u, 0LL, (LPARAM)&Points);
    }
    if ( v10 < 0 )
    {
LABEL_14:
      MessageFilter = GetMessageFilter();
      CMBMsgFilter::RetakeCapture(MessageFilter);
      return 0LL;
    }
LABEL_8:
    ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v10);
    v13 = (_QWORD *)((char *)this + 336);
    if ( !(unsigned int)CMenuStaticToolbar::CallCB(this, ButtonCmd, 7u, (__int64)&IID_IContextMenu, (__int64)this + 336) )
    {
      memset(v28, 0, sizeof(v28));
      if ( v6 )
      {
        v14 = *(_OWORD *)v6;
        *(_DWORD *)v28 = 20;
        *(_OWORD *)&v28[4] = v14;
      }
      PopupMenu = CreatePopupMenu();
      if ( PopupMenu )
      {
        KillTimer(*((HWND *)this + 2), 0x800BuLL);
        CMenuBandState::HideTooltip(*(CMenuBandState **)(*((_QWORD *)this + 5) + 272LL), 0);
        (*(void (__fastcall **)(_QWORD, HMENU, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)*v13 + 24LL))(
          *v13,
          PopupMenu,
          0LL,
          0LL,
          -1,
          0);
        v16 = TrackPopupMenuEx(
                PopupMenu,
                0x102u,
                x,
                y,
                *((HWND *)this + 2),
                (LPTPMPARAMS)((unsigned __int64)v28 & -(__int64)(v6 != 0LL)));
        v17 = *((_QWORD *)this + 2);
        v21 = 0;
        v22 = v17;
        v20 = 56;
        v23 = v16;
        v24 = 0LL;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        SetICIKeyModifiers(&v21);
        (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v13 + 32LL))(*v13, &v20);
        DestroyMenu(PopupMenu);
      }
      SafeRelease<IViewSettings>((__int64 *)this + 42);
    }
    goto LABEL_14;
  }
  return 0LL;
}
