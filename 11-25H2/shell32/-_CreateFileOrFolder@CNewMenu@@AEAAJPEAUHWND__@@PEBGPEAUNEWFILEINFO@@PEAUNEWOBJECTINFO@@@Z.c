/*
 * XREFs of ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EB028
 * Callers:
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804EB53C (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x180139AB8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x1801A34F4 (-_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CNewMenu::_CreateFileOrFolder(
        CNewMenu *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        struct NEWFILEINFO *a4,
        struct NEWOBJECTINFO *a5)
{
  HRESULT v8; // ebx
  const ITEMIDLIST *v9; // rcx
  __int64 v10; // r8
  __int64 result; // rax
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  struct IPropertyChangeArray *v13; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-18h] BYREF

  punk = 0LL;
  *((_QWORD *)this + 16) = a2;
  *((_QWORD *)this + 17) = a4;
  *((_QWORD *)this + 18) = a5;
  v8 = SHCreateFileOperation((HWND)a2, ((*((_DWORD *)a5 + 4) & 0x40) << 22) | 0x254u, a2, (void **)&punk);
  if ( v8 >= 0 )
  {
    IUnknown_SetSite(punk, *((IUnknown **)this + 2));
    v15 = 0;
    v8 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, unsigned int *))punk->lpVtbl[1].QueryInterface)(
           punk,
           ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
           &v15);
    if ( v8 >= 0 )
    {
      v9 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
      ppv = 0LL;
      v8 = SHCreateItemFromIDList(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v8 >= 0 )
      {
        v10 = 16LL;
        if ( *(_DWORD *)a4 != 5 )
          v10 = 128LL;
        v8 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64, const unsigned __int16 *, _QWORD, _QWORD))punk->lpVtbl[6].Release)(
               punk,
               ppv,
               v10,
               a3,
               *((_QWORD *)a4 + 1),
               0LL);
        if ( v8 >= 0 )
        {
          if ( *(_DWORD *)a4 == 5 )
            goto LABEL_12;
          v13 = 0LL;
          v8 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)&v13);
          if ( v8 >= 0 )
          {
            if ( !(unsigned int)CNewMenu::_GetPropertiesFromClient(this, v13) )
              v8 = ((__int64 (__fastcall *)(IUnknown *, struct IPropertyChangeArray *))punk->lpVtbl[2].Release)(
                     punk,
                     v13);
            ((void (__fastcall *)(struct IPropertyChangeArray *))v13->lpVtbl->Release)(v13);
            if ( v8 >= 0 )
LABEL_12:
              v8 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[7].QueryInterface)(punk);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IUnknown *, _QWORD))punk->lpVtbl[1].AddRef)(punk, v15);
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  *((_QWORD *)this + 16) = 0LL;
  result = (unsigned int)v8;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  return result;
}
