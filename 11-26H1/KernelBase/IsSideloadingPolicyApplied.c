/*
 * XREFs of IsSideloadingPolicyApplied @ 0x18015F080
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x1800E3A80 (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 */

__int64 __fastcall IsSideloadingPolicyApplied(_DWORD *a1)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0xFFFF;
  result = GetUnlockPolicyValue(L"AllowAllTrustedApps", &v3);
  if ( (int)result >= 0 )
    *a1 = v3 < 2;
  return result;
}
