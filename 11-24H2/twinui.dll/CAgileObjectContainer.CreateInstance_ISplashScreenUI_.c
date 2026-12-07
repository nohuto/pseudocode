/*
 * XREFs of ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z
 * Callers:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z
 * Callees:
 *     ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z
 *     ?Release@CAgileObjectContainer@@QEAAKXZ
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAgileObjectContainer::CreateInstance<ISplashScreenUI>(
        struct IUnknown *a1,
        CAgileObjectContainer **a2)
{
  int CurrentApartmentId; // edi
  CAgileObjectContainer *v5; // rax
  CAgileObjectContainer *v6; // rbx
  enum AgileReferenceOptions v7; // edx
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  CAgileObjectContainer *v10; // [rsp+50h] [rbp+18h]

  *a2 = 0LL;
  v9 = 0;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v9);
  if ( CurrentApartmentId >= 0 )
  {
    v5 = (CAgileObjectContainer *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v5;
    if ( v5 )
    {
      v6 = CAgileObjectContainer::CAgileObjectContainer(v5, a1, v9);
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      CurrentApartmentId = GlobalInterfaceTable::Marshal(
                             a1,
                             &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                             (unsigned int *)v6 + 7);
      if ( CurrentApartmentId >= 0 )
      {
        CurrentApartmentId = AgileGitPtr::Initialize(
                               (CAgileObjectContainer *)((char *)v6 + 16),
                               v7,
                               &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                               a1);
        if ( CurrentApartmentId >= 0 )
        {
          *a2 = v6;
          _InterlockedIncrement((volatile signed __int32 *)v6);
        }
      }
      CAgileObjectContainer::Release(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)CurrentApartmentId;
}
