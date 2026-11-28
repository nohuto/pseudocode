/*
 * XREFs of ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x180066FB0
 * Callers:
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x180066E6C (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800C97A0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800674AC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x18006754C (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x180229DF0 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_AutoSizeColumns(CListViewHost *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // edi
  __int64 v5; // rcx
  unsigned int ListViewColumnCount; // esi
  __int64 v7; // r8
  unsigned int v8; // eax

  if ( (*((_BYTE *)this + 1032) & 0x20) == 0 )
  {
    CListViewHost::_SetRedraw(this, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v2, &Shell32_DefView_AutoSizeColumns_Start, v3, 1LL);
    v4 = 0;
    ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
    if ( ListViewColumnCount )
    {
      do
      {
        v8 = CListViewHost::_ColumnOrderToIndex(this, v4);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 114) + 576LL))(
          *((_QWORD *)this + 114),
          v8,
          4294967294LL);
        ++v4;
      }
      while ( v4 < ListViewColumnCount );
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v5, &Shell32_DefView_AutoSizeColumns_Stop, v7, 1LL);
    CListViewHost::_SetRedraw(this, 1);
  }
}
