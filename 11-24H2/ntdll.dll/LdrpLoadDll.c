/*
 * XREFs of LdrpLoadDll
 * Callers:
 *     AVrfpLoadAndInitializeProvider
 *     LdrLoadDll
 *     LdrpCorInitialize
 *     LdrpGetProcApphelpCheckModule
 *     LdrpInitializeImportRedirection
 *     LdrpInitShimEngine
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 * Callees:
 *     __security_check_cookie
 *     LdrpLoadDllInternal
 *     LdrpLogEtwEvent
 *     LdrpPreprocessDllName
 *     memset$thunk$772440563353939046
 *     RtlGetCurrentServiceSessionId
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpLoadDll(UNICODE_STRING *OriginalName, __int64 a2, int a3, __int64 *a4)
{
  _BYTE *v7; // rbx
  _DWORD *SharedData; // rcx
  _BYTE *v9; // rax
  _BYTE *v10; // r14
  _DWORD *v11; // rcx
  char *v13; // rcx
  char v14; // [rsp+48h] [rbp-B8h]
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING v17; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v18; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[254]; // [rsp+72h] [rbp-8Eh] BYREF

  v16 = a3;
  *(_DWORD *)(&v17.MaximumLength + 1) = 0;
  memset_thunk_772440563353939046(v19, 0, 0xFEuLL);
  v7 = (_BYTE *)(&SharedUserData + 900);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  v10 = (_BYTE *)(&SharedUserData + 901);
  if ( *v9 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v13 = RtlGetCurrentServiceSessionId() ? (char *)NtCurrentPeb()->SharedData + 555 : (_BYTE *)(&SharedUserData + 901);
    if ( (*v13 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5288, 0, 0, 0, (__int64)OriginalName, 0LL);
    }
  }
  *(_DWORD *)&v17.Length = 0x1000000;
  v17.Buffer = (wchar_t *)&v18;
  v18 = 0;
  LODWORD(v15) = LdrpPreprocessDllName(OriginalName, &v17, 0LL, &v16);
  if ( (int)v15 >= 0 )
  {
    LdrpLoadDllInternal((__int64)&v17, a2, v16, 4, 0LL, 0LL, a4, (int *)&v15, 0LL, v14);
  }
  if ( &v18 != (__int16 *)v17.Buffer )
  {
    RtlpSysVolFree(v17.Buffer);
  }
  *(_DWORD *)&v17.Length = 0x1000000;
  v17.Buffer = (wchar_t *)&v18;
  v18 = 0;
  v11 = NtCurrentPeb()->SharedData;
  if ( v11 && *v11 )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( *v7 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v10 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v10 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5289, 0, 0, 0, (__int64)OriginalName, 0LL);
    }
  }
  return (unsigned int)v15;
}
