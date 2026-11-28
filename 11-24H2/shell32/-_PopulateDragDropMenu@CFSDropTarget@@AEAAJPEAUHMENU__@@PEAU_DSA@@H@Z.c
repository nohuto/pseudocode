/*
 * XREFs of ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18002B758
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18002A590 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x18046352C (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 * Callees:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x18002BA30 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x18002C430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall CFSDropTarget::_PopulateDragDropMenu(CFSDropTarget *this, __int64 a2, struct _DSA *a3, int a4)
{
  HRESULT v5; // r15d
  IUnknown *v6; // rcx
  __int64 v7; // r12
  HANDLE ProcessHeap; // rax
  struct _DSA *v9; // rax
  struct _DSA *v10; // rsi
  struct _DSA *v11; // rbx
  HANDLE v12; // rax
  struct _DSA *v13; // rax
  struct _DSA *v14; // r14
  unsigned int v15; // eax
  int v16; // edi
  __int64 v17; // rdi
  __int64 v18; // rdi
  PVOID ItemPtr; // rax
  HKEY *v20; // rbx
  __int64 v21; // rdi
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  int v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+84h] [rbp-7Ch]
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  unsigned int pitem; // [rsp+98h] [rbp-68h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v33[64]; // [rsp+B0h] [rbp-50h] BYREF

  v5 = -2147024882;
  if ( a2 )
  {
    v6 = (IUnknown *)*((_QWORD *)this + 5);
    ppidl = 0LL;
    v5 = SHGetIDListFromObject(v6, &ppidl);
    if ( v5 >= 0 )
    {
      memset_0(v33, 0, sizeof(v33));
      v7 = (unsigned int)SHGetAssocKeysForIDList(ppidl, v33, 64LL);
      ProcessHeap = GetProcessHeap();
      v9 = (struct _DSA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
      v10 = v9;
      if ( v9 )
      {
        *((_DWORD *)v9 + 5) = 16;
        *((_DWORD *)v9 + 6) = 4;
      }
      else
      {
        v10 = 0LL;
      }
      v11 = 0LL;
      v12 = GetProcessHeap();
      v13 = (struct _DSA *)HeapAlloc(v12, 8u, 0x20uLL);
      v14 = v13;
      if ( v13 )
      {
        *((_DWORD *)v13 + 5) = 16;
        *((_DWORD *)v13 + 6) = 4;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v10 )
      {
        v11 = DSA_Create(4, 5);
        if ( v11 )
        {
          if ( v14 )
          {
            v5 = 0;
            pitem = 0;
            if ( (_DWORD)v7 )
            {
              v15 = 0;
              do
              {
                v16 = *(_DWORD *)v10;
                _AddItemsFromKey(v10, v33[v15], L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v14);
                if ( *(_DWORD *)v10 - v16 > 0 )
                {
                  v17 = (unsigned int)(*(_DWORD *)v10 - v16);
                  do
                  {
                    DSA_InsertItem(v11, 0x7FFFFFFF, &pitem);
                    --v17;
                  }
                  while ( v17 );
                }
                v15 = pitem + 1;
                pitem = v15;
              }
              while ( v15 < (unsigned int)v7 );
            }
            v27 = 0;
            v30 = 0LL;
            v18 = *((_QWORD *)this + 1);
            v26 = a2;
            v28 = 4096;
            v29 = 0x7FFFLL;
            ItemPtr = DSA_GetItemPtr(v11, 0);
            HDXA_QueryContextMenu(
              a3,
              0LL,
              (__int64)ppidl,
              (__int64)&v26,
              a4 != 0,
              (__int64)v10,
              (__int64)ItemPtr,
              v18,
              (__int64)v14);
          }
        }
      }
      DSA_Destroy(v10);
      if ( v11 )
        DSA_Destroy(v11);
      DSA_Destroy(v14);
      if ( (_DWORD)v7 )
      {
        v20 = (HKEY *)v33;
        v21 = v7;
        do
        {
          if ( *v20 )
          {
            RegCloseKey(*v20);
            *v20 = 0LL;
          }
          ++v20;
          --v21;
        }
        while ( v21 );
      }
      ILFree(ppidl);
    }
  }
  return (unsigned int)v5;
}
