/*
 * XREFs of ?SetSite@CRTFPreviewHandler@@UEAAJPEAUIUnknown@@@Z @ 0x18042E710
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRTFPreviewHandler::SetSite(CRTFPreviewHandler *this, struct IUnknown *a2)
{
  void (__fastcall ***v3)(_QWORD, GUID *, char *); // rcx

  IUnknown_Set((IUnknown **)this + 8, a2);
  SafeRelease<IViewSettings>((__int64 *)this + 10);
  v3 = (void (__fastcall ***)(_QWORD, GUID *, char *))*((_QWORD *)this + 8);
  if ( v3 )
    (**v3)(v3, &GUID_fec87aaf_35f9_447a_adb7_20234491401a, (char *)this + 80);
  return 0LL;
}
