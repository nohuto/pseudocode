/*
 * XREFs of ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180063948
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800635BC (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x1803B6EBC (-_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1803B71F8 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CRegistryVerbsContextMenu::_SupportsType(HDSA *this, int i)
{
  BOOL v4; // ebx
  _QWORD *ItemPtr; // rax
  struct _DSA *v6; // rcx
  HKEY *v7; // rax
  LSTATUS v8; // eax
  unsigned int v9; // r9d
  bool v10; // sf
  signed int v11; // eax
  int v12; // eax
  _QWORD *v14; // rax
  const unsigned __int16 *v15; // rax
  struct IQuerySource *v16[2]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v17[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 1;
  ItemPtr = DSA_GetItemPtr(this[18], i);
  v6 = this[18];
  if ( !ItemPtr[1] )
  {
    v14 = DSA_GetItemPtr(v6, i);
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v14 + 48LL))(
            *v14,
            17760256LL,
            L"CheckSupportedTypes");
    goto LABEL_5;
  }
  v7 = (HKEY *)DSA_GetItemPtr(v6, i);
  v8 = SHGetValueW(v7[1], 0LL, L"CheckSupportedTypes", 0LL, 0LL, 0LL);
  v10 = v8 < 0;
  if ( !v8 )
    goto LABEL_7;
  if ( v8 > 0 )
  {
    v11 = (unsigned __int16)v8 | 0x80070000;
LABEL_5:
    v10 = v11 < 0;
  }
  if ( v10 )
  {
    v12 = 0;
    goto LABEL_8;
  }
LABEL_7:
  v12 = 1;
LABEL_8:
  if ( v12 && CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, v17, v9) >= 0 )
  {
    v16[0] = 0LL;
    v15 = (const unsigned __int16 *)DSA_GetItemPtr(this[18], i);
    if ( (int)CRegistryVerbsContextMenu::_GetAppSource((CRegistryVerbsContextMenu *)this, v15 + 8, v16) >= 0 )
      v4 = (*(int (__fastcall **)(struct IQuerySource *, const wchar_t *, unsigned __int16 *))(*(_QWORD *)v16[0] + 56LL))(
             v16[0],
             L"SupportedTypes",
             v17) >= 0;
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v16);
  }
  return v4;
}
