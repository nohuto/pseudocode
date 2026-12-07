/*
 * XREFs of ??0CExcludeVisualReference@@QEAA@PEAVCVisual@@@Z
 * Callers:
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 *     ?Create@CExcludeVisualReference@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callees:
 *     ?Create@?$CWeakReference@VCBaseExpression@@@@SAXPEAVCBaseExpression@@PEAPEAV1@@Z
 */

CExcludeVisualReference *__fastcall CExcludeVisualReference::CExcludeVisualReference(
        CExcludeVisualReference *this,
        struct CVisual *a2)
{
  *(_QWORD *)this = &CExcludeVisualReference::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_BYTE *)this + 20) = 0;
  *((_QWORD *)this + 1) = 0LL;
  CWeakReference<CBaseExpression>::Create(a2, (struct IUnknownWeakRef **)this + 1);
  return this;
}
