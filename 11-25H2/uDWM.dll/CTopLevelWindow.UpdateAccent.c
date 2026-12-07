/*
 * XREFs of ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?OnAccentPolicyUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowCloakChange@CWindowPropertyTracker@@QEAAJPEBVCStoryboard@@PEBVCWindowData@@_N2@Z
 * Callees:
 *     ?Create@CAccent@@SAJPEAPEAV1@@Z
 *     ?EnableTreatment@CWindowBackgroundTreatmentVisual@@QEAAXXZ
 *     ?GetTransparentGradientColorForAccent@CTopLevelWindow@@AEBAKXZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterAccentState@CWindowList@@QEAAXPEAVCWindowData@@W4ACCENT_STATE@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?s_IsPolicyActive@CAccent@@SA_NPEBUACCENT_POLICY@@@Z
 *     ?SetParentVisible@CAccent@@QEAAX_N@Z
 *     ?UnregisterAccentState@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 */

__int64 __fastcall CTopLevelWindow::UpdateAccent(CTopLevelWindow *this, char a2)
{
  unsigned __int32 v2; // esi
  CMILRefCountBase ****v5; // rbx
  struct CWindowData *v6; // rdx
  __int64 v8; // rax
  unsigned int *v9; // rdx
  signed __int32 updated; // eax
  signed __int32 v11; // eax
  signed __int32 inserted; // eax
  signed __int32 v13; // eax

  v2 = 0;
  if ( (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 89) + 168LL) - 3) <= 2 )
  {
    CWindowBackgroundTreatmentVisual::EnableTreatment(*((CWindowBackgroundTreatmentVisual **)this + 27));
  }
  v5 = (CMILRefCountBase ****)((char *)this + 256);
  if ( CAccent::s_IsPolicyActive((const struct ACCENT_POLICY *)(*((_QWORD *)this + 89) + 168LL)) )
  {
    if ( !*v5 )
    {
      v11 = CAccent::Create((struct CAccent **)this + 32);
      v2 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0xE8Bu, 0LL);
        return v2;
      }
      *((_BYTE *)*v5 + 552) = (*(_DWORD *)(*((_QWORD *)this + 89) + 120LL) & 0x400000) != 0;
      inserted = CContainerVisual::InsertChildAfter(
                   *((CContainerVisual **)this + 31),
                   *v5,
                   *((CMILRefCountBase ****)this + 35));
      v2 = inserted;
      if ( inserted < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0xE96u, 0LL);
        return v2;
      }
      v5 = (CMILRefCountBase ****)((char *)this + 256);
    }
    v8 = *((_QWORD *)this + 89);
    if ( !*(_DWORD *)(v8 + 176) && (*(_BYTE *)(v8 + 172) & 2) == 0 && *(_DWORD *)(v8 + 168) == 2 )
    {
      v5 = (CMILRefCountBase ****)((char *)this + 256);
      *(_DWORD *)(*((_QWORD *)this + 89) + 176LL) = CTopLevelWindow::GetTransparentGradientColorForAccent(this);
    }
    v9 = (unsigned int *)*((_QWORD *)this + 89);
    if ( v9[42] == 3 || v9[42] - 4 <= 1 )
    {
      CWindowList::RegisterAccentState(
        *((_DWORD **)CDesktopManager::s_pDesktopManagerInstance + 53),
        (struct CWindowData *)v9,
        v9[42]);
    }
    else
    {
      CWindowList::UnregisterAccentState(
        *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
        (struct CWindowData *)v9);
    }
    CAccent::SetParentVisible(*((CAccent **)this + 32), a2);
    updated = CAccent::UpdateAccentPolicy(
                (CAccent *)*v5,
                (const struct tagRECT *)(*((_QWORD *)this + 89) + 48LL),
                (__m128i *)(*((_QWORD *)this + 89) + 168LL),
                *(struct CBaseGeometryProxy **)(*((_QWORD *)this + 89) + 424LL));
    v2 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xEB1u, 0LL);
    }
  }
  else if ( *v5 )
  {
    CWindowList::UnregisterAccentState(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53), v6);
    v13 = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 31), (struct CVisualProxy **)*v5);
    v2 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0xEBAu, 0LL);
    }
    else if ( *v5 )
    {
      CBaseObject::Release((CBaseObject *)*v5);
      *v5 = 0LL;
    }
  }
  return v2;
}
