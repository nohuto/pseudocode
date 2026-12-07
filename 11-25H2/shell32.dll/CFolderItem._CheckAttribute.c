/*
 * XREFs of ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z
 * Callers:
 *     ?get_IsBrowsable@CFolderItem@@UEAAJPEAF@Z
 *     ?get_IsFileSystem@CFolderItem@@UEAAJPEAF@Z
 *     ?get_IsFolder@CFolderItem@@UEAAJPEAF@Z
 *     ?get_IsLink@CFolderItem@@UEAAJPEAF@Z
 * Callees:
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFolderItem::_CheckAttribute(CFolderItem *this, int a2, __int16 *a3)
{
  __int16 v3; // bx
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)this + 26) )
  {
    return 2147549183LL;
  }
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(v7 + 88);
    v9 = a2;
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)(v8 + 104) + 72LL))(
               *(_QWORD *)(v8 + 104),
               1LL,
               v7 + 96,
               &v9);
    if ( (int)result >= 0 && (a2 & v9) != 0 )
    {
      v3 = -1;
    }
    *a3 = v3;
  }
  return result;
}
