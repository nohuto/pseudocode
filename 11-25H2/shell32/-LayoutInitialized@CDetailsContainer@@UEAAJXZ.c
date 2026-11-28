/*
 * XREFs of ?LayoutInitialized@CDetailsContainer@@UEAAJXZ @ 0x1800ADFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800AD3D8 (-Update@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1800ADDD0 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?Update@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIUnknown@@PEAUIPropertyBag@@K@Z @ 0x1800AE224 (-Update@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAJPEAUIU.c)
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x1800AFCE0 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 *     ?_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ @ 0x1800AFF90 (-_UpdatePaneTrackingStateFromVisibleSettings@CDetailsContainer@@AEAAXXZ.c)
 *     ?IsVisible@?$CPaneState@$1?POLID_NoPreviewPane@@3U_GUID@@B$1?EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800AFFDC (-IsVisible@-$CPaneState@$1-POLID_NoPreviewPane@@3U_GUID@@B$1-EP_DetailsPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ @ 0x1800B0084 (-IsVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ.c)
 *     ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z @ 0x1800B05C0 (-OverrideVisible@-$CPaneState@$1-POLID_NoReadingPane@@3U_GUID@@B$1-EP_PreviewPane@@3U2@B$0A@@@QE.c)
 *     ?_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z @ 0x180199FD0 (-_ReadFailOnWrongSize@@YAJPEAUIStream@@PEAXK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDetailsContainer::LayoutInitialized(CDetailsContainer *this)
{
  unsigned int v2; // esi
  unsigned __int16 v3; // bx
  CDetailsContainer *v4; // r14
  struct IStream *v5; // r15
  unsigned int v6; // r8d
  char *v7; // rsi
  unsigned int v9; // [rsp+30h] [rbp-20h] BYREF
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
    if ( ((int (__fastcall *)(struct IStream *, unsigned int *, __int64, int *))v11->lpVtbl->Read)(v11, &v9, 4LL, &v10) >= 0
      && v10 == 4 )
    {
      v2 = v9;
      if ( (int)_ReadFailOnWrongSize(v5, &v9, v6) >= 0 )
        v3 = v9;
    }
  }
  CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::Update(
    (char *)this + 48,
    *((_QWORD *)this - 1),
    *((_QWORD *)this + 5),
    v2);
  if ( (*((_BYTE *)this + 72) & 1) != 0 && (*((_DWORD *)this + 18) & 0x20000) != 0 )
  {
    if ( (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible((char *)this + 80) )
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
  if ( (unsigned int)CPaneState<&_GUID const POLID_NoPreviewPane,&_GUID const EP_DetailsPane,0>::IsVisible((char *)this + 48)
    && (unsigned int)CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(v7) )
  {
    CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible(v7, 0LL);
  }
  CDetailsContainer::_Update(v4);
  *((_BYTE *)this + 32) = 1;
  if ( v11 )
    ((void (__fastcall *)(struct IStream *))v11->lpVtbl->Release)(v11);
  return 0LL;
}
