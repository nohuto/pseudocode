/*
 * XREFs of GetClipFormatFlags @ 0x1800CF20C
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800CF610 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801BF860 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetClipFormatFlags(struct IDataObject *a1, _DWORD *a2, _DWORD *a3)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  int v7; // r15d
  unsigned int i; // edi
  __int16 v10; // cx
  __int16 v11; // cx
  int DWORD; // eax
  __int16 v13; // ax
  struct IDataObjectVtbl *v14; // rax
  _DWORD *v15; // rax
  __int16 v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+32h] [rbp-CEh]
  __int16 v18; // [rsp+36h] [rbp-CAh]
  __int64 v19; // [rsp+38h] [rbp-C8h]
  int v20; // [rsp+40h] [rbp-C0h]
  int v21; // [rsp+44h] [rbp-BCh]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  STGMEDIUM hMem; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v25[4]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v26[4]; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv[255]; // [rsp+88h] [rbp-78h]

  *a2 = 0;
  *a3 = 0;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    v23 = 0LL;
    if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))lpVtbl->EnumFormatEtc)(a1, 1LL, &v23) >= 0 )
    {
      do
      {
        v25[0] = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, unsigned int *))(*(_QWORD *)v23 + 24LL))(
               v23,
               64LL,
               v26,
               v25);
        if ( v7 >= 0 )
        {
          for ( i = 0; i < v25[0]; ++i )
          {
            v10 = v26[16 * i];
            if ( v10 == 15 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 1u;
            if ( v10 == word_18075D70E && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 2u;
            if ( v10 == word_18075D704 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 4u;
            if ( v10 == word_18075D72A && ((__int64)pv[4 * i + 2] & 8) != 0 )
              *a2 |= 0x400u;
            if ( v10 == word_18075D706 && ((__int64)pv[4 * i + 2] & 0xD) != 0 )
              *a2 |= 8u;
            if ( v10 == word_18075D708 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 0x10u;
            if ( v10 == word_18075D71A && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 0x100u;
            if ( v10 == word_18075D71C && ((__int64)pv[4 * i + 2] & 1) != 0 )
            {
              DWORD = DataObj_GetDWORD(a1, word_18075D71C, 0);
              *a3 = DWORD;
              if ( DWORD )
                *a2 |= 0x200u;
            }
            v11 = v26[16 * i];
            if ( v11 == word_18075D73A || v11 == word_18075D73C )
              *a2 |= 0x800u;
            CoTaskMemFree(pv[4 * i]);
          }
        }
      }
      while ( !v7 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    if ( (*a2 & 0x208) == 8 )
    {
      if ( (*(_BYTE *)a2 & 0x10) != 0 )
      {
        v13 = word_18075D708;
      }
      else
      {
        if ( (*a2 & 0x100) == 0 )
          return 0LL;
        v13 = word_18075D71A;
      }
      v21 = -1;
      v16 = v13;
      v20 = 1;
      v19 = 0LL;
      v17 = 0;
      v18 = 0;
      v14 = a1->lpVtbl;
      v22 = 1LL;
      memset(&hMem, 0, sizeof(hMem));
      if ( !((unsigned int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))v14->GetData)(a1, &v16, &hMem) )
      {
        v15 = GlobalLock(hMem.hBitmap);
        if ( v15 )
        {
          if ( *v15 && (v15[1] & 0x8000) != 0 )
            *a2 |= 0x80u;
          GlobalUnlock(hMem.hBitmap);
        }
        ReleaseStgMedium(&hMem);
      }
    }
  }
  return 0LL;
}
