/*
 * XREFs of ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x1800670A4
 * Callers:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x180066E6C (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 * Callees:
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x18006754C (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x180229DF0 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_SetColumnFormats(CListViewHost *this, __int64 a2, __int64 a3, int a4)
{
  int v6; // edi
  unsigned int v7; // ebx
  unsigned int ListViewColumnCount; // r14d
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // r12d
  __int64 v12; // rcx
  int v13; // [rsp+30h] [rbp-29h] BYREF
  __int128 v14; // [rsp+38h] [rbp-21h] BYREF
  int v15; // [rsp+48h] [rbp-11h]
  _OWORD v16[3]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v17; // [rsp+80h] [rbp+27h]

  v6 = 0;
  v7 = 0;
  ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
  if ( ListViewColumnCount )
  {
    do
    {
      v9 = CListViewHost::_ColumnOrderToIndex(this, v7);
      v10 = *((_QWORD *)this + 114);
      v11 = v9;
      memset(v16, 0, sizeof(v16));
      v17 = 0LL;
      LODWORD(v16[0]) = 1;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v10 + 488LL))(v10, v9, v16) >= 0 )
      {
        v15 = 0;
        v14 = 0LL;
        if ( a4
          && (*(int (__fastcall **)(_QWORD, __int64, _QWORD, __int128 *))(**((_QWORD **)this + 131) + 208LL))(
               *((_QWORD *)this + 131),
               1LL,
               v7,
               &v14) >= 0 )
        {
          v12 = *((_QWORD *)this + 131);
          v13 = 0;
          (*(void (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v12 + 144LL))(v12, &v14, &v13);
          v6 = v13 & 3;
        }
        if ( v6 != (BYTE4(v16[0]) & 3) )
        {
          DWORD1(v16[0]) = v6 | DWORD1(v16[0]) & 0xFFFFFFFC;
          (*(void (__fastcall **)(_QWORD, _QWORD, _OWORD *))(**((_QWORD **)this + 114) + 496LL))(
            *((_QWORD *)this + 114),
            v11,
            v16);
        }
      }
      ++v7;
    }
    while ( v7 < ListViewColumnCount );
  }
}
