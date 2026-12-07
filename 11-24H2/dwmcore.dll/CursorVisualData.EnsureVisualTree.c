/*
 * XREFs of ?EnsureVisualTree@CursorVisualData@@QEAAXXZ
 * Callers:
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 *     ?AddCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 * Callees:
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 */

void __fastcall CursorVisualData::EnsureVisualTree(struct CVisualTree **this)
{
  CVisual *VisualNoRef; // rax

  if ( CExcludeVisualReference::GetVisualNoRef((CExcludeVisualReference *)this) )
  {
    if ( !this[3] )
    {
      VisualNoRef = CExcludeVisualReference::GetVisualNoRef((CExcludeVisualReference *)this);
      CVisual::GetVisualTree(VisualNoRef, this + 3);
    }
  }
}
