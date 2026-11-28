/*
 * XREFs of ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x1800684E0
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180068AC0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x1801163A0 (--1CIconListControl@@EEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     ImageList_Destroy @ 0x180069FD8 (ImageList_Destroy.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIconListControl::_ClearValues(CIconListControl *this)
{
  __int64 v2; // rcx
  struct _DPA *v3; // rcx
  struct _IMAGELIST *v4; // rsi
  DWORD LastError; // ebx

  v2 = *((_QWORD *)this + 46);
  if ( v2 )
  {
    *((_QWORD *)this + 46) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CoTaskMemFree(*((LPVOID *)this + 45));
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 98) = 0;
  v3 = (struct _DPA *)*((_QWORD *)this + 44);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 44) = 0LL;
  }
  v4 = (struct _IMAGELIST *)*((_QWORD *)this + 43);
  if ( v4 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v4);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 43) = 0LL;
}
