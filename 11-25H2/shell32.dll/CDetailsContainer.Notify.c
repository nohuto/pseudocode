/*
 * XREFs of ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveToStream@CDetailsContainer@@AEAAJXZ
 *     ?_Update@CDetailsContainer@@AEAAXXZ
 *     ?FallBackToDUIDetailsPane@CDetailsContainer@@AEAAXXZ
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ
 *     ?IsControlPanelProcess@@YA_NXZ
 *     ?IsVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAXH@Z
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z
 */

__int64 __fastcall CDetailsContainer::Notify(CDetailsContainer *this, const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  __int64 v6; // rdx
  int v7; // eax
  char *v8; // rcx
  BOOL v9; // edx
  int IsVisible; // eax
  char *v11; // rcx
  BOOL v12; // edx

  v2 = 0;
  if ( *((_BYTE *)this + 32) )
  {
    if ( !*((_BYTE *)this + 120)
      && (unsigned int)CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((__int64)this + 48) )
    {
      if ( IsControlPanelProcess()
        || (int)CDetailsContainer::InitDetailsPaneHWNDHost((DetailsPaneHwndHost **)this - 28) < 0 )
      {
        CDetailsContainer::FallBackToDUIDetailsPane((CDetailsContainer *)((char *)this - 224), v6);
      }
      *((_BYTE *)this + 120) = 1;
    }
    if ( (*((_DWORD *)this + 18) & 0x20000) != 0 || StrCmpICW(a2, *((LPCWSTR *)this + 6)) )
    {
      if ( (*((_DWORD *)this + 26) & 0x20000) != 0 || StrCmpICW(a2, *((LPCWSTR *)this + 10)) )
      {
        return v2;
      }
      IsVisible = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 80);
      v11 = (char *)this + 48;
      if ( IsVisible )
      {
        v12 = 0;
LABEL_24:
        CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::OverrideVisible((__int64)v11, v12);
        goto LABEL_25;
      }
      if ( !(unsigned int)CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((__int64)v11) )
      {
        if ( (*((_DWORD *)this + 18) & 0x30000) != 0 )
        {
          v11 = (char *)this + 48;
          v12 = *((_DWORD *)this + 17) & 1;
          goto LABEL_24;
        }
LABEL_25:
        CDetailsContainer::_Update((CDetailsContainer *)((char *)this - 224));
      }
      return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 224));
    }
    v7 = CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((__int64)this + 48);
    v8 = (char *)this + 80;
    if ( v7 )
    {
      v9 = 0;
    }
    else
    {
      if ( (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)v8) )
      {
        return (unsigned int)CDetailsContainer::_SaveToStream((CDetailsContainer *)((char *)this - 224));
      }
      if ( (*((_DWORD *)this + 26) & 0x30000) == 0 )
      {
        goto LABEL_25;
      }
      v8 = (char *)this + 80;
      v9 = *((_DWORD *)this + 25) & 1;
    }
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible((__int64)v8, v9);
    goto LABEL_25;
  }
  return v2;
}
