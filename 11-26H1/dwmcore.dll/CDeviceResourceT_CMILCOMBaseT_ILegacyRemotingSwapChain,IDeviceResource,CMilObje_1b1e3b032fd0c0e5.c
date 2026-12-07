/*
 * XREFs of ?AddResourceNotifier@?$CDeviceResourceT@V?$CMILCOMBaseT@VILegacyRemotingSwapChain@@VIDeviceResource@@VCMilObjectDeleter@@@@@@UEAAXPEAVIDeviceResourceNotify@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 */

char *__fastcall CDeviceResourceT<CMILCOMBaseT<ILegacyRemotingSwapChain,IDeviceResource,CMilObjectDeleter>>::AddResourceNotifier(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx
  char *result; // rax
  char **v4; // rdx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = a1 + 24;
  result = (char *)a2;
  v4 = *(char ***)(v2 + 8);
  if ( v4 == *(char ***)(v2 + 16) )
  {
    return std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
             (void **)v2,
             (__int64)v4,
             &v5);
  }
  *v4 = result;
  *(_QWORD *)(v2 + 8) += 8LL;
  return result;
}
