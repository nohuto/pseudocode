/*
 * XREFs of ?AddCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 * Callers:
 *     ?ProcessSetIsCursorEnabled@CCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CAPTURERENDERTARGET_SETISCURSORENABLED@@@Z
 *     ?UpdateCursorListenerRegistration@CCompositionMagnifierBrush@@AEAAXXZ
 *     ?UpdateCursorListenerRegistration@CMagnifierRenderTarget@@AEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ?EnsureVisualTree@CursorVisualData@@QEAAXXZ
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 */

void __fastcall CComposition::AddCursorVisualListener(CComposition *this, struct CResource *a2)
{
  char *v4; // rcx
  _QWORD *v5; // rdx
  bool v6; // bp
  CExcludeVisualReference *v7; // rbx
  CExcludeVisualReference *v8; // rdi
  struct CResource *v9; // rbp
  struct CResource *VisualNoRef; // rax
  struct CResource *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v4 = (char *)this + 6192;
  v5 = (_QWORD *)*((_QWORD *)v4 + 1);
  v6 = *(_QWORD *)v4 != (_QWORD)v5;
  if ( v5 == *((_QWORD **)v4 + 2) )
  {
    std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
      (void **)v4,
      (__int64)v5,
      (__int64 *)&v11);
  }
  else
  {
    *v5 = a2;
    *((_QWORD *)v4 + 1) += 8LL;
  }
  v7 = (CExcludeVisualReference *)*((_QWORD *)this + 771);
  v8 = (CExcludeVisualReference *)*((_QWORD *)this + 772);
  if ( v7 != v8 )
  {
    if ( v6 )
    {
      do
      {
        VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v7);
        if ( VisualNoRef )
        {
          CResource::RegisterNotifier(a2, VisualNoRef);
        }
        v7 = (CExcludeVisualReference *)((char *)v7 + 48);
      }
      while ( v7 != v8 );
    }
    else
    {
      do
      {
        v9 = CExcludeVisualReference::GetVisualNoRef(v7);
        if ( v9 )
        {
          CursorVisualData::EnsureVisualTree((struct CVisualTree **)v7);
          CResource::RegisterNotifier(a2, v9);
        }
        v7 = (CExcludeVisualReference *)((char *)v7 + 48);
      }
      while ( v7 != v8 );
    }
  }
}
