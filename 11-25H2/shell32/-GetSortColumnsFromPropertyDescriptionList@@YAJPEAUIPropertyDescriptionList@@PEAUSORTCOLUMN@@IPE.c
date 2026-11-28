/*
 * XREFs of ?GetSortColumnsFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@PEAUSORTCOLUMN@@IPEAI@Z @ 0x1800C498C
 * Callers:
 *     ?LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z @ 0x1800C47D8 (-LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetSortColumnsFromPropertyDescriptionList(
        struct IPropertyDescriptionList *a1,
        struct SORTCOLUMN *a2,
        __int64 a3,
        unsigned int *a4)
{
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // rbp
  unsigned int v11; // edi
  struct IPropertyDescriptionListVtbl *v12; // rax
  struct SORTCOLUMN *v13; // r13
  __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-50h] BYREF
  int v17; // [rsp+3Ch] [rbp-4Ch] BYREF

  memset_0(a2, 0, 0x60uLL);
  *a4 = 0;
  lpVtbl = a1->lpVtbl;
  v16 = 0;
  v8 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))lpVtbl->GetCount)(a1, &v16);
  if ( v8 >= 0 )
  {
    v9 = v16;
    if ( v16 )
    {
      v10 = 0LL;
      v11 = 0;
      if ( v16 >= 4 )
        v9 = 4;
      do
      {
        if ( v8 < 0 )
          break;
        v12 = a1->lpVtbl;
        v15 = 0LL;
        v13 = &a2[v10];
        v8 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, __int64 *))v12->GetAt)(
               a1,
               v11,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v15);
        if ( v8 >= 0 )
        {
          (*(void (__fastcall **)(__int64, struct SORTCOLUMN *))(*(_QWORD *)v15 + 24LL))(v15, &a2[v10]);
          v17 = 0;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 72LL))(v15, &v17);
          v10 = (unsigned int)(v10 + 1);
          v13->direction = (v17 & 0x10) != 0 ? -1 : 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        ++v11;
      }
      while ( v11 < v9 );
      *a4 = v10;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v8;
}
