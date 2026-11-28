/*
 * XREFs of ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802F86B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801DA498 (-GetPerceivedType@@YA-AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ @ 0x1802FA6B4 (-IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x1802FD6F4 (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x1802FF878 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayParams::FoundItem(
        CAutoPlayParams *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  unsigned int v6; // ebx
  __int64 v8; // rcx
  int PerceivedType; // eax
  int v10; // edx
  unsigned int v11; // edx

  v6 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl) )
  {
    if ( !CAutoPlayParams::IsWinUIDialogOpen(this) )
      return (unsigned int)-2147467259;
  }
  else
  {
    v8 = *((_QWORD *)this + 7);
    if ( !v8 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 64LL))(v8) )
      return (unsigned int)-2147467259;
  }
  PerceivedType = GetPerceivedType(a2, a3);
  if ( PerceivedType == 2 )
  {
    v10 = 1024;
  }
  else if ( PerceivedType == 3 )
  {
    v10 = 512;
  }
  else
  {
    v10 = 0;
    if ( PerceivedType == 4 )
      v10 = 2048;
  }
  v11 = ~*((_DWORD *)this + 25) & v10;
  if ( v11 )
    CAutoPlayParams::_FoundContent(this, v11);
  return v6;
}
