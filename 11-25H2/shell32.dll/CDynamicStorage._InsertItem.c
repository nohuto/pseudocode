/*
 * XREFs of ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z
 * Callers:
 *     ?AddIDList@CDynamicStorage@@UEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@W4tagDSTGF@@@Z
 * Callees:
 *     ?s_DataDestroy@CDynamicStorage@@CAHPEAUDYNASTGDATA@@PEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 *     DPA_GetPtr
 *     DPA_InsertPtr
 *     DPA_Search
 */

__int64 __fastcall CDynamicStorage::_InsertItem(
        __int64 a1,
        const WCHAR *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, char *),
        char a4)
{
  LPWSTR *v8; // rax
  int v9; // edi
  LPWSTR *v10; // rsi
  HRESULT v11; // ebx
  int inserted; // eax
  int v14; // eax
  int v15; // ebx
  PVOID Ptr; // rax

  v8 = (LPWSTR *)LocalAlloc(0x40u, 0x18uLL);
  v9 = 0;
  v10 = v8;
  if ( v8 )
  {
    v11 = SHStrDupW(a2, v8);
    if ( v11 < 0 )
    {
      goto LABEL_5;
    }
    v11 = (**a3)(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (char *)v10 + 8);
    if ( v11 < 0 )
    {
      goto LABEL_5;
    }
    if ( (a4 & 1) == 0 )
    {
      v14 = DPA_Search(*(HDPA *)(a1 + 32), v10, 0, CDynamicStorage::s_DataCompare, 0LL, 0);
      v15 = v14;
      if ( v14 != -1 )
      {
        Ptr = DPA_GetPtr(*(HDPA *)(a1 + 32), v14);
        CDynamicStorage::s_DataDestroy(Ptr, 0LL);
        DPA_DeletePtr(*(HDPA *)(a1 + 32), v15);
      }
    }
    inserted = DPA_InsertPtr(*(HDPA *)(a1 + 32), 0x7FFFFFFF, v10);
    if ( inserted == -1 )
    {
      v9 = -2147024882;
    }
    v11 = v9;
    if ( inserted == -1 )
    {
LABEL_5:
      CDynamicStorage::s_DataDestroy(v10, 0LL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
