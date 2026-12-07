/*
 * XREFs of ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CRegistryVerbsContextMenu::_SupportsType(HDSA *this, int i)
{
  BOOL v4; // ebx
  _QWORD *ItemPtr; // rax
  struct _DSA *v6; // rcx
  HKEY *v7; // rax
  LSTATUS v8; // eax
  bool v9; // sf
  signed int v10; // eax
  int v11; // eax
  _QWORD *v13; // rax
  const unsigned __int16 *v14; // rax
  struct IQuerySource *v15[2]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v16[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 1;
  ItemPtr = DSA_GetItemPtr(this[18], i);
  v6 = this[18];
  if ( !ItemPtr[1] )
  {
    v13 = DSA_GetItemPtr(v6, i);
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v13 + 48LL))(
            *v13,
            17760256LL,
            L"CheckSupportedTypes");
    goto LABEL_5;
  }
  v7 = (HKEY *)DSA_GetItemPtr(v6, i);
  v8 = SHGetValueW(v7[1], 0LL, L"CheckSupportedTypes", 0LL, 0LL, 0LL);
  v9 = v8 < 0;
  if ( !v8 )
  {
    goto LABEL_7;
  }
  if ( v8 > 0 )
  {
    v10 = (unsigned __int16)v8 | 0x80070000;
LABEL_5:
    v9 = v10 < 0;
  }
  if ( v9 )
  {
    v11 = 0;
    goto LABEL_8;
  }
LABEL_7:
  v11 = 1;
LABEL_8:
  if ( v11 && (int)CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, v16) >= 0 )
  {
    v15[0] = 0LL;
    v14 = (const unsigned __int16 *)DSA_GetItemPtr(this[18], i);
    if ( (int)CRegistryVerbsContextMenu::_GetAppSource((CRegistryVerbsContextMenu *)this, v14 + 8, v15) >= 0 )
    {
      v4 = (*(int (__fastcall **)(struct IQuerySource *, const wchar_t *, unsigned __int16 *))(*(_QWORD *)v15[0] + 56LL))(
             v15[0],
             L"SupportedTypes",
             v16) >= 0;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v15);
  }
  return v4;
}
