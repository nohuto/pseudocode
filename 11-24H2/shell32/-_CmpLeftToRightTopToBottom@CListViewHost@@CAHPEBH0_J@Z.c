/*
 * XREFs of ?_CmpLeftToRightTopToBottom@CListViewHost@@CAHPEBH0_J@Z @ 0x18046BE10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x180468650 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_CmpLeftToRightTopToBottom(unsigned int *p1, unsigned int *p2, LPARAM lParam)
{
  unsigned int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  bool v6; // zf
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v11[2]; // [rsp+20h] [rbp-20h] BYREF
  int v12[2]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF

  v3 = *p1;
  v4 = 0;
  v5 = *p2;
  v6 = (*(_DWORD *)(lParam + 888) & 0x200) == 0;
  v12[0] = *p1;
  v12[1] = -1;
  v11[0] = v5;
  v11[1] = -1;
  if ( v6
    || (int)CListViewHost::GetItemGroup((CListViewHost *)(lParam + 16), v3, 0LL, &v12[1]) >= 0
    && (int)CListViewHost::GetItemGroup((CListViewHost *)(lParam + 16), v5, 0LL, &v11[1]) >= 0 )
  {
    v8 = *(_QWORD *)(lParam + 912);
    v13 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 360LL))(v8, *(_QWORD *)v12, &v13);
    v9 = *(_QWORD *)(lParam + 912);
    *(_QWORD *)v12 = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v9 + 360LL))(v9, *(_QWORD *)v11, v12);
    v4 = v13 - v12[0];
    if ( (_DWORD)v13 == v12[0] )
      return (unsigned int)(HIDWORD(v13) - v12[1]);
  }
  return v4;
}
