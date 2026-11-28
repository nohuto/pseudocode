/*
 * XREFs of ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1800B3674
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1800C0458 (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004AF94 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1800B3738 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x1800B37B4 (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18010CF80 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x1801105F0 (--0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAgileObjectContainer::CreateInstance<ISettingsFlowController>(
        struct IUnknown *a1,
        volatile signed __int32 **a2)
{
  int CurrentApartmentId; // edi
  CAgileObjectContainer *v5; // rax
  CAgileObjectContainer *v6; // rax
  volatile signed __int32 *v7; // rbx
  enum AgileReferenceOptions v8; // edx
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v10);
  if ( CurrentApartmentId >= 0 )
  {
    v5 = (CAgileObjectContainer *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5
      && (v6 = CAgileObjectContainer::CAgileObjectContainer(v5, a1, v10), (v7 = (volatile signed __int32 *)v6) != 0LL) )
    {
      CurrentApartmentId = GlobalInterfaceTable::Marshal(
                             a1,
                             &GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
                             (unsigned int *)v6 + 7);
      if ( CurrentApartmentId >= 0 )
      {
        CurrentApartmentId = AgileGitPtr::Initialize(
                               (AgileGitPtr *)(v7 + 4),
                               v8,
                               &GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
                               a1);
        if ( CurrentApartmentId >= 0 )
        {
          *a2 = v7;
          _InterlockedIncrement(v7);
        }
      }
      CAgileObjectContainer::Release((CAgileObjectContainer *)v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)CurrentApartmentId;
}
