/*
 * XREFs of SHGetPropertyStoreForWindow
 * Callers:
 *     SetWindowRelaunchProperties
 * Callees:
 *     ?QueryInterface@CWindowPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CWindowPropStore@@UEAAKXZ
 *     ?SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CWindowPropStore_CreateInstance
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHGetPropertyStoreForWindow(HWND hwnd, const IID *const riid, void **ppv)
{
  HRESULT Instance; // ebx
  __int64 (__fastcall *v7)(CWindowPropStore *, __int64); // rax
  int v8; // eax
  __int64 (__fastcall *v9)(CWindowPropStore *, const IID *const, void **); // rax
  HRESULT Interface; // eax
  void (*v11)(void); // rax
  CWindowPropStore *v13; // [rsp+20h] [rbp-28h] BYREF

  v13 = 0LL;
  Instance = CWindowPropStore_CreateInstance((__int64)hwnd, (__int64)riid, (void **)&v13);
  if ( Instance >= 0 )
  {
    v7 = *(__int64 (__fastcall **)(CWindowPropStore *, __int64))(*(_QWORD *)v13 + 24LL);
    v8 = v7 == CWindowPropStore::SetWindow ? CWindowPropStore::SetWindow(v13, (__int64)hwnd) : v7(v13, (__int64)hwnd);
    Instance = v8;
    if ( v8 >= 0 )
    {
      v9 = **(__int64 (__fastcall ***)(CWindowPropStore *, const IID *const, void **))v13;
      if ( (char *)v9 == (char *)CWindowPropStore::QueryInterface )
      {
        Interface = CWindowPropStore::QueryInterface((__int64)v13, (struct _GUID *)riid, ppv);
      }
      else if ( (char *)v9 == (char *)CWindowPropStore::QueryInterface )
      {
        Interface = CWindowPropStore::QueryInterface((LPUNKNOWN *)v13, (struct _GUID *)riid, ppv);
      }
      else
      {
        Interface = v9(v13, riid, ppv);
      }
      Instance = Interface;
    }
  }
  if ( v13 )
  {
    v11 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
    if ( (char *)v11 == (char *)CWindowPropStore::Release )
    {
      CWindowPropStore::Release(v13);
    }
    else
    {
      v11();
    }
  }
  return Instance;
}
