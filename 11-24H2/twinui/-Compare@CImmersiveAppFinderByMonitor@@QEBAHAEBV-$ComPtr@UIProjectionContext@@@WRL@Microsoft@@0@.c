/*
 * XREFs of ?Compare@CImmersiveAppFinderByMonitor@@QEBAHAEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@0@Z @ 0x1802C61B4
 * Callers:
 *     ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1802C6638 (-FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveAppFinderByMonitor::Compare(struct IUnknown **a1, __int64 *a2, struct IUnknown *a3)
{
  __int64 v3; // rdi
  unsigned int v5; // esi
  int (__fastcall *v6)(__int64, __int64 *); // rbx
  __int64 v7; // rbx
  void (__fastcall *v8)(__int64, struct IUnknown **); // rdi
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  struct IUnknown *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v3 = *a2;
  v10 = 0LL;
  v5 = -1;
  v6 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 96LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  if ( v6(v3, &v10) >= 0 )
  {
    v7 = v10;
    v11 = 0LL;
    v8 = *(void (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v10 + 232LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    v8(v7, &v11);
    if ( v11 && (unsigned int)SHIsSameObject(v11, *a1) )
      v5 = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return v5;
}
