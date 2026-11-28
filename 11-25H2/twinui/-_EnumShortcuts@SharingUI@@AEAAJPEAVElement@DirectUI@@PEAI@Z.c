/*
 * XREFs of ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18030C668
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18030C524 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1802F2A20 (-FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x1803063C0 (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 *     ?_ShowSection@SharingUI@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18030D314 (-_ShowSection@SharingUI@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18030D530 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     WPP_SF_qddd @ 0x18030DFD8 (WPP_SF_qddd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::_EnumShortcuts(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int v3; // edi
  __int64 v5; // rcx
  unsigned int v8; // esi
  int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // r8
  unsigned __int16 v13; // ax
  SharingUI *v14; // rcx
  DirectUI::Element *Descendent; // r14
  struct IShellTaskScheduler *v16; // r9
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  SharingUI *v19; // rcx
  _BYTE v21[144]; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v22; // [rsp+E0h] [rbp+67h] BYREF
  struct DirectUI::Element *pvData; // [rsp+F0h] [rbp+77h] BYREF
  DWORD pcbData; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = 0;
  v5 = *((_QWORD *)this + 27);
  v22 = 0;
  *a3 = 0;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 120LL))(v5, &v22);
  if ( v9 >= 0 )
  {
    pcbData = 4;
    LODWORD(pvData) = 5;
    if ( SHRegGetValueFromHKCUHKLM(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"Start_ShareContractHistoryCount",
           24,
           0LL,
           &pvData,
           &pcbData)
      || (v11 = (unsigned int)pvData, (unsigned int)((_DWORD)pvData - 1) > 0x13) )
    {
      v11 = 5;
    }
    if ( (unsigned int)WinSqmIsOptedIn() )
    {
      if ( !(unsigned int)SHWindowsPolicy(&POLID_DisableMFUTracking)
        && ((LODWORD(pvData) = 0,
             pcbData = 4,
             SHRegGetValueFromHKCUHKLM(
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
               L"Start_TrackShareContractHistory",
               24,
               0LL,
               &pvData,
               &pcbData))
         || (_DWORD)pvData) )
      {
        v12 = v11;
      }
      else
      {
        v12 = 0LL;
      }
      WinSqmSetDWORD(0LL, 8940LL, v12);
    }
    v13 = StrToID(L"ilShortcuts");
    Descendent = DirectUI::Element::FindDescendent(a2, v13);
    if ( v22 )
    {
      do
      {
        if ( v8 >= v11 )
          break;
        memset_0(v21, 0, 0x58uLL);
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 27) + 128LL))(
               *((_QWORD *)this + 27),
               v3,
               v21) >= 0 )
        {
          v16 = (struct IShellTaskScheduler *)*((_QWORD *)this + 40);
          pvData = 0LL;
          if ( (int)QuickLinkTile::CreateAndInitialize(
                      Descendent,
                      (const struct QUICK_LINK_INFO_PRIV *)v21,
                      (const WCHAR **)this + 34,
                      v16,
                      &pvData) >= 0 )
          {
            if ( (int)DirectUI::Element::Add(Descendent, pvData) < 0 )
              DirectUI::Element::Destroy(pvData, 1);
            else
              ++v8;
          }
          FreeQuickLinkPrivInfo((struct QUICK_LINK_INFO_PRIV *)v21);
        }
        ++v3;
      }
      while ( v3 < v22 );
    }
    v9 = SharingUI::_SyncAppSectionVisibility(v14, Descendent, a3);
    if ( v9 >= 0 && *a3 )
    {
      v17 = StrToID(L"eAppListSeparator");
      v18 = DirectUI::Element::FindDescendent(a2, v17);
      SharingUI::_ShowSection(v19, v18, 1);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 12), 18LL, v10, this, v9, v22, v8);
  }
  return (unsigned int)v9;
}
