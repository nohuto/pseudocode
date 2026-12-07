/*
 * XREFs of ?ReadUInt32@RegistryDataHelper@@QEBAJPEBGIPEAI@Z
 * Callers:
 *     ?IsStackedPriorityToastsDisabledViaRegistryOverride@ToastSettingsHelper@@SA_NXZ
 * Callees:
 *     ??$ReadData@K$0BI@@RegistryDataHelper@@AEBAJPEBGKPEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall RegistryDataHelper::ReadUInt32(
        RegistryDataHelper *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = RegistryDataHelper::ReadData<unsigned long,24>((__int64)this, a2, a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    97LL,
    (__int64)"shellcommon\\internal\\shell\\inc\\RegistryDataHelper.h",
    (const char *)(unsigned int)v4);
  return v5;
}
