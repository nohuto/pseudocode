/*
 * XREFs of ?Create@?$CWeakReference@VCVisual@@@@SAXPEAVCVisual@@PEAPEAV1@@Z
 * Callers:
 *     ??0CExcludeVisualReference@@QEAA@PEAVCVisual@@@Z
 *     ?RegisterNotifiers@CVisualReferenceController@@QEAAJPEAVCResourceTable@@@Z
 *     ?SetVisual@CInteraction@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ?GetWeakReference@CResource@@UEAAJPEAPEAVIUnknownWeakRef@@@Z
 *     ModuleFailFastForHRESULT
 */

struct IUnknownWeakRef *__fastcall CWeakReference<CVisual>::Create(CResource *a1, struct IUnknownWeakRef **a2)
{
  signed __int32 WeakReference; // eax
  struct IUnknownWeakRef *result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknownWeakRef *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  WeakReference = CResource::GetWeakReference(a1, &v6);
  if ( WeakReference < 0 )
  {
    ModuleFailFastForHRESULT(WeakReference, retaddr);
  }
  result = v6;
  *a2 = v6;
  return result;
}
