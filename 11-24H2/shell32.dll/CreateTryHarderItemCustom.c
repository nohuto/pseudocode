/*
 * XREFs of CreateTryHarderItemCustom
 * Callers:
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ??0CTryHarderItem@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CreateTryHarderItemCustom(HWND a1, struct _ITEMIDLIST_ABSOLUTE *a2, int a3, __int64 a4, _QWORD *a5)
{
  HRESULT v9; // edi
  CTryHarderItem *v10; // rax
  CTryHarderItem *v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = (CTryHarderItem *)operator new(0x50uLL);
  v11 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x50uLL);
    CTryHarderItem::CTryHarderItem(v11);
    *(_QWORD *)v11 = &CTryHarderItemCustom::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v11 + 1) = &CTryHarderItemCustom::`vftable'{for `CObjectWithSite'};
    v9 = CTryHarderItemCustom::Init(v11, a1, a2, a3);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(CTryHarderItem *, __int64, _QWORD *))v11)(v11, a4, a5);
    }
    (*(void (__fastcall **)(CTryHarderItem *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
