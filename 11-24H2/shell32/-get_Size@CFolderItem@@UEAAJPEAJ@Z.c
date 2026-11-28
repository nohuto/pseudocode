/*
 * XREFs of ?get_Size@CFolderItem@@UEAAJPEAJ@Z @ 0x1805502C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x18054FE0C (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderItem::get_Size(CFolderItem *this, int *a2)
{
  __int64 result; // rax
  HRESULT v5; // eax
  int v6; // ecx
  _BYTE pv[32]; // [rsp+30h] [rbp-268h] BYREF
  int v8; // [rsp+50h] [rbp-248h]

  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  result = CFolderItem::_SecurityCheck(this);
  if ( (int)result >= 0 )
  {
    memset_0(pv, 0, 0x250uLL);
    v5 = SHGetDataFromIDListW(
           *(IShellFolder **)(*((_QWORD *)this + 11) + 104LL),
           *((LPCITEMIDLIST *)this + 12),
           1,
           pv,
           592);
    v6 = 0;
    if ( v5 >= 0 )
      v6 = v8;
    result = 0LL;
    *a2 = v6;
  }
  return result;
}
