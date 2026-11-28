/*
 * XREFs of ?_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180254938
 * Callers:
 *     ?InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SIMPLE_APPLIST_FLAGS@@@Z @ 0x180253D1C (-InitializeElement@CSimpleAppList@@QEAAJPEAVElement@DirectUI@@PEAPEAUREGISTERED_NCB_ENTRY@@IW4SI.c)
 *     ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x180253E28 (-InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@Dire.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@CAppListHelper@@QEAAJXZ @ 0x180253C80 (-Initialize@CAppListHelper@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSimpleAppList::_InitializeElementInternal(CSimpleAppList *this, struct DirectUI::Element *a2)
{
  LPVOID *ppv; // rsi
  HRESULT Instance; // ecx
  __int64 (__fastcall ***v5)(LPVOID, GUID *, char *); // rsi
  __int64 (__fastcall *v6)(LPVOID, GUID *, char *); // rdi
  __int64 v7; // rcx
  const ITEMIDLIST *v8; // rax
  ULONG v9; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  ppv = (LPVOID *)((char *)this + 232);
  *((_QWORD *)this + 26) = a2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 29);
  Instance = CoCreateInstance(&CLSID_TileElementFactory, 0LL, 1u, &GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32, ppv);
  if ( Instance >= 0 )
  {
    v5 = (__int64 (__fastcall ***)(LPVOID, GUID *, char *))*ppv;
    v6 = **v5;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
    Instance = v6(v5, &GUID_1025d88b_3dc5_4974_a0d4_15990ce4750c, (char *)this + 224);
    if ( Instance >= 0 )
    {
      Instance = CAppListHelper::Initialize(*((CAppListHelper **)this + 25));
      if ( Instance >= 0 )
      {
        v7 = *((_QWORD *)this + 25);
        v8 = *(const ITEMIDLIST **)(v7 + 24);
        pshcne.fRecursive = 0;
        pshcne.pidl = v8;
        v9 = SHChangeNotifyRegister(*(HWND *)(v7 + 16), 32771, 6, 0x40Cu, 1, &pshcne);
        Instance = 0;
        *((_DWORD *)this + 54) = v9;
        if ( !v9 )
          return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)Instance;
}
