/*
 * XREFs of ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 * Callers:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?ClearBorderMode@CVisual@@QEAAXXZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?EnableTreatment@CWindowBackgroundTreatmentVisual@@QEAAXXZ
 *     ?InsertAtlasImageAtIndex@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@I@Z
 *     ?OnGlobalTimeUpdated@CTouchVisual@@MEAAJXZ
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?SetBorderMode@CVisual@@QEAAXW4Enum@MilBitmapBorderMode@@@Z
 *     ?SetClipRegion@CAccent@@QEAAXPEAVCBaseGeometryProxy@@@Z
 *     ?SetColor@CDWriteText@@UEAAXK@Z
 *     ?SetDirtyFlags@CSecondaryWindowRepresentation@@AEAAXK@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentRight@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?SetParent@CVisual@@UEAAJPEAVCContainerVisual@@@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 *     ?SetText@CDWriteText@@UEAAJPEBG@Z
 *     ?UpdateLayout@CAtlasedRectsVisual@@UEAAJ_N@Z
 *     ?UpdatePinnedParts@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::PropagateDirtyChildren(CVisual *this)
{
  CContainerVisual *i; // rbx
  int v2; // ecx
  void (__fastcall *v3)(CContainerVisual *__hidden); // rax

  for ( i = (CContainerVisual *)*((_QWORD *)this + 3); i; i = (CContainerVisual *)*((_QWORD *)i + 3) )
  {
    v2 = *((_DWORD *)i + 8);
    if ( (v2 & 1) != 0 )
    {
      break;
    }
    v3 = *(void (__fastcall **)(CContainerVisual *__hidden))(*(_QWORD *)i + 184LL);
    if ( v3 == CContainerVisual::SetDirtyChildren )
    {
      *((_DWORD *)i + 8) = v2 | 1;
    }
    else
    {
      v3(i);
    }
  }
}
