/*
 * XREFs of FindProcess @ 0x18039FC28
 * Callers:
 *     ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x18039FE24 (-FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AFTSF@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803A0748 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AFTSF@@@details@wil@@QEAA_NW4Repo.c)
 *     _alloca_probe @ 0x1803B5A60 (_alloca_probe.c)
 */

__int64 __fastcall FindProcess(__int64 a1, _QWORD *a2)
{
  DWORD v4; // r14d
  DWORD CurrentProcessId; // eax
  DWORD v6; // r12d
  __int64 v7; // rbx
  DWORD *i; // rsi
  DWORD v9; // ecx
  HANDLE v10; // rdi
  __int64 result; // rax
  DWORD cbNeeded; // [rsp+20h] [rbp-E0h] BYREF
  DWORD pSessionId; // [rsp+24h] [rbp-DCh] BYREF
  DWORD v14; // [rsp+28h] [rbp-D8h] BYREF
  DWORD v15; // [rsp+2Ch] [rbp-D4h] BYREF
  HMODULE hModule; // [rsp+30h] [rbp-D0h] BYREF
  DWORD idProcess[2048]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR BaseName[264]; // [rsp+2040h] [rbp+1F40h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AFTSF>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AFTSF>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  cbNeeded = 0;
  if ( !K32EnumProcesses(idProcess, 0x2000u, &cbNeeded) )
    return 0LL;
  v4 = cbNeeded >> 2;
  if ( cbNeeded >> 2 > 0x800 )
    v4 = 2048;
  CurrentProcessId = GetCurrentProcessId();
  pSessionId = 0;
  v6 = CurrentProcessId;
  if ( !ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
    return 0LL;
  v7 = 0LL;
  if ( !v4 )
    return 0LL;
  for ( i = idProcess; ; ++i )
  {
    v9 = *i;
    v14 = 0;
    if ( !ProcessIdToSessionId(v9, &v14) )
      goto LABEL_15;
    if ( v14 != pSessionId )
      goto LABEL_15;
    if ( v6 == *i )
      goto LABEL_15;
    v10 = OpenProcess(0x410u, 0, *i);
    if ( !v10 )
      goto LABEL_15;
    hModule = 0LL;
    memset_0(BaseName, 0, 0x208uLL);
    v15 = 0;
    if ( K32EnumProcessModules(v10, &hModule, 8u, &v15) )
    {
      if ( K32GetModuleBaseNameW(v10, hModule, BaseName, 0x104u) && !(unsigned int)_o__wcsicmp(BaseName, a1) )
        break;
    }
    CloseHandle(v10);
LABEL_15:
    v7 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v7 >= v4 )
      return 0LL;
  }
  result = idProcess[v7];
  *a2 = v10;
  return result;
}
