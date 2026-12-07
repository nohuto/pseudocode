/*
 * XREFs of LdrpLogInternal
 * Callers:
 *     _LdrpInitialize
 *     LdrGetDllHandle
 *     LdrGetDllHandleEx
 *     LdrGetKnownDllSectionHandle
 *     LdrInitShimEngineDynamic
 *     LdrLoadDll
 *     LdrpAllocateTls
 *     LdrpCallTlsInitializers
 *     LdrpCheckModule
 *     LdrpCheckRedirection
 *     LdrpCompleteMapModule
 *     LdrpComputeLazyDllPath
 *     LdrpDetectDetour
 *     LdrpDoPostSnapWork
 *     LdrpDynamicShimModule
 *     LdrpFindKnownDll
 *     LdrpFindLoadedDll
 *     LdrpFindLoadedDllInternal
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpGenericExceptionFilter
 *     LdrpGetProcApphelpCheckModule
 *     LdrpGetProcedureAddress
 *     LdrpGetShimEngineInterface
 *     LdrpHandleUserCopyAttributeList
 *     LdrpInitializationFailure
 *     LdrpInitializeApplicationVerifierPackage
 *     LdrpInitializeDllPath
 *     LdrpInitializeExecutionOptions
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeKernel32Functions
 *     LdrpInitializeNode
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializePerUserWindowsDirectory
 *     LdrpInitializeProcess
 *     LdrpInitializeProcessHeap
 *     LdrpInitializeProcessWrapperFilter
 *     LdrpInitializeShimDllDependencies
 *     LdrpInitializeTls
 *     LdrpInitShimEngine
 *     LdrpIsSubstringFound
 *     LdrpIsVerifierActivationFilterMatched
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchImage
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 *     LdrpMapAndSnapDependency
 *     LdrpMergeNodes
 *     LdrpMinimalMapModule
 *     LdrpPrepareModuleForExecution
 *     LdrpPreprocessDllName
 *     LdrpProcessDetachNode
 *     LdrpProcessWork
 *     LdrpProtectAndRelocateImage
 *     LdrpRedirectDelayloadFailure
 *     LdrpRelocateImage
 *     LdrpReportError
 *     LdrpResolveDllName
 *     LdrpResolveProcedureAddress
 *     LdrpSearchPath
 *     LdrpSnapModule
 *     LdrpThreadTokenSetImpersonationToken
 *     LdrpThreadTokenSetMainThreadToken
 *     LdrpThreadTokenUnsetMainThreadToken
 *     LdrpUnloadNode
 *     LdrpWaitForInitializationComplete
 *     LdrpWriteBackProtectedDelayLoad
 *     LdrResolveDelayLoadedAPI
 *     LdrShutdownProcess
 * Callees:
 *     __security_check_cookie
 *     _vsnprintf
 *     LdrpAddUnicodeStringToSnapsBuffer
 *     LdrpEtwLogLoaderSnaps
 *     LdrpLogDbgPrint
 *     memset$thunk$772440563353939046
 *     RtlGetCurrentServiceSessionId
 *     RtlStringCchPrintfExW
 *     RtlUTF8ToUnicodeN
 */

__int64 __fastcall LdrpLogInternal(__int64 a1, __int64 a2, const char *a3, int a4, char *Format, char a6)
{
  __int64 v8; // rbx
  unsigned int v9; // edi
  int UniqueThread; // ecx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  ULONG UTF8StringByteCount; // edx
  unsigned __int16 CodePage; // cx
  unsigned __int16 **p_MultiByteTable; // r11
  unsigned __int16 DBCSCodePage; // ax
  unsigned __int16 *MultiByteTable; // r10
  unsigned __int16 *DBCSOffsets; // r15
  char *v20; // r9
  WCHAR *v21; // r8
  char *v22; // rdx
  __int64 v23; // r9
  WCHAR *v24; // r8
  __int64 v25; // rax
  _DWORD *SharedData; // rcx
  _BYTE *v27; // rcx
  va_list v28; // rdi
  __int64 result; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned __int8 *v33; // r9
  char *v34; // rcx
  signed __int32 v35[6]; // [rsp+8h] [rbp-100h] BYREF
  char Args[8]; // [rsp+38h] [rbp-D0h]
  char *v37; // [rsp+48h] [rbp-C0h]
  ULONG UnicodeStringActualByteCount[2]; // [rsp+58h] [rbp-B0h] BYREF
  va_list ArgList; // [rsp+60h] [rbp-A8h]
  __int64 v40; // [rsp+68h] [rbp-A0h]
  size_t v41; // [rsp+70h] [rbp-98h] BYREF
  const void *v42[2]; // [rsp+78h] [rbp-90h] BYREF
  const void *v43[2]; // [rsp+88h] [rbp-80h] BYREF
  char Buffer[256]; // [rsp+98h] [rbp-70h] BYREF
  wchar_t v45[128]; // [rsp+198h] [rbp+90h] BYREF
  WCHAR UnicodeStringDestination[256]; // [rsp+298h] [rbp+190h] BYREF

  ArgList = &a6;
  v8 = 2LL * a4;
  HIDWORD(v42[0]) = 0;
  HIDWORD(v43[0]) = 0;
  if ( (unsigned int)(a4 - 2) > 2 )
  {
    if ( qword_1801D77B8 )
    {
      v9 = 256;
      memset_thunk_772440563353939046(v45, 0, 0x100uLL);
      memset_thunk_772440563353939046(UnicodeStringDestination, 0, 0x200uLL);
      WORD1(v42[0]) = 256;
      v42[1] = v45;
      UnicodeStringActualByteCount[0] = 0;
      WORD1(v43[0]) = 512;
      v41 = 0LL;
      v43[1] = UnicodeStringDestination;
      memset_thunk_772440563353939046(Buffer, 0, 0x100uLL);
      UniqueThread = (int)NtCurrentTeb()->ClientId.UniqueThread;
      v37 = (&off_180178198)[v8];
      *(_DWORD *)Args = UniqueThread;
      v11 = RtlStringCchPrintfExW(v45, 0x80uLL, 0LL, &v41, 0, (wchar_t *)L"%x-%S-%S-", *(_QWORD *)Args, a3, v37);
      if ( !v11 || v11 == -2147483643 )
      {
        LOWORD(v42[0]) = 2 * (128 - v41);
        v12 = vsnprintf(Buffer, 0xFFuLL, Format, ArgList);
        if ( v12 < 0 || (unsigned __int64)v12 > 0xFE )
        {
          v13 = 1;
          Buffer[255] = 0;
        }
        else
        {
          v13 = 256 - v12;
        }
        UTF8StringByteCount = 256 - v13;
        LOWORD(v43[0]) = 2 * (256 - v13);
        _InterlockedOr(v35, 0);
        LODWORD(v40) = 65001;
        if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
        {
          CodePage = Utf8TableInfo;
          p_MultiByteTable = (unsigned __int16 **)&xmmword_1801D2070;
          DBCSCodePage = WORD6(Utf8TableInfo);
          MultiByteTable = (unsigned __int16 *)xmmword_1801D2070;
          DBCSOffsets = (unsigned __int16 *)qword_1801D2088;
        }
        else
        {
          _InterlockedOr(v35, 0);
          CodePage = GlobalRtlNlsState.CodePage;
          p_MultiByteTable = &GlobalRtlNlsState.MultiByteTable;
          DBCSCodePage = GlobalRtlNlsState.DBCSCodePage;
          MultiByteTable = GlobalRtlNlsState.MultiByteTable;
          DBCSOffsets = GlobalRtlNlsState.DBCSOffsets;
        }
        v20 = Buffer;
        v21 = UnicodeStringDestination;
        if ( CodePage == (_WORD)v40 )
        {
          if ( UTF8StringByteCount )
          {
            RtlUTF8ToUnicodeN(
              UnicodeStringDestination,
              0x200u,
              UnicodeStringActualByteCount,
              Buffer,
              UTF8StringByteCount);
          }
          else
          {
            UnicodeStringActualByteCount[0] = 0;
          }
        }
        else if ( DBCSCodePage )
        {
          while ( v9 && UTF8StringByteCount )
          {
            --v9;
            --UTF8StringByteCount;
            v31 = (unsigned __int8)*v20;
            v32 = DBCSOffsets[v31];
            if ( (_WORD)v32 )
            {
              if ( !UTF8StringByteCount )
              {
                *v21 = 0;
                LODWORD(v21) = (_DWORD)v21 + 2;
                break;
              }
              v33 = (unsigned __int8 *)(v20 + 1);
              --UTF8StringByteCount;
              *v21++ = DBCSOffsets[*v33 + v32];
              v20 = (char *)(v33 + 1);
            }
            else
            {
              *v21++ = (*p_MultiByteTable)[v31];
              ++v20;
            }
          }
          UnicodeStringActualByteCount[0] = (_DWORD)v21 - (unsigned int)UnicodeStringDestination;
        }
        else
        {
          if ( UTF8StringByteCount <= 0x100 )
          {
            v9 = UTF8StringByteCount;
          }
          UnicodeStringActualByteCount[0] = 2 * v9;
          if ( v9 )
          {
            v22 = Buffer;
            v23 = v9;
            v24 = UnicodeStringDestination;
            do
            {
              v25 = (unsigned __int8)*v22;
              ++v24;
              ++v22;
              *(v24 - 1) = MultiByteTable[v25];
              --v23;
            }
            while ( v23 );
          }
        }
        LdrpAddUnicodeStringToSnapsBuffer(v42);
        LdrpAddUnicodeStringToSnapsBuffer(v43);
      }
    }
  }
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v27 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v27 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v27
    && (NtCurrentPeb()->TracingFlags & 4) != 0
    && (!RtlGetCurrentServiceSessionId()
      ? (v34 = (_BYTE *)(&SharedUserData + 901))
      : (v34 = (char *)NtCurrentPeb()->SharedData + 555),
        *v34 < 0) )
  {
    v28 = ArgList;
    LdrpEtwLogLoaderSnaps((__int64)a3, a4, Format, ArgList);
  }
  else
  {
    v28 = ArgList;
  }
  result = (unsigned int)LdrpDebugFlags;
  v30 = LdrpLogLevelStateTable[2 * v8] | 1u;
  if ( ((unsigned int)v30 & LdrpDebugFlags) != 0 && ((LdrpDebugFlags & 0x80u) == 0 || LdrpIsSecureProcess) )
  {
    LdrpLogDbgPrint(v30, a2, a3, a4, Format, v28);
    result = (unsigned int)LdrpDebugFlags;
  }
  if ( ((unsigned int)result & dword_180179194[2 * v8]) != 0 )
  {
    __debugbreak();
  }
  return result;
}
