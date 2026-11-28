/*
 * XREFs of ?Notify@CDetailsContainer@@UEAAJPEBG@Z @ 0x1800B02A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x1800AFCE0 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?IsVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800AFFDC (-IsVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800B0084 (-IsVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAXH@Z @ 0x1800B0554 (-OverrideVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QE.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x1800B05C0 (-OverrideVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x1801BB678 (-InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ.c)
 *     ?IsControlPanelProcess@@YA_NXZ @ 0x1802A84C0 (-IsControlPanelProcess@@YA_NXZ.c)
 *     ?FallBackToDUIDetailsPane@CDetailsContainer@@AEAAXXZ @ 0x18037E0E4 (-FallBackToDUIDetailsPane@CDetailsContainer@@AEAAXXZ.c)
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ @ 0x18037E264 (-_SaveToStream@CDetailsContainer@@AEAAJXZ.c)
 */

__int64 __fastcall CDetailsContainer::Notify(CDetailsContainer *this, const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  int v6; // eax
  char *v7; // rcx
  __int64 v8; // rdx
  int IsVisible; // eax
  char *v10; // rcx
  __int64 v11; // rdx

  v2 = 0;
  if ( *((_BYTE *)this + 32) )
  {
    if ( !*((_BYTE *)this + 120)
      && (unsigned int)CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((__int64)this + 48) )
    {
      if ( IsControlPanelProcess()
        || (int)CDetailsContainer::InitDetailsPaneHWNDHost((CDetailsContainer *)((char *)this - 224)) < 0 )
      {
        CDetailsContainer::FallBackToDUIDetailsPane((CDetailsContainer *)((char *)this - 224));
      }
      *((_BYTE *)this + 120) = 1;
    }
    if ( (*((_DWORD *)this + 18) & 0x20000) != 0 || StrCmpICW(a2, *((LPCWSTR *)this + 6)) )
    {
      if ( (*((_DWORD *)this + 26) & 0x20000) != 0 || StrCmpICW(a2, *((LPCWSTR *)this + 10)) )
        return v2;
      IsVisible = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 80);
      v10 = (char *)this + 48;
      if ( IsVisible )
      {
        v11 = 0LL;
LABEL_24:
        CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::OverrideVisible(v10, v11);
        goto LABEL_25;
      }
      if ( !(unsigned int)CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((__int64)v10) )
      {
        if ( (*((_DWORD *)this + 18) & 0x30000) != 0 )
        {
          v10 = (char *)this + 48;
          v11 = *((_DWORD *)this + 17) & 1;
          goto LABEL_24;
        }
LABEL_25:
        CDetailsContainer::_Update((IUnknown **)this - 28);
      }
      return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 224));
    }
    v6 = CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((__int64)this + 48);
    v7 = (char *)this + 80;
    if ( v6 )
    {
      v8 = 0LL;
    }
    else
    {
      if ( (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)v7) )
        return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 224));
      if ( (*((_DWORD *)this + 26) & 0x30000) == 0 )
        goto LABEL_25;
      v7 = (char *)this + 80;
      v8 = *((_DWORD *)this + 25) & 1;
    }
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible(v7, v8);
    goto LABEL_25;
  }
  return v2;
}
