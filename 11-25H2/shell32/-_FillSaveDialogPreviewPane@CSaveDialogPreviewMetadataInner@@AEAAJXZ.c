/*
 * XREFs of ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800EFE6C
 * Callers:
 *     ?OnCollectedPropertiesChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ @ 0x1803578B0 (-OnCollectedPropertiesChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ @ 0x1803578D0 (-OnContentsChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ.c)
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x180357CF0 (-SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x1800EEB0C (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x1800F00D4 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x1800F0A40 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z @ 0x1801D7BAC (-_SetTargetInfo@CPreviewMetadataInner@@IEAAXPEAUIShellItemArray@@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane(IUnknown **this)
{
  int v2; // ebx
  IUnknown *v3; // rcx
  int v4; // eax
  enum DEVICE_SCALE_FACTOR v5; // r8d
  struct IPropertyStore *v6; // rcx
  __int64 v7; // rcx
  unsigned int i; // esi
  struct IPropertyStore *v10; // [rsp+40h] [rbp-29h] BYREF
  __int64 v11; // [rsp+48h] [rbp-21h] BYREF
  __int64 v12; // [rsp+50h] [rbp-19h] BYREF
  struct DirectUI::DUIXmlParser *v13; // [rsp+58h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-1h] BYREF
  struct _tagpropertykey v16; // [rsp+70h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+88h] [rbp+1Fh] BYREF

  v2 = CPreviewMetadataInner::_ClearPreviewPane((CPreviewMetadataInner *)this);
  if ( v2 >= 0 )
  {
    v3 = this[27];
    ppvOut = 0LL;
    v2 = IUnknown_QueryService(
           v3,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut);
    if ( v2 >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v4 = (*(__int64 (__fastcall **)(void *, struct IPropertyStore **, __int64 *))(*(_QWORD *)ppvOut + 96LL))(
             ppvOut,
             &v10,
             &v11);
      v15 = 0;
      v2 = v4;
      if ( v4 >= 0 && ((*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(v11, &v15), v15) )
      {
        v13 = 0LL;
        v2 = DUI_CreateParserWithCallbackFromResource(
               g_hinst,
               8u,
               v5,
               0LL,
               &v13,
               (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
               0LL);
        if ( v2 >= 0 )
        {
          CPreviewMetadataInner::_SetTargetInfo((CPreviewMetadataInner *)this, 0LL, v10);
          for ( i = 0; i < v15; ++i )
          {
            v12 = 0LL;
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                   v11,
                   i,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v12);
            if ( v2 >= 0 )
            {
              memset(&v16, 0, sizeof(v16));
              v2 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v12 + 24LL))(v12, &v16);
              if ( v2 >= 0 )
              {
                memset(&pvar, 0, sizeof(pvar));
                v2 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))v10->lpVtbl->GetValue)(
                       v10,
                       &v16,
                       &pvar);
                if ( v2 >= 0 )
                {
                  s_AddRow((struct DirectUI::Element *)this, &v16, &pvar, 0, v13, 0);
                  PropVariantClear(&pvar);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          DirectUI::DUIXmlParser::Destroy(v13);
        }
      }
      else
      {
        CPreviewMetadataInner::_SetTargetInfo((CPreviewMetadataInner *)this, 0LL, 0LL);
      }
      v6 = v10;
      v10 = 0LL;
      if ( v6 )
        ((void (__fastcall *)(struct IPropertyStore *))v6->lpVtbl->Release)(v6);
      v7 = v11;
      v11 = 0LL;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v2;
}
