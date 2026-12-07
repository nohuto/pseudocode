/*
 * XREFs of LdrpFindLoadedDllInternal
 * Callers:
 *     LdrpFindLoadedDll
 *     LdrpInitializeKernel32Functions
 * Callees:
 *     __security_check_cookie
 *     LdrpFindLoadedDllByMappingFile
 *     LdrpFindLoadedDllByName
 *     LdrpLogInternal
 *     LdrpResolveDllName
 *     LdrpSearchPath
 *     memset$thunk$772440563353939046
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpFindLoadedDllInternal(
        PCUNICODE_STRING Source,
        wchar_t **a2,
        volatile signed __int32 **a3,
        _DWORD *a4,
        int a5)
{
  int LoadedDllByName; // ebx
  int v11; // eax
  __int64 v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13[2]; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v14; // [rsp+70h] [rbp-90h] BYREF
  _WORD v15[128]; // [rsp+80h] [rbp-80h] BYREF

  *(_OWORD *)v13 = 0LL;
  memset_thunk_772440563353939046(&v14, 0, 0x110uLL);
  *a3 = 0LL;
  if ( (a5 & 0x20) != 0 )
  {
    LoadedDllByName = LdrpFindLoadedDllByName((__int64)Source, 0LL, a5, a3, (__int64)a4);
  }
  else if ( (a5 & 0x200) == 0
         || (LoadedDllByName = LdrpFindLoadedDllByName(0LL, &Source->Length, a5, a3, (__int64)a4), LoadedDllByName < 0) )
  {
    *(_DWORD *)&v14.Length = 0x1000000;
    v14.Buffer = v15;
    v15[0] = 0;
    *(_OWORD *)v12 = 0LL;
    if ( (a5 & 0x200) != 0 )
    {
      v11 = LdrpResolveDllName(&Source->Length, &v14, (__int64)v13, v12, a5);
    }
    else
    {
      v11 = LdrpSearchPath(Source, a2, 0, 0LL, &v14, (__int64)v13, (UNICODE_STRING *)v12, 0LL, 0LL);
    }
    LoadedDllByName = v11;
    if ( v11 >= 0 )
    {
      LoadedDllByName = LdrpFindLoadedDllByName((__int64)v13, (unsigned __int16 *)v12, a5, a3, (__int64)a4);
      if ( LoadedDllByName == -1073741515 )
      {
        LoadedDllByName = LdrpFindLoadedDllByMappingFile(&v14, a3, a4);
      }
    }
    if ( v12[1] )
    {
      RtlpSysVolFree((void *)v12[1]);
    }
    if ( v15 != v14.Buffer )
    {
      RtlpSysVolFree(v14.Buffer);
    }
    *(_DWORD *)&v14.Length = 0x1000000;
    v14.Buffer = v15;
    v15[0] = 0;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrfind.c",
    482LL,
    "LdrpFindLoadedDllInternal",
    4,
    "Status: 0x%08lx\n",
    LoadedDllByName);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 483LL, "LdrpFindLoadedDllInternal", 6, "%x\n", LoadedDllByName);
  return (unsigned int)LoadedDllByName;
}
