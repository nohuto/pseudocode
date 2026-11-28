/*
 * XREFs of ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x18037D040
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18037CE00 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@QE.c)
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
  unsigned int v9; // edi
  unsigned int v10; // ecx
  unsigned int v11; // edx
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // ecx

  *a7 = 0;
  v7 = 0;
  v8 = -1;
  v9 = *((_BYTE *)this + 136) != 0 ? 28 : 24;
  if ( *((_BYTE *)this + 144) )
  {
    v10 = *((_BYTE *)this + 136) != 0 ? 32 : 28;
    v11 = v9;
    v12 = -1;
    if ( v9 + 4 >= v9 )
      v12 = v9 + 4;
    v9 = v12;
    v7 = v10 < v11 ? 0x80070216 : 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LIACoreNavigationClient>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( v7 >= 0 )
  {
    v13 = v9 + 4;
    v14 = -1;
    if ( v9 + 4 >= v9 )
      v14 = v9 + 4;
    v7 = v13 < v9 ? 0x80070216 : 0;
    if ( v13 >= v9 )
    {
      v15 = v14 + 1;
      if ( v14 + 1 >= v14 )
        v8 = v14 + 1;
      v7 = v15 < v14 ? 0x80070216 : 0;
      if ( v15 >= v14 )
        *a7 = v8;
    }
  }
  return (unsigned int)v7;
}
