/*
 * XREFs of ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x180293FE8
 * Callers:
 *     ?IsRunning@Accommodation@@QEAAHXZ @ 0x180294380 (-IsRunning@Accommodation@@QEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     FindProcess @ 0x180293DEC (FindProcess.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AFTSF@@@details@wil@@QEAA_NXZ @ 0x180294970 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AFTSF@@@details@wil@@QEAA_NXZ.c)
 *     _alloca_probe @ 0x1802C7D00 (_alloca_probe.c)
 */

__int64 __fastcall Accommodation::FindProcess(const unsigned __int16 *a1, void **a2)
{
  DWORD v4; // ebx
  DWORD CurrentProcessId; // eax
  DWORD v7; // r12d
  int v8; // edi
  DWORD v9; // r8d
  HANDLE v10; // rax
  void *v11; // rsi
  DWORD cbNeeded; // [rsp+20h] [rbp-E0h] BYREF
  DWORD pSessionId; // [rsp+24h] [rbp-DCh] BYREF
  DWORD v14; // [rsp+28h] [rbp-D8h] BYREF
  DWORD v15; // [rsp+2Ch] [rbp-D4h] BYREF
  HMODULE hModule; // [rsp+30h] [rbp-D0h] BYREF
  DWORD idProcess[2048]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR BaseName[264]; // [rsp+2040h] [rbp+1F40h] BYREF

  v4 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AFTSF>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AFTSF>::GetImpl'::`2'::impl) )
    return FindProcess((__int64)a1, a2);
  *a2 = 0LL;
  cbNeeded = 0;
  if ( !K32EnumProcesses(idProcess, 0x2000u, &cbNeeded) )
    return 0LL;
  cbNeeded >>= 2;
  if ( cbNeeded > 0x800 )
    cbNeeded = 2048;
  CurrentProcessId = GetCurrentProcessId();
  pSessionId = 0;
  v7 = CurrentProcessId;
  if ( !ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
    return 0LL;
  v8 = 0;
  if ( !cbNeeded )
    return v4;
  while ( 1 )
  {
    v14 = 0;
    if ( !ProcessIdToSessionId(idProcess[v8], &v14) )
      goto LABEL_16;
    if ( v14 != pSessionId )
      goto LABEL_16;
    v9 = idProcess[v8];
    if ( v7 == v9 )
      goto LABEL_16;
    v10 = OpenProcess(0x410u, 0, v9);
    v11 = v10;
    if ( !v10 )
      goto LABEL_16;
    hModule = 0LL;
    v15 = 0;
    if ( K32EnumProcessModules(v10, &hModule, 8u, &v15) )
    {
      if ( K32GetModuleBaseNameW(v11, hModule, BaseName, 0x104u) && !(unsigned int)_o__wcsicmp(BaseName, a1) )
        break;
    }
    CloseHandle(v11);
LABEL_16:
    if ( ++v8 >= cbNeeded )
      return v4;
  }
  v4 = idProcess[v8];
  *a2 = v11;
  return v4;
}
