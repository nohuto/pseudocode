/*
 * XREFs of ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1801107A0
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18010F438 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18010FCF4 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z @ 0x18010F438 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4Im.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1801112B4 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUHWND__@@@Z @ 0x1805AB6E4 (-_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV-$CSimplePointerArrayNewMem@UC.c)
 */

void __fastcall ImmersiveContextMenuHelper::HandleMergedMenus(ImmersiveContextMenuHelper *this, HWND a2, HWND a3)
{
  char v3; // r14
  struct ContextMenuRenderingData *v4; // rdi
  char v5; // bp
  UINT v6; // esi
  unsigned int v9; // r9d
  signed int Error; // ebx
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  int v12; // eax
  _QWORD *hData; // rbx
  char v14; // bp
  LPARAM v15; // rsi
  unsigned int v16; // r9d
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-68h] BYREF

  v3 = 1;
  v4 = 0LL;
  v5 = 1;
  v6 = 0;
  do
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 290;
    if ( GetMenuItemInfoW((HMENU)this, v6, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_12;
    }
    if ( (mii.fType & 0x100) != 0 )
    {
      if ( mii.dwItemData )
      {
        ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                   a2,
                                   (HWND)mii.dwItemData,
                                   mii.wID,
                                   v9);
        if ( ContextMenuDataForItem )
          v4 = ContextMenuDataForItem;
        v5 = ContextMenuDataForItem != 0LL ? v5 : 0;
      }
      else
      {
        v3 = 0;
      }
    }
    else
    {
      v5 = 0;
    }
LABEL_12:
    ++v6;
  }
  while ( Error >= 0 );
  v12 = 0;
  if ( Error != -2147023440 )
    v12 = Error;
  if ( v12 >= 0
    && !v5
    && v3
    && (v4 && (hData = (_QWORD *)*((_QWORD *)v4 + 10)) != 0LL
     || (hData = (_QWORD *)ImmersiveContextMenuHelper::_RetrieveParentArrayFromWindow(a2)) != 0LL) )
  {
    if ( hData[1] && (*(_BYTE *)(*(_QWORD *)*hData + 56LL) & 4) != 0 )
    {
      v14 = 1;
      v15 = SetMessageExtraInfo(4283520896LL);
    }
    else
    {
      v15 = 0LL;
      v14 = 0;
    }
    v16 = 18;
    if ( v4 )
    {
      v16 = 19 - (*((_DWORD *)v4 + 15) != 1);
      if ( *((_BYTE *)v4 + 69) )
        v16 |= 8u;
    }
    ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((HMENU)this, a2, 0LL, v16, hData);
    if ( v14 )
      SetMessageExtraInfo(v15);
  }
}
