/*
 * XREFs of LdrpLogDllState
 * Callers:
 *     _LdrpInitialize
 *     ApiSetQueryApiSetPresence
 *     AvrfMiniLoadDll
 *     LdrpCorProcessImports
 *     LdrpInitializeNode
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializeProcess
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadKnownDll
 *     LdrpMapDllNtFileName
 *     LdrpMapDllWithSectionHandle
 *     LdrpPreprocessDllName
 *     LdrpProcessMappedModule
 *     LdrpSendPostSnapNotifications
 *     LdrpSnapKernelBaseExtensions
 *     LdrpSnapModule
 * Callees:
 *     LdrpLogEtwEvent
 *     RtlGetCurrentServiceSessionId
 */

int __fastcall LdrpLogDllState(int a1, __int64 a2, unsigned __int16 a3)
{
  _DWORD *SharedData; // r9
  struct _PEB *v7; // rax
  _BYTE *v8; // rcx

  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v7 = (struct _PEB *)((char *)NtCurrentPeb()->SharedData + 554);
  }
  else
  {
    v7 = (struct _PEB *)(&SharedUserData + 900);
  }
  if ( v7->InheritedAddressSpace )
  {
    v7 = NtCurrentPeb();
    if ( (v7->TracingFlags & 4) != 0 )
    {
      LODWORD(v7) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v7 )
      {
        v7 = NtCurrentPeb();
        v8 = (char *)v7->SharedData + 555;
      }
      else
      {
        v8 = (_BYTE *)(&SharedUserData + 901);
      }
      if ( (*v8 & 0x20) != 0 )
      {
        LODWORD(v7) = LdrpLogEtwEvent(a3, a1, 0, 0, a2, 0LL);
      }
    }
  }
  return (int)v7;
}
