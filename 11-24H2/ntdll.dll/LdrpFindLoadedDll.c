/*
 * XREFs of LdrpFindLoadedDll
 * Callers:
 *     LdrGetDllHandle
 *     LdrGetDllHandleEx
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFindLoadedDllByMappingFile
 *     LdrpFindLoadedDllByName
 *     LdrpFindLoadedDllInternal
 *     LdrpLogInternal
 *     LdrpPreprocessDllName
 *     LdrpResolveDllName
 *     LdrpSearchPath
 *     memset$thunk$772440563353939046
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpFindLoadedDll(UNICODE_STRING *OriginalName, wchar_t **a2, volatile signed __int32 **a3)
{
  int LoadedDllByName; // ebx
  int v7; // esi
  int v9; // eax
  __int64 v10; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING v11; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v12[2]; // [rsp+70h] [rbp-98h] BYREF
  UNICODE_STRING v13; // [rsp+88h] [rbp-80h] BYREF
  _WORD v14[128]; // [rsp+98h] [rbp-70h] BYREF
  UNICODE_STRING Source; // [rsp+198h] [rbp+90h] BYREF
  __int16 v16; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v17[254]; // [rsp+1AAh] [rbp+A2h] BYREF

  *(_DWORD *)(&Source.MaximumLength + 1) = 0;
  memset_thunk_772440563353939046(v17, 0, 0xFEuLL);
  *(_DWORD *)&Source.Length = 0x1000000;
  v10 = 0LL;
  Source.Buffer = (wchar_t *)&v16;
  *a3 = 0LL;
  v16 = 0;
  LoadedDllByName = LdrpPreprocessDllName(OriginalName, &Source, 0LL, (int *)&v10 + 1);
  if ( LoadedDllByName >= 0 )
  {
    *(_OWORD *)v12 = 0LL;
    memset_thunk_772440563353939046(&v13, 0, 0x110uLL);
    v7 = HIDWORD(v10);
    *a3 = 0LL;
    if ( (v7 & 0x20) != 0 )
    {
      LoadedDllByName = LdrpFindLoadedDllByName((__int64)&Source, 0LL, v7, a3, (__int64)&v10);
    }
    else if ( (v7 & 0x200) == 0
           || (LoadedDllByName = LdrpFindLoadedDllByName(0LL, &Source.Length, v7, a3, (__int64)&v10), LoadedDllByName < 0) )
    {
      *(_DWORD *)&v13.Length = 0x1000000;
      v13.Buffer = v14;
      v14[0] = 0;
      v11 = 0LL;
      if ( (v7 & 0x200) != 0 )
      {
        v9 = LdrpResolveDllName(&Source.Length, &v13, (__int64)v12, &v11, v7);
      }
      else
      {
        v9 = LdrpSearchPath(&Source, a2, 0, 0LL, &v13, (__int64)v12, &v11, 0LL, 0LL);
      }
      LoadedDllByName = v9;
      if ( v9 >= 0 )
      {
        LoadedDllByName = LdrpFindLoadedDllByName((__int64)v12, &v11.Length, v7, a3, (__int64)&v10);
        if ( LoadedDllByName == -1073741515 )
        {
          LoadedDllByName = LdrpFindLoadedDllByMappingFile(&v13, a3, &v10);
        }
      }
      if ( v11.Buffer )
      {
        RtlpSysVolFree(v11.Buffer);
      }
      if ( v14 != v13.Buffer )
      {
        RtlpSysVolFree(v13.Buffer);
      }
      *(_DWORD *)&v13.Length = 0x1000000;
      v13.Buffer = v14;
      v14[0] = 0;
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrfind.c",
      482LL,
      "LdrpFindLoadedDllInternal",
      4,
      "Status: 0x%08lx\n",
      LoadedDllByName);
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrfind.c",
      483LL,
      "LdrpFindLoadedDllInternal",
      6,
      "%x\n",
      LoadedDllByName);
    if ( LoadedDllByName >= 0 && (int)v10 < 6 && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0 )
    {
      LdrpDereferenceModule((char *)*a3);
      *a3 = 0LL;
      LdrpDrainWorkQueue(0);
      LoadedDllByName = LdrpFindLoadedDllInternal(&Source, a2, a3, &v10, SHIDWORD(v10));
      LdrpDropLastInProgressCount();
      if ( LoadedDllByName >= 0 && (_DWORD)v10 != 9 )
      {
        LdrpDereferenceModule((char *)*a3);
        *a3 = 0LL;
        LoadedDllByName = -1073741515;
      }
    }
  }
  if ( &v16 != (__int16 *)Source.Buffer )
  {
    RtlpSysVolFree(Source.Buffer);
  }
  return (unsigned int)LoadedDllByName;
}
