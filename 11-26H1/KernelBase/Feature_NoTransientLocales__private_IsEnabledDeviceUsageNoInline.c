/*
 * XREFs of Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18012353C
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetLocHashNode @ 0x180036F10 (GetLocHashNode.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     CreateTransientLocales @ 0x18003A2A0 (CreateTransientLocales.c)
 *     GetTransientLCID @ 0x18003A760 (GetTransientLCID.c)
 *     Internal_EnumSystemLocales @ 0x18008A720 (Internal_EnumSystemLocales.c)
 *     CreateTransientSpecificChain @ 0x18010C4C0 (CreateTransientSpecificChain.c)
 *     CreateTransientParentChain @ 0x18010C688 (CreateTransientParentChain.c)
 * Callees:
 *     <none>
 */

__int64 Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NoTransientLocales__private_featureState & 0x10) != 0 )
    return Feature_NoTransientLocales__private_featureState & 1;
  else
    return Feature_NoTransientLocales__private_IsEnabledFallback(
             (unsigned int)Feature_NoTransientLocales__private_featureState,
             3LL);
}
