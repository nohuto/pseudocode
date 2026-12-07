/*
 * XREFs of ?_GetIsAmd64CplOnArm64Host@@YAHPEBG@Z
 * Callers:
 *     Control_RunDLLW
 * Callees:
 *     ?_GetBinaryType@@YAKPEBG@Z
 *     __security_check_cookie
 *     CPL_ParseCommandLine
 *     memset_0
 */

__int64 __fastcall _GetIsAmd64CplOnArm64Host(unsigned __int16 *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v5; // [rsp+20h] [rbp-488h]
  _SYSTEM_INFO SystemInfo; // [rsp+40h] [rbp-468h] BYREF
  int v7; // [rsp+70h] [rbp-438h] BYREF
  unsigned __int16 v8[260]; // [rsp+74h] [rbp-434h] BYREF
  wchar_t v9[262]; // [rsp+27Ch] [rbp-22Ch] BYREF
  char *v10; // [rsp+488h] [rbp-20h] BYREF

  memset_0(&v7, 0, 0x420uLL);
  v2 = 0;
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  CPL_ParseCommandLine(v8, v3, &v7, v9, v5, &v10, a1, 0);
  LODWORD(a1) = _GetBinaryType(v8);
  GetNativeSystemInfo(&SystemInfo);
  if ( (_DWORD)a1 == 34404 )
  {
    return SystemInfo.wProcessorArchitecture == 12;
  }
  return v2;
}
