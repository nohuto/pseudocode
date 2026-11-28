/*
 * XREFs of ??1CSendToMenu@@EEAA@XZ @ 0x1800A8A3C
 * Callers:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x1800A8A00 (--_ECSendToMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800A8D24 (-RevokeFromGIT@@YAXK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSendToMenu::~CSendToMenu(CSendToMenu *this)
{
  unsigned int v2; // ebp
  __int64 *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rcx

  *(_QWORD *)this = &CSendToMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSendToMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CSendToMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CSendToMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 5) = &CSendToMenu::`vftable'{for `INamespaceWalkCB2'};
  *((_QWORD *)this + 6) = &CSendToMenu::`vftable'{for `IServiceProvider'};
  v2 = 0;
  v3 = (__int64 *)((char *)this + 112);
  do
  {
    v4 = *v3;
    if ( *v3 )
    {
      ILFree(*(LPITEMIDLIST *)(v4 + 16));
      DeleteObject(*(HGDIOBJ *)(v4 + 24));
      LocalFree((HLOCAL)v4);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 0x2E );
  RevokeFromGIT(*((_DWORD *)this + 15));
  v5 = *((_QWORD *)this + 12);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
