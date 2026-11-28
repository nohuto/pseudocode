/*
 * XREFs of ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIShellItemArray@@@Z @ 0x18037FB7C
 * Callers:
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIShellItemArray@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIShellItemArray@@@Z @ 0x180131294 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180105FB4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18037FA28 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QEAAJPEAUIUriRuntimeClass@Foundation@Window.c)
 *     ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1803B566C (-CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::RuntimeClassInitialize(
        CProtocolActivatedEventArgs *this,
        struct IShellItemArray *a2)
{
  struct IShellItemArrayVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int v6; // ebx
  struct Windows::Foundation::IUriRuntimeClass *v8; // [rsp+30h] [rbp+8h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 41) )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  lpVtbl = a2->lpVtbl;
  v9 = 0LL;
  GetItemAt = lpVtbl->GetItemAt;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))GetItemAt)(a2, 0LL, &v9);
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
    v6 = CreateUriRuntimeClassFromShellItem(v9, &v8);
    if ( v6 >= 0 )
      v6 = CProtocolActivatedEventArgs::RuntimeClassInitialize(this, (IUnknown *)v8);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v6;
}
