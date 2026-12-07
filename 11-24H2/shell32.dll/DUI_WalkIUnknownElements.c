/*
 * XREFs of ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 * Callers:
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z
 *     ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z
 *     ?s_PropertyWriteCallback@CDUIViewFrame@@CAX_JPEBG@Z
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 *     ?Write@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     ?Notify@CCommandModuleInner@@UEAAJPEBG@Z
 *     ?Notify@CDUISizerElement@@UEAAJPEBG@Z
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z
 *     ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ
 *     ?OnContentsChanged@CPreviewMetadataInner@@UEAAJXZ
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnSelectionChanged@CCommandModuleInner@@UEAAJXZ
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CStatusBarModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ShellPrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DUI_WalkIUnknownElements(
        struct DirectUI::Element *a1,
        void (__fastcall *a2)(struct IUnknown *a1),
        const unsigned __int16 *a3)
{
  _DWORD *Children; // rax
  _DWORD *v6; // rsi
  int v7; // ecx
  __int64 v8; // r15
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  struct DirectUI::Element *v11; // r12
  __int64 i; // rax
  __int64 v13; // rbx
  const WCHAR *v14; // rdi
  const WCHAR *v15; // rax
  __int64 (__fastcall ***v16)(CInfoBarHostModuleInner *__hidden, IID *, void **); // rbx
  __int64 (__fastcall **v17)(CInfoBarHostModuleInner *__hidden, IID *, void **); // rax
  __int64 (__fastcall *v18)(CInfoBarHostModuleInner *__hidden, IID *, void **); // rax
  void *v19; // rcx
  HRESULT v20; // eax
  __int64 (__fastcall **v21)(CInfoBarHostModuleInner *__hidden, IID *, void **); // rax
  __int64 (__fastcall *v22)(CInfoBarHostModuleInner *__hidden, IID *, void **); // rax
  int v23; // eax
  __int64 (__fastcall **v24)(CInfoBarHostModuleInner *__hidden, IID *, void **); // rax
  __int64 (__fastcall *v25)(CInfoBarHostModuleInner *__hidden, IID *, void **); // rax
  int v26; // eax
  __int64 v27; // r8
  void (*v28)(void); // rax
  __int64 v29; // r8
  __int64 v30; // r8
  void (__fastcall *v31)(void *, const unsigned __int16 *); // rax
  __int64 v32; // r8
  __int64 v33; // r8
  void (*v34)(void); // rax
  __int64 v35; // rcx
  CTemplateBackground *v36; // rcx
  __int64 v37; // r8
  void *ppv; // [rsp+70h] [rbp+20h] BYREF
  __int64 v39; // [rsp+88h] [rbp+38h] BYREF

  if ( a1 )
  {
    v39 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)a1, (__int64)&v39);
    v6 = Children;
    if ( Children )
    {
      v7 = *Children;
      v8 = 0LL;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        v9 = Children + 2;
        do
        {
          if ( (v7 & 0x10000000) != 0 )
          {
            v10 = (_QWORD *)*v9;
          }
          else
          {
            v10 = v9;
          }
          v11 = (struct DirectUI::Element *)v10[v8];
          for ( i = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v11 + 280LL))(v11);
                ;
                i = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13) )
          {
            v13 = i;
            if ( !i )
            {
              goto LABEL_22;
            }
            v14 = (const WCHAR *)(*(__int64 (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)CElementWithIUnknown::Class
                                                                                          + 64LL))(CElementWithIUnknown::Class);
            v15 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 64LL))(v13);
            if ( CompareStringOrdinal(v15, -1, v14, -1, 0) == 2 )
            {
              break;
            }
          }
          v16 = (__int64 (__fastcall ***)(CInfoBarHostModuleInner *__hidden, IID *, void **))((char *)v11 + 200);
          if ( v11 == (struct DirectUI::Element *)-200LL )
          {
            goto LABEL_22;
          }
          if ( a2 == DUI_SendContentsChangedToUnknown )
          {
            v21 = *v16;
            ppv = 0LL;
            v22 = *v21;
            if ( (char *)v22 == (char *)CProperTreeModuleInner::QueryInterface )
            {
              v23 = CProperTreeModuleInner::QueryInterface(
                      (__int64)v11 + 200,
                      &GUID_6b353825_c58b_4f03_aec4_8de179122661,
                      &ppv);
            }
            else if ( (char *)v22 == (char *)CStatusBarModuleInner::QueryInterface )
            {
              v23 = CStatusBarModuleInner::QueryInterface(
                      (struct DirectUI::Element *)((char *)v11 + 200),
                      &GUID_6b353825_c58b_4f03_aec4_8de179122661,
                      &ppv);
            }
            else
            {
              v35 = (__int64)v11 + 200;
              if ( (char *)v22 == (char *)SyncProviderRecycleBinsContainer::QueryInterface )
              {
                v23 = SyncProviderRecycleBinsContainer::QueryInterface(
                        v35,
                        &GUID_6b353825_c58b_4f03_aec4_8de179122661,
                        &ppv);
              }
              else
              {
                v23 = v22((CInfoBarHostModuleInner *)v35, &GUID_6b353825_c58b_4f03_aec4_8de179122661, &ppv);
              }
            }
            if ( v23 >= 0 )
            {
              v33 = *((_QWORD *)WPP_GLOBAL_Control + 7);
              if ( v33 )
              {
                ShellPrivateTraceEvent(&ShellDuiTraceGuid, 3, v33, 1);
              }
              v34 = *(void (**)(void))(*(_QWORD *)ppv + 40LL);
              if ( (char *)v34 == (char *)CStatusBarModuleInner::OnContentsChanged )
              {
                CStatusBarModuleInner::OnContentsChanged((CStatusBarModuleInner *)ppv);
              }
              else if ( (char *)v34 == (char *)CPreviewMetadataInner::OnContentsChanged )
              {
                CPreviewMetadataInner::OnContentsChanged((CPreviewMetadataInner *)ppv);
              }
              else if ( (char *)v34 == (char *)CCommandModuleInner::OnContentsChanged )
              {
                CCommandModuleInner::OnContentsChanged((CCommandModuleInner *)ppv);
              }
              else
              {
                v34();
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              v37 = *((_QWORD *)WPP_GLOBAL_Control + 7);
              if ( v37 )
              {
                ShellPrivateTraceEvent(&ShellDuiTraceGuid, 3, v37, 2);
              }
            }
          }
          else
          {
            if ( (char *)a2 == (char *)DUI_SendNotificationToUnknown )
            {
              v17 = *v16;
              ppv = 0LL;
              v18 = *v17;
              if ( (char *)v18 == (char *)CTemplateBackground::QueryInterface )
              {
                if ( QISearch((char *)v11 + 200, &stru_1805FAF70, &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7, &ppv) >= 0 )
                {
                  goto LABEL_41;
                }
LABEL_18:
                v20 = QISearch(
                        (char *)v11 + 200,
                        &`CElementWithSite::QueryInterface'::`2'::qit,
                        &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
                        &ppv);
              }
              else if ( (char *)v18 == (char *)SyncProviderRecycleBinsContainer::QueryInterface )
              {
                v20 = SyncProviderRecycleBinsContainer::QueryInterface(
                        (__int64)v11 + 200,
                        &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
                        &ppv);
              }
              else
              {
                v19 = (char *)v11 + 200;
                if ( v18 == CInfoBarHostModuleInner::QueryInterface )
                {
                  if ( QISearch(v19, &stru_1805FAFA0, &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7, &ppv) < 0 )
                  {
                    goto LABEL_18;
                  }
LABEL_41:
                  v30 = *((_QWORD *)WPP_GLOBAL_Control + 7);
                  if ( v30 )
                  {
                    ShellPrivateTraceEvent(&ShellDuiTraceGuid, 5, v30, 1);
                  }
                  v31 = *(void (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)ppv + 32LL);
                  if ( (char *)v31 == (char *)CPreviewTitleAreaInner::Notify )
                  {
                    CPreviewTitleAreaInner::Notify((IUnknown **)ppv, a3);
                  }
                  else if ( (char *)v31 == (char *)CCommandModuleInner::Notify )
                  {
                    CCommandModuleInner::Notify((IUnknown **)ppv, a3);
                  }
                  else if ( (char *)v31 == (char *)CDUISizerElement::Notify )
                  {
                    CDUISizerElement::Notify((CDUISizerElement *)ppv, a3);
                  }
                  else
                  {
                    v31(ppv, a3);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                  v32 = *((_QWORD *)WPP_GLOBAL_Control + 7);
                  if ( v32 )
                  {
                    ShellPrivateTraceEvent(&ShellDuiTraceGuid, 5, v32, 2);
                  }
                  goto LABEL_22;
                }
                v20 = v18((CInfoBarHostModuleInner *)v19, &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7, &ppv);
              }
              if ( v20 < 0 )
              {
                goto LABEL_22;
              }
              goto LABEL_41;
            }
            if ( a2 == DUI_SendSelectionChangedToUnknown )
            {
              v24 = *v16;
              ppv = 0LL;
              v25 = *v24;
              if ( (char *)v25 == (char *)CStatusBarModuleInner::QueryInterface )
              {
                v26 = CStatusBarModuleInner::QueryInterface(
                        (__int64)v11 + 200,
                        &GUID_6b353825_c58b_4f03_aec4_8de179122661,
                        &ppv);
              }
              else if ( (char *)v25 == (char *)Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface )
              {
                v26 = Microsoft::Windows::FileExplorer::Banners::BannerContainer::QueryInterface(
                        (__int64)v11 + 200,
                        &GUID_6b353825_c58b_4f03_aec4_8de179122661,
                        &ppv);
              }
              else
              {
                v36 = (struct DirectUI::Element *)((char *)v11 + 200);
                if ( (char *)v25 == (char *)CTemplateBackground::QueryInterface )
                {
                  v26 = CTemplateBackground::QueryInterface(v36, &GUID_6b353825_c58b_4f03_aec4_8de179122661, &ppv);
                }
                else
                {
                  v26 = v25(v36, &GUID_6b353825_c58b_4f03_aec4_8de179122661, &ppv);
                }
              }
              if ( v26 >= 0 )
              {
                v27 = *((_QWORD *)WPP_GLOBAL_Control + 7);
                if ( v27 )
                {
                  ShellPrivateTraceEvent(&ShellDuiTraceGuid, 2, v27, 1);
                }
                v28 = *(void (**)(void))(*(_QWORD *)ppv + 32LL);
                if ( (char *)v28 == (char *)CCommandModuleInner::OnSelectionChanged )
                {
                  CCommandModuleInner::OnSelectionChanged((CCommandModuleInner *)ppv);
                }
                else if ( (char *)v28 == (char *)CPreviewThumbnailInner::_UpdateItems )
                {
                  CPreviewThumbnailInner::_UpdateItems(
                    (CPreviewThumbnailInner *)ppv,
                    (int)CPreviewThumbnailInner::_UpdateItems,
                    v27);
                }
                else
                {
                  v28();
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                v29 = *((_QWORD *)WPP_GLOBAL_Control + 7);
                if ( v29 )
                {
                  ShellPrivateTraceEvent(&ShellDuiTraceGuid, 2, v29, 2);
                }
              }
            }
            else
            {
              ((void (__fastcall *)(char *, const unsigned __int16 *))a2)((char *)v11 + 200, a3);
            }
          }
LABEL_22:
          DUI_WalkIUnknownElements(v11, (void (*)(struct IUnknown *, __int64))a2, (__int64)a3);
          v7 = *v6;
          v8 = (unsigned int)(v8 + 1);
          v9 = v6 + 2;
        }
        while ( (unsigned int)v8 < (*v6 & 0xFFFFFFFu) );
      }
      DirectUI::Value::Release(v39);
    }
  }
}
