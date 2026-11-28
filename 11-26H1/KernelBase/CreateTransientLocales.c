/*
 * XREFs of CreateTransientLocales @ 0x18003A2A0
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     InternalLcidToName @ 0x180036150 (InternalLcidToName.c)
 *     GetLocHashNode @ 0x180036F10 (GetLocHashNode.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18003AB20 (OpenRegKeyForUser.c)
 *     GetLCIDFromTransientLanguageKey @ 0x180106CD8 (GetLCIDFromTransientLanguageKey.c)
 *     CreateTransientSpecificChain @ 0x18010C4C0 (CreateTransientSpecificChain.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18012353C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 CreateTransientLocales()
{
  unsigned __int64 v0; // rbp
  bool v1; // zf
  ULONG v3; // ebx
  ULONG i; // edx
  unsigned int LCIDFromTransientLanguageKey; // eax
  ULONG v6; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL;
  if ( (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
    return 0LL;
  v1 = dword_1803AFC40 == 1;
  *(_QWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 0LL;
  *(_DWORD *)v0 = 0;
  if ( v1 )
    return 0LL;
  if ( g_lcidTransientRoot != 4096 )
    return 0LL;
  dword_1803AFC40 = 1;
  if ( (int)OpenRegKeyForUser((PHANDLE)(v0 + 8), 1) < 0 )
    return 0LL;
  v3 = 0;
  *(_DWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) = 0;
  for ( i = 0;
        NtEnumerateKey(
          *(HANDLE *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 8),
          i,
          KeyBasicInformation,
          (PVOID)(v0 + 32),
          0x20Eu,
          (PULONG)((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL)) != -2147483622;
        i = v3 )
  {
    *(_WORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL)
             + 0x30
             + 2 * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) >> 1)) = 0;
    LCIDFromTransientLanguageKey = GetLCIDFromTransientLanguageKey(
                                     *(_QWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 8),
                                     v0 + 48);
    if ( LCIDFromTransientLanguageKey )
      CreateTransientSpecificChain(LCIDFromTransientLanguageKey, v0 + 48);
    ++v3;
    *(_DWORD *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 0x2C) = 0;
  }
  NtClose(*(HANDLE *)(((unsigned __int64)&v6 & 0xFFFFFFFFFFFFFFE0uLL) + 8));
  return 1LL;
}
