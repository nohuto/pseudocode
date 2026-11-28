/*
 * XREFs of ??1COpenWithMenu@@MEAA@XZ @ 0x180161214
 * Callers:
 *     ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x180161188 (--_GCOpenWithMenu@@MEAAPEAXI@Z.c)
 *     ?Release@COpenWithMenu@@EEAAKXZ @ 0x1801611D0 (-Release@COpenWithMenu@@EEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ??1COpenWithArray@@QEAA@XZ @ 0x180161330 (--1COpenWithArray@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COpenWithMenu::~COpenWithMenu(COpenWithMenu *this)
{
  struct _DPA *v2; // rcx
  int i; // edi
  _QWORD *Ptr; // rsi
  void *v5; // rcx
  HMENU v6; // rcx
  void *v7; // rcx

  *(_QWORD *)this = &COpenWithMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &COpenWithMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &COpenWithMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 4) = &COpenWithMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &COpenWithMenu::`vftable'{for `IOpenWithTypeOverride'};
  v2 = (struct _DPA *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    for ( i = 0; i < *(_DWORD *)v2; v2 = (struct _DPA *)*((_QWORD *)this + 14) )
    {
      Ptr = DPA_GetPtr(v2, i);
      v5 = (void *)Ptr[68];
      if ( v5 )
        DeleteObject(v5);
      LocalFree(Ptr);
      ++i;
    }
    DPA_Destroy(v2);
  }
  SafeRelease<IViewSettings>((__int64 *)this + 11);
  SafeRelease<IViewSettings>((__int64 *)this + 10);
  CoTaskMemFree(*((LPVOID *)this + 12));
  v6 = (HMENU)*((_QWORD *)this + 7);
  if ( v6 )
    DestroyMenu(v6);
  v7 = (void *)*((_QWORD *)this + 13);
  if ( v7 )
    DeleteObject(v7);
  COpenWithArray::~COpenWithArray((COpenWithMenu *)((char *)this + 72));
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
