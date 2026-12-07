/*
 * XREFs of ?_UpdateAcrylicBlurBehind@CAccent@@IEAAJXZ
 * Callers:
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?UpdateAcrylicBlurBehind@CAccentAcrylicBlurBehind@@QEAAJAEBUACCENT_POLICY@@KPEBN@Z
 */

__int64 __fastcall CAccent::_UpdateAcrylicBlurBehind(CAccent *this)
{
  unsigned __int32 v1; // edi
  struct CVisualProxy **v3; // rdx
  unsigned int v4; // r8d
  signed __int32 updated; // eax
  struct CVisualProxy **v6; // rdx
  CContainerVisual *v7; // rcx
  signed __int32 v9; // eax
  CBaseObject *v10; // rcx
  signed __int32 v11; // eax

  v1 = 0;
  if ( *((_QWORD *)this + 37) && *((_BYTE *)this + 333) )
  {
    CRenderDataVisual::ClearInstructions(this);
    v3 = (struct CVisualProxy **)*((_QWORD *)this + 35);
    if ( v3 )
    {
      CContainerVisual::RemoveChild(this, v3);
      v10 = (CBaseObject *)*((_QWORD *)this + 35);
      if ( v10 )
      {
        CBaseObject::Release(v10);
        *((_QWORD *)this + 35) = 0LL;
      }
    }
    *(_OWORD *)(*((_QWORD *)this + 37) + 312LL) = *(_OWORD *)((char *)this + 536);
    if ( *((_DWORD *)this + 60) == 3 )
    {
      v4 = 0;
    }
    else
    {
      v4 = *((_DWORD *)this + 62);
    }
    updated = CAccentAcrylicBlurBehind::UpdateAcrylicBlurBehind(
                *((CVisual ***)this + 37),
                (CAccent *)((char *)this + 240),
                v4,
                0LL);
    v1 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x450u, 0LL);
    }
    else
    {
      v6 = (struct CVisualProxy **)*((_QWORD *)this + 37);
      v7 = v6[3];
      if ( v7 != this )
      {
        if ( v7 && (v11 = CContainerVisual::RemoveChild(v7, v6), v1 = v11, v11 < 0) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x458u, 0LL);
        }
        else
        {
          v9 = CContainerVisual::AddChild(this, *((CMILRefCountBase ****)this + 37));
          v1 = v9;
          if ( v9 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x45Au, 0LL);
          }
        }
      }
    }
  }
  return v1;
}
