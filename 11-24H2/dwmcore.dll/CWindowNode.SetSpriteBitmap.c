/*
 * XREFs of ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$SAFE_DELETE@VCShape@@@@YAXAEAPEAVCShape@@@Z
 *     ??A?$CPtrArray@$$CBX@@QEBAPEBX_K@Z
 *     ??R?$default_delete@VCComposeTop@@@std@@QEBAXPEAVCComposeTop@@@Z
 *     ?DiscardGdiSpriteBitmaps@CWindowNode@@AEAAXXZ
 *     ?DiscardOldestGdiSpriteBitmaps@CWindowNode@@AEAAX_K@Z
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 *     ?HasNonEmptyContent@CWindowNode@@UEBA_NXZ
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRemoteOfDirty@CGdiSpriteBitmap@@AEAAXAEBVCRegion@@@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?RemoveAt@CPtrArrayBase@@IEAAX_K0@Z
 *     ?SetColorKey@CGdiSpriteBitmap@@QEAAX_NAEBVCColorKey@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     McTemplateU0xxx_EventWriteTransfer
 */

__int64 __fastcall CWindowNode::SetSpriteBitmap(CRegionShape **this, struct CGdiSpriteBitmap *a2)
{
  unsigned __int32 v4; // esi
  bool v5; // bp
  __int64 v6; // rcx
  char HasNonEmptyContent; // r15
  _QWORD *v8; // r14
  __int64 Count; // rax
  __int64 v10; // rcx
  signed __int32 v11; // eax
  unsigned __int64 v12; // rax
  CPtrArrayBase *v13; // rcx
  signed __int32 v14; // eax
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rax
  char v17; // al
  char v18; // di
  unsigned int v19; // edx
  int v21; // eax
  __int64 *v22; // rcx
  struct CDesktopTree *DesktopTree; // rax
  __int64 v25; // rcx
  CComposeTop *v26; // rdx
  unsigned __int64 *v27; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  v5 = 0;
  HasNonEmptyContent = CWindowNode::HasNonEmptyContent((CWindowNode *)this);
  if ( a2 )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McTemplateU0xxx_EventWriteTransfer(v6, &EVTDESC_WINDOWNODE_GDISPRITE_ASSOCIATION, this[100], this[99], a2);
    }
    v8 = this + 104;
    Count = CPtrArray<CVisual>::GetCount(this + 104);
    v10 = Count;
    if ( Count )
    {
      if ( Count == 1 )
      {
        if ( a2 == (struct CGdiSpriteBitmap *)(*v8 & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_17;
        }
      }
      else
      {
        while ( v10-- )
        {
          if ( a2 == *(struct CGdiSpriteBitmap **)((*v8 & 0xFFFFFFFFFFFFFFFCuLL) + 8 * v10 + 16) )
          {
            goto LABEL_17;
          }
        }
      }
    }
    if ( *((_BYTE *)this + 753) || *((_BYTE *)a2 + 148) )
    {
      CWindowNode::DiscardGdiSpriteBitmaps((CWindowNode *)this);
      *((_BYTE *)this + 896) |= 8u;
      v5 = 1;
    }
    else if ( CPtrArray<CVisual>::GetCount(this + 104) == 16 )
    {
      if ( ((_BYTE)this[112] & 8) != 0 )
      {
        v27 = __A__CPtrArray___CBX__QEBAPEBX_K_Z(v22, 1uLL);
        *((_BYTE *)v27 + 149) = 0;
        CResource::UnRegisterNotifierInternal((CResource *)this, (struct CResource *)v27);
        CPtrArrayBase::RemoveAt((CPtrArrayBase *)(this + 104), 1uLL, 1uLL);
      }
      else
      {
        CWindowNode::DiscardOldestGdiSpriteBitmaps((CWindowNode *)this, 1uLL);
      }
    }
    *((_BYTE *)a2 + 152) = *((_BYTE *)this + 752);
    CGdiSpriteBitmap::SetColorKey(a2, (*((_DWORD *)this + 193) & 2) != 0, (const struct CColorKey *)(this + 106));
    v11 = CResource::RegisterNotifier((CResource *)this, a2);
    v4 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x10Cu, 0LL);
      return v4;
    }
    v12 = CPtrArray<CVisual>::GetCount(this + 104);
    v14 = CPtrArrayBase::InsertAt(v13, (unsigned __int64)a2, v12);
    v4 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x10Du, 0LL);
      return v4;
    }
    if ( *((_BYTE *)a2 + 149) )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        95LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\GdiSpriteBitmap.h",
        (const char *)0x8007029CLL);
    }
    *((_BYTE *)a2 + 149) = 1;
    CGdiSpriteBitmap::NotifyRemoteOfDirty(a2, (struct CGdiSpriteBitmap *)((char *)a2 + 176));
  }
  else if ( CPtrArray<CVisual>::GetCount(this + 104) )
  {
    v16 = CPtrArray<CVisual>::GetCount(v15);
    CWindowNode::DiscardOldestGdiSpriteBitmaps((CWindowNode *)this, v16);
    v5 = ((_BYTE)this[112] & 8) != 0;
    *((_BYTE *)this + 896) &= ~8u;
  }
LABEL_17:
  v17 = CWindowNode::HasNonEmptyContent((CWindowNode *)this);
  v18 = v17;
  if ( v5 )
  {
    if ( *((_BYTE *)this + 753) )
    {
      DesktopTree = CVisual::GetDesktopTree((CVisual *)this);
      if ( DesktopTree )
      {
        v26 = (CComposeTop *)*((_QWORD *)DesktopTree + 556);
        *((_QWORD *)DesktopTree + 556) = 0LL;
        if ( v26 )
        {
          std::default_delete<CComposeTop>::operator()(v25, v26);
        }
      }
    }
    v21 = 4;
    if ( *((_BYTE *)this + 752) )
    {
      SAFE_DELETE<CShape>(this + 111);
      v19 = 5;
    }
    else
    {
      if ( HasNonEmptyContent != v18 )
      {
        v21 = 5;
      }
      v19 = v21;
    }
    goto LABEL_20;
  }
  if ( HasNonEmptyContent != v17 )
  {
    v19 = 1;
LABEL_20:
    CVisual::PropagateFlags((CWindowNode *)this, v19);
  }
  return v4;
}
