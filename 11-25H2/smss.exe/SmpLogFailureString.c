/*
 * XREFs of SmpLogFailureString
 * Callers:
 *     SmpBuildSubSystemLists
 *     SmpCleanupStalePageFiles
 *     SmpConfigureEnvironment
 *     SmpConfigureObjectDirectories
 *     SmpCreateDynamicEnvironmentVariables
 *     SmpCreatePagingFile
 *     SmpCreatePagingFileDescriptor
 *     SmpCreateVolumeDescriptor
 *     SmpDeleteFile
 *     SmpExecuteCommand
 *     SmpExecuteImage
 *     SmpGetPagingFileSize
 *     SmpInit
 *     SmpInitializeDosDevices
 *     SmpInitializeKnownDllsInternal
 *     SmpLoadDataFromRegistry
 *     SmpLoadDeferredSubsystem
 *     SmpLoadSubSystem
 *     SmpOpenKnownDllsHandles
 *     SmpParseCommandLine
 *     SmpProcessFileRenames
 *     SmpRunSecureKernelTrustlets
 *     SmpStartServerSilo
 *     SmpTrimPagingFileExtents
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystem
 *     SmscpLoadSubSystemsForMuSession
 *     wmain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmpInternalLogFailure
 */

_OWORD *__fastcall SmpLogFailureString(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v8; // rbx
  __int64 v9; // r11
  _WORD *v10; // r10
  __int16 v11; // ax
  _WORD *v12; // rax
  _BYTE v14[64]; // [rsp+20h] [rbp-F8h] BYREF
  _BYTE v15[160]; // [rsp+60h] [rbp-B8h] BYREF

  memset_0(v14, 0, 0xE0uLL);
  if ( a3 )
  {
    v8 = a3 - (_QWORD)v15;
    v9 = 64LL;
    v10 = v15;
    do
    {
      if ( v9 == -2147483582 )
      {
        break;
      }
      v11 = *(_WORD *)((char *)v10 + v8);
      if ( !v11 )
      {
        break;
      }
      *v10++ = v11;
      --v9;
    }
    while ( v9 );
    v12 = v10 - 1;
    if ( v9 )
    {
      v12 = v10;
    }
    *v12 = 0;
  }
  return SmpInternalLogFailure(a1, a2, a4, (__int64)v14);
}
