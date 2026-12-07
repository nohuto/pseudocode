/*
 * XREFs of ?LayoutInitialized@CDetailsContainer@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z
 *     ?_Update@CDetailsContainer@@AEAAXXZ
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z
 *     ?IsVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDetailsContainer::LayoutInitialized(CDetailsContainer *this)
{
  unsigned __int16 v2; // si
  unsigned __int16 v3; // bx
  CDetailsContainer *v4; // r14
  struct IStream *v5; // r15
  int v6; // r8d
  char *v7; // rsi
  int v9; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+34h] [rbp-1Ch] BYREF
  struct IStream *v11; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  v11 = 0LL;
  v4 = (CDetailsContainer *)((char *)this - 224);
  if ( (int)CElementWithSite::GetPersistStream((IUnknown **)this - 28, 2u, 0, &v11) >= 0 )
  {
    v5 = v11;
    v9 = 0;
    v10 = 0;
    if ( ((int (__fastcall *)(struct IStream *, int *, __int64, int *))v11->lpVtbl->Read)(v11, &v9, 4LL, &v10) >= 0
      && v10 == 4 )
    {
      v2 = v9;
      if ( (int)_ReadFailOnWrongSize(v5, &v9, v6) >= 0 )
      {
        v3 = v9;
      }
    }
  }
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::Update(
    (__int64)this + 48,
    *((IUnknown **)this - 1),
    *((struct IUnknown **)this + 5),
    v2);
  if ( (*((_BYTE *)this + 72) & 1) != 0 && (*((_DWORD *)this + 18) & 0x20000) != 0 )
  {
    if ( (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)this + 80) )
    {
      *((_DWORD *)this + 26) = *((_DWORD *)this + 26) & 0xFFFF0000 | 2;
      PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 11), *((LPCWSTR *)this + 10), 0);
    }
    v7 = (char *)this + 80;
    *((_DWORD *)this + 25) = 131074;
    *((_DWORD *)this + 26) = 131074;
  }
  else
  {
    v7 = (char *)this + 80;
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::Update(
      (__int64)this + 80,
      *((IUnknown **)this - 1),
      *((struct IUnknown **)this + 5),
      v3);
  }
  CDetailsContainer::_UpdatePaneTrackingStateFromVisibleSettings(v4);
  if ( (unsigned int)CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((__int64)this + 48)
    && (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((__int64)v7) )
  {
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible((__int64)v7, 0);
  }
  CDetailsContainer::_Update(v4);
  *((_BYTE *)this + 32) = 1;
  if ( v11 )
  {
    ((void (__fastcall *)(struct IStream *))v11->lpVtbl->Release)(v11);
  }
  return 0LL;
}
