/*
 * XREFs of ?FindRegularTile@CConflictResolutionDlg@@AEAAPEAVCItemTile@@H@Z @ 0x180380010
 * Callers:
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x18037F8CC (-ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180383BFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
struct CItemTile *__fastcall CConflictResolutionDlg::FindRegularTile(CConflictResolutionDlg *this, int a2)
{
  __int64 v4; // rcx
  _DWORD *Children; // rsi
  __int64 i; // rdi
  _QWORD *v7; // rbx
  _DWORD *v8; // rbx
  DirectUI::Value *v10; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl);
  v4 = *((_QWORD *)this + 36);
  if ( v4 )
  {
    v10 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(v4, &v10);
    if ( Children )
    {
      for ( i = 0LL; (unsigned int)i < (*Children & 0xFFFFFFFu); i = (unsigned int)(i + 1) )
      {
        v7 = Children + 2;
        if ( (*Children & 0x10000000) != 0 )
          v7 = (_QWORD *)*v7;
        v8 = (_DWORD *)v7[i];
        if ( v8
          && (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 280LL))(v8) == CItemTile::Class
          && v8[51] == a2 )
        {
          CValuePtr::Release(&v10);
          return (struct CItemTile *)v8;
        }
      }
    }
    CValuePtr::Release(&v10);
  }
  return 0LL;
}
