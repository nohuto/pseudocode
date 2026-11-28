/*
 * XREFs of NtfsEdpPolicyChangedWnfCallback @ 0x1400E4A10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsEdpPolicyChangedWnfCallback(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // r8d
  int v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h] BYREF
  _DWORD v9[4]; // [rsp+38h] [rbp-10h] BYREF

  v2 = *a2;
  v3 = 0;
  v9[0] = 0;
  v8 = 0;
  if ( v2 == WNF_EFS_SOFTWARE_HIVE_AVAILABLE )
  {
    ExSubscribeWnfStateChange(
      (char *)&xmmword_140099A88 + 8,
      &WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
      1LL,
      0LL,
      NtfsEdpPolicyChangedWnfCallback,
      0LL);
    return v3;
  }
  if ( v2 != WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED )
    return v3;
  v7 = 4;
  v4 = ExQueryWnfStateData(a1, v9, &v8, &v7);
  v3 = v4;
  if ( v4 >= 0 )
  {
    if ( v7 == 4 && v8 < 4 && v9[0] )
    {
      byte_140099A80 = v8 != 0;
      return v3;
    }
    v3 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      return v3;
    v5 = 3997995;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v3, v5);
    return v3;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v4 < 0xFFFFFFED
    && v4 != -1073741802
    && v4 != -1073741807
    && (unsigned int)(v4 + 2147483643) > 1
    && v4 != -1073741608 )
  {
    v5 = 3997988;
    goto LABEL_18;
  }
  return v3;
}
