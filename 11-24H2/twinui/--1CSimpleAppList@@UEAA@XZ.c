/*
 * XREFs of ??1CSimpleAppList@@UEAA@XZ @ 0x1802537F8
 * Callers:
 *     ??_ECSimpleAppList@@UEAAPEAXI@Z @ 0x1802538E0 (--_ECSimpleAppList@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x180254168 (-Release@CAppListHelper@@QEAAKXZ.c)
 */

void __fastcall CSimpleAppList::~CSimpleAppList(CSimpleAppList *this)
{
  ULONG v2; // ecx
  __int64 v3; // rsi
  HWND v4; // rbp
  CAppListHelper *v5; // rcx

  *(_QWORD *)this = &CSimpleAppList::`vftable';
  v2 = *((_DWORD *)this + 54);
  if ( v2 )
    SHChangeNotifyDeregister(v2);
  v3 = *((_QWORD *)this + 25);
  if ( v3 )
  {
    v4 = *(HWND *)(v3 + 16);
    EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 56));
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    LeaveCriticalSection((LPCRITICAL_SECTION)(v3 + 56));
    if ( v4 )
      DestroyWindow(v4);
    v5 = (CAppListHelper *)*((_QWORD *)this + 25);
    *((_QWORD *)this + 25) = 0LL;
    if ( v5 )
      CAppListHelper::Release(v5);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
  DirectUI::ItemList::~ItemList(this);
}
