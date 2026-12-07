/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_5e2948d17347e19206ae2c4a46c770c7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ScaleFactorInfo@@QEAA@PEBG@Z
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ
 *     __security_check_cookie
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5e2948d17347e19206ae2c4a46c770c7_>::Run(
        __int64 a1,
        const unsigned __int16 *a2)
{
  _DWORD v2[96]; // [rsp+40h] [rbp+0h] BYREF

  ScaleFactorInfo::ScaleFactorInfo((ScaleFactorInfo *)((unsigned __int64)v2 & 0xFFFFFFFFFFFFFFE0uLL), a2);
  if ( !*(_DWORD *)((unsigned __int64)v2 & 0xFFFFFFFFFFFFFFE0uLL) )
  {
    ScaleFactorCache::UpdateScaleFactors((ScaleFactorCache *)((unsigned __int64)v2 & 0xFFFFFFFFFFFFFFE0uLL));
  }
}
