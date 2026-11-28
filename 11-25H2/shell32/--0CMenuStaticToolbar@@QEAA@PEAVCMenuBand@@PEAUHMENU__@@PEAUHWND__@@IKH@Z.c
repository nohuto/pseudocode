/*
 * XREFs of ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z @ 0x1801C1A68
 * Callers:
 *     ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180163AC0 (-SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 * Callees:
 *     ??0CDelegateDropTarget@@QEAA@XZ @ 0x1801C1B2C (--0CDelegateDropTarget@@QEAA@XZ.c)
 */

CMenuStaticToolbar *__fastcall CMenuStaticToolbar::CMenuStaticToolbar(
        CMenuStaticToolbar *this,
        struct CMenuBand *a2,
        HMENU a3,
        HWND a4,
        unsigned int a5,
        unsigned int a6,
        char a7)
{
  __int64 v7; // r10
  _QWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edx

  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 30) |= 0x2000u;
  *((_QWORD *)this + 5) = a2;
  *((_DWORD *)this + 14) = -1;
  *((_DWORD *)this + 15) = -1;
  *((_DWORD *)this + 19) = -1;
  *((_DWORD *)this + 12) = a6;
  CDelegateDropTarget::CDelegateDropTarget((CMenuStaticToolbar *)((char *)this + 128));
  *(_QWORD *)(v7 + 280) = 0LL;
  *(_QWORD *)v7 = &CMenuStaticToolbar::`vftable'{for `IWinEventHandler'};
  *(_QWORD *)(v7 + 8) = &CMenuStaticToolbar::`vftable'{for `IObjectWithSite'};
  *v8 = &CMenuStaticToolbar::`vftable'{for `IDropTarget'};
  LODWORD(v8) = *(_DWORD *)(v7 + 344);
  *(_QWORD *)(v7 + 136) = &CMenuStaticToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *(_QWORD *)(v7 + 320) = v9;
  *(_QWORD *)(v7 + 272) = &CMenuStaticToolbar::`vftable';
  *(_DWORD *)(v7 + 328) = a5;
  *(_QWORD *)(v7 + 296) = v10;
  *(_DWORD *)(v7 + 332) = v11;
  *(_DWORD *)(v7 + 344) = ((unsigned int)v8 | 0x10) ^ (((unsigned __int8)v8 | 0x10) ^ (unsigned __int8)(32 * a7)) & 0x20;
  return (CMenuStaticToolbar *)v7;
}
