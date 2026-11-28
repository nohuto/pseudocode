/*
 * XREFs of ?_InsertFilter@CFilterControl@@AEAAJHPEBG@Z @ 0x180444044
 * Callers:
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180444310 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z @ 0x18044410C (-_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_InsertFilter(CFilterControl *this, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v4; // rcx
  unsigned int inserted; // ebx
  int v6; // ebp
  int v7; // esi
  const unsigned __int16 *v8; // r9
  struct IFilterWorkerItem *v10; // [rsp+30h] [rbp-28h] BYREF

  v4 = *((_QWORD *)this + 17);
  inserted = 0;
  v6 = a2;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, struct IFilterWorkerItem **))(*(_QWORD *)v4 + 32LL))(
         v4,
         a2,
         &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
         &v10);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
    || !*((_BYTE *)this + 272)
    || *((_BYTE *)this + 260)
    || *((int *)this + 64) < 0 )
  {
    if ( v7 < 0 )
      return inserted;
LABEL_8:
    inserted = CFilterControl::_InsertFilterWorkerItem(this, v6, v10, v8);
    (*(void (__fastcall **)(struct IFilterWorkerItem *))(*(_QWORD *)v10 + 16LL))(v10);
    return inserted;
  }
  if ( v7 >= 0 )
    goto LABEL_8;
  *((_DWORD *)this + 64) = v7;
  return inserted;
}
