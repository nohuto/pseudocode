/*
 * XREFs of ??R?$default_delete@USaDeviceParams@@@std@@QEBAXPEAUSaDeviceParams@@@Z
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callees:
 *     ??1SaDeviceParams@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<SaDeviceParams>::operator()(__int64 a1, SaDeviceParams *a2)
{
  if ( a2 )
  {
    SaDeviceParams::~SaDeviceParams(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x70);
  }
}
