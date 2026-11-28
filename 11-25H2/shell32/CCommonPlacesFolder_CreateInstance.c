/*
 * XREFs of CCommonPlacesFolder_CreateInstance @ 0x1801ADCC0
 * Callers:
 *     SHELL32_CCommonPlacesFolder_CreateInstance @ 0x18030A810 (SHELL32_CCommonPlacesFolder_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CCommonPlaceFolder@@QEAA@XZ @ 0x18040756C (--0CCommonPlaceFolder@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonPlacesFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  CCommonPlaceFolder *v6; // rax
  CCommonPlaceFolder *v8; // rax
  CCommonPlaceFolder *v9; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonPlaceFolder *)operator new(0xA8uLL);
  if ( v6 )
  {
    v8 = CCommonPlaceFolder::CCommonPlaceFolder(v6);
    v9 = v8;
    if ( v8 )
    {
      v5 = (***((__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))v8 + 3))(*((_QWORD *)v8 + 3), a2, a3);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 3) + 16LL))(*((_QWORD *)v9 + 3));
    }
  }
  return v5;
}
