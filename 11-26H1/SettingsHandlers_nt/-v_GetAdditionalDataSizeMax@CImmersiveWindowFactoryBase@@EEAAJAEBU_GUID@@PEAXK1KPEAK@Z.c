/*
 * XREFs of ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180227440
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802271D4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@QE.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
        CImmersiveWindowFactoryBase *this,
        const struct _GUID *a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  signed int v7; // ebx
  unsigned int v8; // esi
  unsigned int v9; // edx
  unsigned int v10; // edi
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // ecx

  *a7 = 0;
  v7 = 0;
  v8 = -1;
  v9 = *((_BYTE *)this + 136) != 0 ? 28 : 24;
  v10 = v9;
  if ( *((_BYTE *)this + 144) )
  {
    v10 = -1;
    if ( v9 + 4 >= v9 )
      v10 = *((_BYTE *)this + 136) != 0 ? 32 : 28;
    v7 = (*((_BYTE *)this + 136) != 0 ? 32 : 28) < v9 ? 0x80070216 : 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LIACoreNavigationClient>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetImpl'::`2'::impl,
    1u,
    a3);
  if ( v7 >= 0 )
  {
    v11 = v10 + 4;
    v12 = -1;
    if ( v10 + 4 >= v10 )
      v12 = v10 + 4;
    v7 = v11 < v10 ? 0x80070216 : 0;
    if ( v11 >= v10 )
    {
      v13 = v12 + 1;
      if ( v12 + 1 >= v12 )
        v8 = v12 + 1;
      v7 = v13 < v12 ? 0x80070216 : 0;
      if ( v13 >= v12 )
        *a7 = v8;
    }
  }
  return (unsigned int)v7;
}
