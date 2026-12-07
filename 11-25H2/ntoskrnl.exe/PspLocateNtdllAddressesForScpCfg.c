/*
 * XREFs of ?PspLocateNtdllAddressesForScpCfg@@YAJKEKPEAU_RTL_SCP_CFG_NTDLL_EXPORTS@@PEAU_RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC@@@Z
 * Callers:
 *     PsInitializeScpCfgPages
 * Callees:
 *     ?PspCopyNtdllExport@@YAJPEBU_PS_SYSTEM_DLL_INFO@@KPEADPEAX_K@Z
 *     __security_check_cookie
 *     memset_0
 *     MmGetScpCfgFunctionOffset
 *     PsQuerySystemDllInfo
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall PspLocateNtdllAddressesForScpCfg(
        __int64 a1,
        char a2,
        __int64 a3,
        struct _RTL_SCP_CFG_NTDLL_EXPORTS *a4,
        struct _RTL_SCP_CFG_NTDLL_EXPORTS_ARM64EC *a5)
{
  __int64 SystemDllInfo; // rsi
  unsigned int v8; // ebx
  PIMAGE_NT_HEADERS v9; // r14
  __int64 result; // rax
  unsigned __int64 v11; // r9
  __int64 SizeOfImage; // r10
  unsigned int i; // r11d
  RTL_SCP_CFG_REGION_BOUNDS *v14; // r8
  _BYTE *EndAddress; // rcx
  _BYTE *StartAddress; // rdx
  unsigned __int64 v17; // r14
  int v18; // r14d
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r8
  unsigned int ScpCfgFunctionOffset; // eax
  __int64 v22; // r9
  int v23; // edx
  unsigned int v24; // eax
  __int64 v25; // r9
  int v26; // edx
  unsigned int v27; // eax
  __int64 v28; // r9
  int v29; // edx
  unsigned int v30; // eax
  __int64 v31; // r9
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp-78h] BYREF
  PVOID CfgDispatchFptr; // [rsp+40h] [rbp-68h]
  _QWORD v34[9]; // [rsp+48h] [rbp-60h]

  memset_0(a5, 0, 0x40uLL);
  SystemDllInfo = PsQuerySystemDllInfo(a2 == 0 ? 3 : 0);
  v8 = 0;
  OutHeaders = 0LL;
  RtlImageNtHeaderEx(1u, *(PVOID *)(SystemDllInfo + 32), 0LL, &OutHeaders);
  v9 = OutHeaders;
  result = PspCopyNtdllExport(
             (const struct _PS_SYSTEM_DLL_INFO *)SystemDllInfo,
             OutHeaders->OptionalHeader.SizeOfImage,
             "RtlpScpCfgNtdllExports",
             a4,
             0x68uLL);
  if ( (int)result >= 0 )
  {
    v11 = *(_QWORD *)(SystemDllInfo + 24);
    SizeOfImage = v9->OptionalHeader.SizeOfImage;
    for ( i = 0; i < 4; ++i )
    {
      v14 = &a4->ScpRegions[i];
      EndAddress = v14->EndAddress;
      StartAddress = v14->StartAddress;
      if ( EndAddress <= v14->StartAddress
        || (unsigned __int64)(EndAddress - StartAddress) > 0x1000
        || (v17 = *(_QWORD *)(SystemDllInfo + 24), v17 + SizeOfImage <= v17)
        || (unsigned __int64)StartAddress < v17
        || (unsigned __int64)EndAddress > v17 + SizeOfImage )
      {
        result = 3221225485LL;
        v18 = 0;
      }
      else
      {
        result = 0LL;
        v18 = 1;
      }
      if ( !v18 )
      {
        return result;
      }
      v14->StartAddress = &StartAddress[*(_QWORD *)(SystemDllInfo + 32) - *(_QWORD *)(SystemDllInfo + 24)];
      v14->EndAddress = &EndAddress[*(_QWORD *)(SystemDllInfo + 32) - *(_QWORD *)(SystemDllInfo + 24)];
    }
    CfgDispatchFptr = a4->CfgDispatchFptr;
    v34[0] = 8LL;
    v34[1] = a4->CfgDispatchESFptr;
    v34[2] = 8LL;
    v34[3] = a4->CfgCheckFptr;
    v34[4] = 8LL;
    v34[5] = a4->CfgCheckESFptr;
    v34[6] = 8LL;
    v34[7] = a4->IllegalCallHandler;
    v34[8] = 1LL;
    while ( v8 < 5 )
    {
      v19 = v34[2 * v8 - 1];
      v20 = v19 + v34[2 * v8];
      if ( v11 + SizeOfImage <= v11 || v20 <= v19 || v19 < v11 || v20 > v11 + SizeOfImage )
      {
        return 3221225485LL;
      }
      ++v8;
    }
    ScpCfgFunctionOffset = MmGetScpCfgFunctionOffset(320, SizeOfImage);
    PspNtdllScpFunctions = v22 + ScpCfgFunctionOffset;
    v24 = MmGetScpCfgFunctionOffset(448, v23);
    qword_140FC8628 = v25 + v24;
    v27 = MmGetScpCfgFunctionOffset(64, v26);
    qword_140FC8630 = v28 + v27;
    v30 = MmGetScpCfgFunctionOffset(192, v29);
    qword_140FC8638 = v31 + v30;
    return 0LL;
  }
  return result;
}
