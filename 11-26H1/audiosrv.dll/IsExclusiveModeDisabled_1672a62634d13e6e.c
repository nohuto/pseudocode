/*
 * XREFs of ?IsExclusiveModeDisabled@@YAHPEAUIMMDevice@@@Z
 * Callers:
 *     AudioServerIsFormatSupported
 * Callees:
 *     ?GetPropertyStoreProperty@CPolicyConfig@@SAJPEAUIMMDevice@@HAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     WPP_SF_d
 */

__int64 __fastcall IsExclusiveModeDisabled(struct IMMDevice *a1)
{
  unsigned int v1; // ebx
  int PropertyStoreProperty; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  v1 = 0;
  PropertyStoreProperty = CPolicyConfig::GetPropertyStoreProperty(a1, 0, &PKEY_Endpoint_AllowExclusive, &pvar);
  if ( PropertyStoreProperty >= 0 )
  {
    if ( pvar.vt )
    {
      LOBYTE(v1) = pvar.iVal == 0;
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
         && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x19u,
      (__int64)&WPP_d97cd75b7e523f6e3aab445bd1885f2d_Traceguids,
      PropertyStoreProperty);
  }
  PropVariantClear(&pvar);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_d97cd75b7e523f6e3aab445bd1885f2d_Traceguids, v1);
  }
  return v1;
}
