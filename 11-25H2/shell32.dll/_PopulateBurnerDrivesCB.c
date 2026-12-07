/*
 * XREFs of ?_PopulateBurnerDrivesCB@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     AddCbxItemToComboBoxCallback
 *     memset_0
 */

__int64 __fastcall _PopulateBurnerDrivesCB(LPCITEMIDLIST pidl, HWND *a2)
{
  __int64 result; // rax
  __int64 v5; // r9
  unsigned int (__fastcall *v6)(__int64, __int64, __int64); // r8
  HWND v7; // rcx
  _BYTE v8[556]; // [rsp+20h] [rbp-258h] BYREF
  int v9; // [rsp+24Ch] [rbp-2Ch]

  memset_0(v8, 0, 0x240uLL);
  result = _MakeBurnerDrivesCbxItem((struct CBXITEM *)v8, pidl);
  if ( !(_DWORD)result )
  {
    v5 = (__int64)a2[2];
    v6 = (unsigned int (__fastcall *)(__int64, __int64, __int64))a2[1];
    v7 = *a2;
    v9 = 17;
    return AddCbxItemToComboBoxCallback(v7, (__int64)v8, v6, v5);
  }
  return result;
}
