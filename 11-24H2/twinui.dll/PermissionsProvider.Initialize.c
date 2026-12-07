/*
 * XREFs of ?Initialize@PermissionsProvider@@IEAAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@@Z
 * Callers:
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z
 * Callees:
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PermissionsProvider::Initialize(
        PermissionsProvider *this,
        struct IUnknown *a2,
        struct AppInfo *a3,
        const struct _GUID *a4)
{
  int v8; // ebx
  struct IUnknown v9; // rax
  ULONG (__cdecl *AddRef)(IUnknown *); // rbx
  struct IUnknown *v12; // [rsp+40h] [rbp+8h] BYREF

  *((_DWORD *)this + 4) = GetCurrentThreadId();
  *(struct _GUID *)((char *)this + 20) = *a4;
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this);
  v8 = CAgileObjectContainer::CreateInstance<ISettingsProvider>(a2, (volatile signed __int32 **)this);
  if ( v8 >= 0 )
  {
    ((void (__fastcall *)(struct IUnknown *, char *))a2->lpVtbl[1].Release)(a2, (char *)this + 40);
    ((void (__fastcall *)(struct IUnknown *, char *))a2->lpVtbl[2].QueryInterface)(a2, (char *)this + 48);
    v9.lpVtbl = a2->lpVtbl;
    v12 = 0LL;
    AddRef = v9.lpVtbl[1].AddRef;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD, struct IUnknown **))AddRef)(
           a2,
           *((unsigned int *)a3 + 10),
           *((_QWORD *)a3 + 9),
           &v12);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this + 1);
      v8 = CAgileObjectContainer::CreateInstance<ISettingsCollection>(v12, (volatile signed __int32 **)this + 1);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
  return (unsigned int)v8;
}
