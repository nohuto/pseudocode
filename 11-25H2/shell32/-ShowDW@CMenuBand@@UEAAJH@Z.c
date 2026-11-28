/*
 * XREFs of ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x1800BC0B0
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1800BBE00 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BC64C (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800BD070 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x1800BD2C8 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x1800BD698 (-_GetFontMetrics@CMenuBand@@AEAAXXZ.c)
 *     ?ReEngage@CMBMsgFilter@@QEAAXPEBX@Z @ 0x1801B4FC0 (-ReEngage@CMBMsgFilter@@QEAAXPEBX@Z.c)
 *     ?SetHook@CMBMsgFilter@@QEAAXHH@Z @ 0x180566D98 (-SetHook@CMBMsgFilter@@QEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::ShowDW(CMenuBand *this, int a2)
{
  struct CMBMsgFilter *MessageFilter; // rdi
  unsigned int v6; // eax
  __int64 v7; // rax
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // eax
  int v12; // eax
  char *v13; // rbp
  HWND v14; // rcx
  int v15; // eax
  HWND v16; // rcx

  MessageFilter = GetMessageFilter();
  if ( ((*((_DWORD *)this + 80) >> 17) & 1) == (a2 != 0) )
    return 0LL;
  if ( a2 )
  {
    v13 = (char *)this - 16;
    v8 = CMenuBand::_CallCB((CMenuBand *)((char *)this - 16), 1u, 0LL, 0LL);
    *((_DWORD *)this + 80) = *((_DWORD *)this + 80) & 0xFFF9FFFF | 0x20000;
    CMenuBand::_GetFontMetrics((CMenuBand *)((char *)this - 16));
    if ( (*((_BYTE *)this + 320) & 1) != 0 )
    {
      *(_QWORD *)(*((_QWORD *)this + 32) + 64LL) = v13;
      CMBMsgFilter::SetContext(MessageFilter, (char *)this - 16, 1);
      CMBMsgFilter::ReEngage(MessageFilter, *(const void **)(*((_QWORD *)this + 32) + 64LL));
      v14 = (HWND)*((_QWORD *)this + 30);
      if ( v14 && (*((_DWORD *)this + 80) & 0x10000) != 0 )
        SetForegroundWindow(v14);
      v15 = *((_DWORD *)this + 72);
      if ( (v15 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(1u);
      }
      else if ( (v15 & 0x20) != 0 )
      {
        CMBMsgFilter::SetHook(MessageFilter, 1, 1);
        *((_QWORD *)MessageFilter + 67) = v13;
      }
      if ( (*((_DWORD *)this + 72) & 0x40000) != 0 )
        *((_DWORD *)MessageFilter + 130) |= 0x80u;
      if ( !*(_QWORD *)(*((_QWORD *)this + 32) + 16LL) )
        SHCoCreateInstance(
          0LL,
          &CLSID_FadeTask,
          0LL,
          &GUID_fadb55b4_d382_4fc4_81d7_abb325c7f12a,
          (void **)(*((_QWORD *)this + 32) + 16LL));
    }
  }
  else
  {
    v6 = *((_DWORD *)this + 80) & 0xFFFDFFFF;
    *((_DWORD *)this + 80) = v6;
    if ( (v6 & 1) != 0 )
    {
      v12 = *((_DWORD *)this + 72);
      if ( (v12 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(2u);
      }
      else if ( (v12 & 0x20) != 0 )
      {
        CMBMsgFilter::SetHook(MessageFilter, 0, 1);
        *((_QWORD *)MessageFilter + 67) = (char *)this - 16;
      }
    }
    if ( (*((_DWORD *)this + 80) & 0x2000001) != 0 )
    {
      v7 = *((_QWORD *)this + 32);
      if ( v7 )
      {
        *(_DWORD *)(v7 + 72) &= ~2u;
        *(_DWORD *)(*((_QWORD *)this + 32) + 72LL) &= ~1u;
        *(_BYTE *)(*((_QWORD *)this + 32) + 8LL) = 0;
      }
    }
    v8 = CMenuBand::_CallCB((CMenuBand *)((char *)this - 16), 3u, 0LL, 0LL);
  }
  v9 = *((_QWORD *)this + 24);
  if ( v9 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 64LL))(
      v9,
      (*((_DWORD *)this + 80) >> 17) & 1,
      (*((_DWORD *)this + 80) >> 19) & 1);
  v10 = *((_QWORD *)this + 23);
  if ( v10 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 64LL))(
      v10,
      (*((_DWORD *)this + 80) >> 17) & 1,
      (*((_DWORD *)this + 80) >> 19) & 1);
  v11 = *((_DWORD *)this + 80);
  if ( (v11 & 0x1000000) != 0 )
  {
    v16 = (HWND)*((_QWORD *)this + 32);
    if ( v16 && (v16 = (HWND)*((_QWORD *)v16 + 4)) != 0LL || *((_QWORD *)this + 23) )
    {
      if ( !v16 )
        v16 = *(HWND *)(*((_QWORD *)this + 23) + 16LL);
      PostMessageW(v16, g_nMBPopupOpen, *((int *)this + 33), 65537LL);
    }
    v11 = *((_DWORD *)this + 80) & 0xFEFFFFFF;
  }
  *((_DWORD *)this + 80) = v11 & 0xFFF7FFFF;
  return v8;
}
