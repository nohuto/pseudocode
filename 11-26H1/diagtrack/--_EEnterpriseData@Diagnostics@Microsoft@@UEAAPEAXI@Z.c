/*
 * XREFs of ??_EEnterpriseData@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180271680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ @ 0x180270FA0 (--1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::EnterpriseData *__fastcall Microsoft::Diagnostics::EnterpriseData::`vector deleting destructor'(
        Microsoft::Diagnostics::EnterpriseData *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::EnterpriseData::~EnterpriseData(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x418);
  return this;
}
