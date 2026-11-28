/*
 * XREFs of CCollapsibleDeviceList::_ForEachTile__lambda_72f06672adee134c33d15203af2a4527___ @ 0x1803B2EA4
 * Callers:
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1803B31A0 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BBC60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x1803B40F4 (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CCollapsibleDeviceList::_ForEachTile__lambda_72f06672adee134c33d15203af2a4527___(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  _DWORD *Children; // rax
  _DWORD *v5; // rdi
  int v6; // ecx
  __int64 v7; // rbx
  _DWORD *v8; // rcx
  struct DirectUI::Element *v9; // rbp
  DirectUI::Value *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v10 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(v2, &v10);
  v5 = Children;
  if ( Children )
  {
    v6 = *Children;
    v7 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v6 & 0x10000000) != 0 )
          v8 = (_DWORD *)*((_QWORD *)v5 + 1);
        else
          v8 = v5 + 2;
        v9 = *(struct DirectUI::Element **)&v8[2 * v7];
        if ( v9 && CCollapsibleDeviceList::_MatchId(*(LPCWCH *)a2, v9) )
        {
          **(_DWORD **)(a2 + 8) = v7;
          **(_QWORD **)(a2 + 16) = v9;
          **(_BYTE **)(a2 + 24) = 1;
        }
        if ( **(_BYTE **)(a2 + 24) )
          break;
        v6 = *v5;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (*v5 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&v10);
}
