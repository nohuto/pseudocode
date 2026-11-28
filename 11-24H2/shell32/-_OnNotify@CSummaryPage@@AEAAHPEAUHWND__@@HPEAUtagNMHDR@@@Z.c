/*
 * XREFs of ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18040AD54
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180409674 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x18021075C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802527F4 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x18026398C (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1802A8DB8 (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 *     ??$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEAY0BB@$$CBG@PropertySheetTelemetry@@SAXAEBQEBG0AEAY0BB@$$CBG@Z @ 0x180408AE8 (--$PropertySheetControlInteraction@AEBQEBGAEBQEBGAEAY0BB@$$CBG@PropertySheetTelemetry@@SAXAEBQEB.c)
 *     ?CheckForWriteAccess@CSummaryPage@@AEAAJXZ @ 0x180409210 (-CheckForWriteAccess@CSummaryPage@@AEAAJXZ.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_2 @ 0x180409D30 (MessageBoxHelper--TaskDialogIndirectScaled_2.c)
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x18040A6B0 (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 *     ?_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z @ 0x18040ACBC (-_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z.c)
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x18040B174 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x18040B9C4 (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::_OnNotify(CSummaryPage *this, HWND a2, __int64 a3, const struct tagNMITEMACTIVATE *a4)
{
  UINT code; // eax
  unsigned int v5; // edi
  __int64 v9; // rdx
  __int64 v10; // r8
  wchar_t **v11; // rcx
  struct IShellItemArray *v12; // rdx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  _BOOL8 v16; // r14
  int v17; // eax
  int iItem; // edx
  LONG_PTR v19; // r8
  HWND v20; // rcx
  int v21; // eax
  struct PROPLISTVIEWDATA *v23[2]; // [rsp+30h] [rbp-99h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-89h] BYREF

  code = a4->hdr.code;
  v5 = 0;
  switch ( code )
  {
    case 0xFFFFFF36:
      if ( !*((_DWORD *)this + 24) || (int)CSummaryPage::_Save(this) >= 0 )
        return v5;
      v20 = (HWND)*((_QWORD *)this + 10);
      v19 = 1LL;
      goto LABEL_35;
    case 0xFFFFFF65:
      CSummaryPage::CheckForWriteAccess(this);
      if ( LOWORD(a4->iItem) != 113 && LOWORD(a4->iItem) != 32 )
        return v5;
      v21 = SendMessageW(*((HWND *)this + 11), 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v21 != -1 )
        SendMessageW(*((HWND *)this + 11), 0x10B7u, v21, 1LL);
      return 1;
    case 0xFFFFFF9C:
      v16 = 0LL;
      if ( *((_DWORD *)this + 11) == 2 && (a4->uChanged & 0xC) == 8 )
      {
        v17 = a4->uNewState & 0xF000;
        if ( v17 == 0x2000 || v17 == 4096 )
        {
          iItem = a4->iItem;
          v23[0] = 0LL;
          v16 = 0LL;
          if ( (int)CSummaryPage::_GetItemData(this, iItem, v23) >= 0 )
            v16 = *((_BYTE *)v23[0] + 42) == 0;
        }
      }
      v19 = v16;
      v20 = a2;
LABEL_35:
      SetWindowLongPtrW(v20, 0, v19);
      return 1;
    case 0xFFFFFFFC:
    case 0xFFFFFFFE:
      switch ( a4->hdr.idFrom )
      {
        case 0x10FuLL:
          CSummaryPage::CheckForWriteAccess(this);
          CSummaryPage::_OnLVNotifyClick(this, a4);
          break;
        case 0x110uLL:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl) )
          {
            if ( *((_DWORD *)this + 18) <= 1u )
            {
              v11 = &off_1806400F0;
              if ( !*((_DWORD *)this + 26) )
                v11 = &off_1806400F8;
            }
            else
            {
              v11 = &off_1806400E8;
            }
            PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const * const &,unsigned short const * const &,unsigned short const (&)[17]>(
              (__int64 *)v11,
              v9,
              v10);
          }
          v12 = (struct IShellItemArray *)*((_QWORD *)this + 8);
          v23[0] = 0LL;
          if ( (int)SHGetContextMenuOfSelection(0LL, v12, 0, v23) < 0
            || (v13 = SHInvokeCommandOnContextMenu(*((_QWORD *)this + 10), 0LL, v23[0], 0LL, "removeproperties"),
                (*(void (__fastcall **)(struct PROPLISTVIEWDATA *))(*(_QWORD *)v23[0] + 16LL))(v23[0]),
                v13 < 0) )
          {
            memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
            pTaskConfig.hwndParent = (HWND)*((_QWORD *)this + 10);
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.dwCommonButtons = 32;
            pTaskConfig.cbSize = 160;
            pTaskConfig.pszWindowTitle = (PCWSTR)16534;
            pTaskConfig.pszMainInstruction = (PCWSTR)16535;
            pTaskConfig.pszContent = (PCWSTR)16536;
            pTaskConfig.hMainIcon = (HICON)65533;
            MessageBoxHelper::TaskDialogIndirectScaled_2(&pTaskConfig, v14, v15);
          }
          CSummaryPage::_PropertiesToUI(this);
          break;
        case 0x113uLL:
          SHFireHelpEntryDataPoint(L"STORAGE_REMOVE_METADATA_WHAT_PERSONAL");
          LaunchMSHelpTopic(L"mshelp://windows/?id=0acda837-dacc-4a88-bb01-43dc816ad382");
          break;
      }
      break;
  }
  return v5;
}
