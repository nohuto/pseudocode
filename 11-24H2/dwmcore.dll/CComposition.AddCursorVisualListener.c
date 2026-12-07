/*
 * XREFs of ?AddCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 * Callers:
 *     ??0CCaptureRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ?UpdateCursorListenerRegistration@CCompositionMagnifierBrush@@AEAAXXZ
 *     ?UpdateCursorListenerRegistration@CMagnifierRenderTarget@@AEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ?EnsureVisualTree@CursorVisualData@@QEAAXXZ
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 */

void __fastcall CComposition::AddCursorVisualListener(CComposition *this, struct CResource *a2)
{
  CResource *v3; // rsi
  char *v4; // rcx
  _QWORD *v5; // rdi
  _QWORD *v6; // r14
  CExcludeVisualReference *v7; // rbx
  CExcludeVisualReference *v8; // rbp
  struct CResource *VisualNoRef; // rdi
  struct CResource *v10; // rax
  struct CResource *v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v3 = a2;
  v4 = (char *)this + 6200;
  v5 = (_QWORD *)*((_QWORD *)v4 + 1);
  v6 = *(_QWORD **)v4;
  if ( v5 == *((_QWORD **)v4 + 2) )
  {
    std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
      (const void **)v4,
      *((_BYTE **)v4 + 1),
      &v11);
    v3 = v11;
  }
  else
  {
    *v5 = a2;
    *((_QWORD *)v4 + 1) += 8LL;
  }
  v7 = (CExcludeVisualReference *)*((_QWORD *)this + 772);
  v8 = (CExcludeVisualReference *)*((_QWORD *)this + 773);
  if ( v7 != v8 )
  {
    if ( v6 == v5 )
    {
      do
      {
        VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v7);
        if ( VisualNoRef )
        {
          CursorVisualData::EnsureVisualTree((struct CVisualTree **)v7);
          CResource::RegisterNotifier(v3, VisualNoRef);
        }
        v7 = (CExcludeVisualReference *)((char *)v7 + 48);
      }
      while ( v7 != v8 );
    }
    else
    {
      do
      {
        v10 = CExcludeVisualReference::GetVisualNoRef(v7);
        if ( v10 )
        {
          CResource::RegisterNotifier(v3, v10);
        }
        v7 = (CExcludeVisualReference *)((char *)v7 + 48);
      }
      while ( v7 != v8 );
    }
  }
}
