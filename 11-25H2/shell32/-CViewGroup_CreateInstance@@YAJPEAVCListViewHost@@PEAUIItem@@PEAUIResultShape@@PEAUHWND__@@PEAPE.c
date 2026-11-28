/*
 * XREFs of ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x1804738F4
 * Callers:
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x180478044 (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x180474F3C (-InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 *     ?Release@CViewGroup@@UEAAKXZ @ 0x180476050 (-Release@CViewGroup@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CViewGroup_CreateInstance(
        struct CListViewHost *a1,
        struct IItem *a2,
        struct IResultShape *a3,
        HWND a4,
        struct CViewGroup **a5)
{
  int inited; // edi
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rbx

  *a5 = 0LL;
  inited = -2147024882;
  v10 = (volatile signed __int32 *)operator new(0x50uLL);
  v11 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = &CViewGroup::`vftable'{for `ICollectionEventSink'};
    *((_QWORD *)v10 + 1) = &CViewGroup::`vftable'{for `IItemEventSink'};
    *((_DWORD *)v10 + 4) = 1;
    *((_DWORD *)v10 + 13) = 0;
    *((_DWORD *)v10 + 18) = 0;
    *((_QWORD *)v10 + 7) = 0LL;
    *((_QWORD *)v10 + 3) = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 36);
    *((_QWORD *)v10 + 4) = a2;
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    inited = CViewGroup::InitCollection((CViewGroup *)v11, a3, a4);
    if ( inited >= 0 )
    {
      *a5 = (struct CViewGroup *)v11;
      _InterlockedIncrement(v11 + 4);
    }
    CViewGroup::Release((CViewGroup *)v11);
  }
  return (unsigned int)inited;
}
