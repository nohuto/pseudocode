/*
 * XREFs of SHGetPropertyStoreForWindow @ 0x18006CCA0
 * Callers:
 *     SetWindowRelaunchProperties @ 0x180142510 (SetWindowRelaunchProperties.c)
 * Callees:
 *     CWindowPropStore_CreateInstance @ 0x18006CDA0 (CWindowPropStore_CreateInstance.c)
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x18006CEA0 (-Release@CWindowPropStore@@UEAAKXZ.c)
 *     ?SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z @ 0x18006CEF0 (-SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z.c)
 *     ?QueryInterface@CWindowPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012B1D0 (-QueryInterface@CWindowPropStore@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029E5F0 (-QueryInterface@CWindowPropStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHGetPropertyStoreForWindow(HWND hwnd, const IID *const riid, void **ppv)
{
  HRESULT v6; // ebx
  __int64 (__fastcall *v7)(CWindowPropStore *__hidden, HWND); // rax
  int v8; // eax
  int (*v9)(CWindowPropStore *__hidden, const struct _GUID *, void **); // rax
  int Interface; // eax
  void (*v11)(void); // rax
  CWindowPropStore *v13; // [rsp+20h] [rbp-28h] BYREF

  v13 = 0LL;
  v6 = CWindowPropStore_CreateInstance(hwnd, riid, &v13);
  if ( v6 >= 0 )
  {
    v7 = *(__int64 (__fastcall **)(CWindowPropStore *__hidden, HWND))(*(_QWORD *)v13 + 24LL);
    v8 = v7 == CWindowPropStore::SetWindow ? CWindowPropStore::SetWindow(v13, hwnd) : v7(v13, hwnd);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v9 = **(int (***)(CWindowPropStore *__hidden, const struct _GUID *, void **))v13;
      if ( (char *)v9 == (char *)CWindowPropStore::QueryInterface )
      {
        Interface = CWindowPropStore::QueryInterface(v13, riid, ppv);
      }
      else if ( v9 == CWindowPropStore::QueryInterface )
      {
        Interface = CWindowPropStore::QueryInterface(v13, riid, ppv);
      }
      else
      {
        Interface = ((__int64 (__fastcall *)(CWindowPropStore *, const IID *const, void **))v9)(v13, riid, ppv);
      }
      v6 = Interface;
    }
  }
  if ( v13 )
  {
    v11 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
    if ( (char *)v11 == (char *)CWindowPropStore::Release )
      CWindowPropStore::Release(v13);
    else
      v11();
  }
  return v6;
}
