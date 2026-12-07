/*
 * XREFs of ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall CDefView::QueryService(CDefView *this, const struct _GUID *a2, const struct _GUID *a3, void **ppv)
{
  __int64 v6; // rdx
  int result; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  IUnknown *v26; // rcx
  volatile signed __int32 *v27; // rbx
  __int64 v28; // rcx
  __int64 (__fastcall ***v29)(_QWORD, const struct _GUID *, void **); // rcx

  *ppv = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_DefView.Revision;
  result = -2147467259;
  if ( !v6 )
  {
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_DefView.SubAuthority;
  }
  if ( v6 )
  {
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    {
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
    }
    if ( v10 )
    {
      v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IContextMenuSite.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IContextMenuSite.Data1 )
      {
        v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IContextMenuSite.Data4;
      }
      if ( v11 )
      {
        v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_INewMenuClient.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_INewMenuClient.Data1 )
        {
          v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_INewMenuClient.Data4;
        }
        if ( v12 )
        {
          v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDropController.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDropController.Data1 )
          {
            v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDropController.Data4;
          }
          if ( v13 )
          {
            v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_69829f76_b143_4d75_af35_9eace694d683.Data1;
            if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_69829f76_b143_4d75_af35_9eace694d683.Data1 )
            {
              v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_69829f76_b143_4d75_af35_9eace694d683.Data4;
            }
            if ( v14 )
            {
              v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ItemTranslation.Revision;
              if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ItemTranslation.Revision )
              {
                v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ItemTranslation.SubAuthority;
              }
              if ( v15 )
              {
                v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SiteWhereCommandsAffectView.Revision;
                if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SiteWhereCommandsAffectView.Revision )
                {
                  v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SiteWhereCommandsAffectView.SubAuthority;
                }
                if ( v16 )
                {
                  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_831d1dff_7f57_4720_87e4_cb57d6214428.Data1;
                  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_831d1dff_7f57_4720_87e4_cb57d6214428.Data1 )
                  {
                    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_831d1dff_7f57_4720_87e4_cb57d6214428.Data4;
                  }
                  if ( v17 )
                  {
                    v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_4929b420_4c25_4505_86f2_e2f3079d466e.Data1;
                    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4929b420_4c25_4505_86f2_e2f3079d466e.Data1 )
                    {
                      v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_4929b420_4c25_4505_86f2_e2f3079d466e.Data4;
                    }
                    if ( v18 )
                    {
                      v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_d6a38596_2d8c_45ad_823a_3c84be0666aa.Data1;
                      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_d6a38596_2d8c_45ad_823a_3c84be0666aa.Data1 )
                      {
                        v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_d6a38596_2d8c_45ad_823a_3c84be0666aa.Data4;
                      }
                      if ( v19 )
                      {
                        v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IEnumerableView.Data1;
                        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEnumerableView.Data1 )
                        {
                          v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IEnumerableView.Data4;
                        }
                        if ( !v20 )
                        {
                          if ( *((_QWORD *)this + 54) )
                          {
                            return -2147467263;
                          }
                          else
                          {
                            return CDefView::QueryInterface((CDefView *)((char *)this - 200), a3, ppv);
                          }
                        }
                        v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
                        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
                        {
                          v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
                        }
                        if ( v21 )
                        {
                          v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ViewSettings.Revision;
                          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision )
                          {
                            v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ViewSettings.SubAuthority;
                          }
                          if ( !v22 )
                          {
                            v29 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 148);
                            return (**v29)(v29, a3, ppv);
                          }
                          v23 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ProgressDialog.Data1;
                          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ProgressDialog.Data1 )
                          {
                            v23 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ProgressDialog.Data4;
                          }
                          if ( !v23 )
                          {
                            return CoCreateInstance(&CLSID_ProgressDialog, 0LL, 1u, a3, ppv);
                          }
                          v24 = *(_QWORD *)&a2->Data1 - 0x4AD07D34C30E04C9LL;
                          if ( *(_QWORD *)&a2->Data1 == 0x4AD07D34C30E04C9LL )
                          {
                            v24 = *(_QWORD *)a2->Data4 - 0x52B2C1AEFFAFDCA1LL;
                          }
                          if ( v24 )
                          {
                            v25 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITrackEvents.Data1;
                            if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1 )
                            {
                              v25 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITrackEvents.Data4;
                            }
                            if ( v25 )
                            {
                              v26 = (IUnknown *)*((_QWORD *)this + 55);
                              if ( !v26 )
                              {
                                return IUnknown_QueryService(*((IUnknown **)this - 7), a2, a3, ppv);
                              }
                              result = IUnknown_QueryService(v26, a2, a3, ppv);
                              if ( result < 0 )
                              {
                                return IUnknown_QueryService(*((IUnknown **)this - 7), a2, a3, ppv);
                              }
                              return result;
                            }
                            v29 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 146);
                          }
                          else
                          {
                            v29 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 137);
                          }
                        }
                        else
                        {
                          v29 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 91);
                        }
                        if ( !v29 )
                        {
                          return result;
                        }
                        return (**v29)(v29, a3, ppv);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v27 = (volatile signed __int32 *)((char *)this - 200);
  result = QISearch((char *)this - 200, &stru_180600500, a3, ppv);
  if ( result < 0 )
  {
    v28 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_CDefView.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_CDefView.Data1 )
    {
      v28 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_CDefView.Data4;
    }
    if ( !v28 )
    {
      *ppv = (void *)v27;
      _InterlockedIncrement(v27 + 135);
      return 0;
    }
  }
  return result;
}
