/*
 * XREFs of ?SetVisible@CVisual@@QEAAX_N@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetProperty@CVisual@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?DirtyForVisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?PropagateBackdropUpdates@CVisual@@AEAAXHH@Z
 *     ?UpdateBackdropCounts@CVisual@@IEAAXPEBV1@_N@Z
 */

void __fastcall CVisual::SetVisible(CVisual *this, char a2, __int64 a3, const char *a4)
{
  char v5; // cl
  CVisual *v6; // rcx
  int v7; // r8d
  int v8; // r8d
  int v9; // edx

  v5 = *((_BYTE *)this + 106);
  if ( a2 != ((v5 & 0x40) != 0) )
  {
    *((_BYTE *)this + 106) = (a2 << 6) | v5 & 0xBF;
    v6 = (CVisual *)*((_QWORD *)this + 11);
    if ( v6 )
    {
      if ( a2 )
      {
        CVisual::DirtyForVisibleChild(v6, this);
        CVisual::UpdateBackdropCounts(*((CVisual **)this + 11), this, 1);
      }
      else
      {
        CVisual::DirtyForInvisibleChild(v6, this, a3, a4);
        v7 = *((_DWORD *)this + 67) + 1;
        if ( (*((_BYTE *)this + 107) & 4) == 0 )
        {
          v7 = *((_DWORD *)this + 67);
        }
        v8 = -v7;
        v9 = *((_DWORD *)this + 66) + 1;
        if ( (*((_BYTE *)this + 107) & 1) == 0 )
        {
          v9 = *((_DWORD *)this + 66);
        }
        CVisual::PropagateBackdropUpdates(*((CVisual **)this + 11), -v9, v8);
      }
    }
  }
}
