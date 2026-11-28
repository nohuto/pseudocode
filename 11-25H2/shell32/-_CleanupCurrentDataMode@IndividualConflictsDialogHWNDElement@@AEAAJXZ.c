/*
 * XREFs of ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1804ABC88
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804A7E40 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180157A10 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x18022BE9C (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall IndividualConflictsDialogHWNDElement::_CleanupCurrentDataMode(
        IndividualConflictsDialogHWNDElement *this)
{
  unsigned int v2; // edi
  int v3; // r15d
  __int64 Children; // rsi
  __int64 v5; // rcx
  DirectUI::Element *v6; // rbp
  DirectUI::Value *v8; // [rsp+20h] [rbp-38h] BYREF
  IndividualConflictsDialogHWNDElement *v9; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  *((_BYTE *)this + 516) = 0;
  v9 = this;
  v10 = 0;
  DirectUI::Element::StartDefer(this, &v10);
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 58) + 24LL))(*((_QWORD *)this + 58), 0LL);
  if ( v3 >= 0 )
  {
    v8 = 0LL;
    Children = DirectUI::Element::GetChildren(*((_QWORD *)this + 44), &v8);
    if ( Children )
    {
      if ( *((_DWORD *)this + 104) != -1 )
      {
        do
        {
          if ( (*(_DWORD *)Children & 0x10000000) != 0 )
            v5 = *(_QWORD *)(Children + 8);
          else
            v5 = Children + 8;
          v6 = (DirectUI::Element *)element_cast<IndividualConflictTileElement>(*(_QWORD *)(v5 + 8LL * v2));
          if ( *((_DWORD *)v6 + 74) != -1 )
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 48LL))(*((_QWORD *)this + 58));
          DirectUI::Element::Destroy(v6, 0);
          ++v2;
        }
        while ( v2 < *((_DWORD *)this + 104) + 1 );
      }
      DirectUI::Element::RemoveAll(*((DirectUI::Element **)this + 44));
    }
    CValuePtr::Release(&v8);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
  return (unsigned int)v3;
}
