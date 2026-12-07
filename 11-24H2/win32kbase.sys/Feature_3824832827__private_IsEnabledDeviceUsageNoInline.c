/*
 * XREFs of Feature_3824832827__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bAppend@EPATHOBJ@@QEAA_NPEBV1@PEBU_POINTFIX@@@Z
 *     ?bCloseAllFigures@EPATHOBJ@@QEAAHXZ
 *     ?bCloseFigure@EPATHOBJ@@QEAA_NXZ
 *     ?bPolyBezierTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEBV?$umptr_r@U_POINTL@@@@K@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@AEBV?$umptr_r@U_POINTL@@@@K@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     pprFlattenRec
 * Callees:
 *     Feature_3824832827__private_IsEnabledFallback
 */

__int64 Feature_3824832827__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3824832827__private_featureState & 0x10) != 0 )
  {
    return Feature_3824832827__private_featureState & 1;
  }
  else
  {
    return Feature_3824832827__private_IsEnabledFallback((unsigned int)Feature_3824832827__private_featureState, 3);
  }
}
