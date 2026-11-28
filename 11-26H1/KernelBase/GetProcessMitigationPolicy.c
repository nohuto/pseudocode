/*
 * XREFs of GetProcessMitigationPolicy @ 0x1800BF5B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

BOOL __cdecl GetProcessMitigationPolicy(
        HANDLE hProcess,
        PROCESS_MITIGATION_POLICY MitigationPolicy,
        PVOID lpBuffer,
        SIZE_T dwLength)
{
  int InformationProcess; // eax
  BOOL result; // eax
  char v8; // cl
  int v9; // eax
  unsigned int v10; // r9d
  SIZE_T v11; // rbx
  unsigned __int64 v12; // r10
  char v13; // cl
  bool v14; // zf
  _QWORD ProcessInformation[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v16[4]; // [rsp+40h] [rbp-20h]
  int v17; // [rsp+88h] [rbp+28h] BYREF

  v17 = 0;
  if ( MitigationPolicy != ProcessControlFlowGuardPolicy )
  {
    switch ( MitigationPolicy )
    {
      case ProcessDEPPolicy:
        if ( dwLength != 8 )
          goto LABEL_7;
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &v17, 4u, 0LL);
        if ( InformationProcess < 0 )
          goto LABEL_5;
        v8 = v17;
        if ( (v17 & 2) != 0 )
        {
          v9 = 0;
        }
        else
        {
          v9 = 1;
          if ( (v17 & 4) != 0 )
            v9 = 3;
        }
        *(_DWORD *)lpBuffer = v9;
        result = 1;
        *((_BYTE *)lpBuffer + 4) = (v8 & 8) != 0;
        return result;
      case ProcessASLRPolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 1;
        goto LABEL_4;
      case ProcessDynamicCodePolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 2;
        goto LABEL_4;
      case ProcessStrictHandleCheckPolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 3;
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, ProcessInformation, 8u, 0LL);
        if ( InformationProcess < 0 )
          goto LABEL_5;
        goto LABEL_13;
      case ProcessSystemCallDisablePolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 4;
        goto LABEL_4;
      case ProcessMitigationOptionsMask:
        if ( dwLength < 8 )
          goto LABEL_7;
        memset_0(lpBuffer, 0, dwLength);
        v10 = 0;
        v11 = (8 * dwLength) >> 2;
        if ( !v11 )
          return 1;
        do
        {
          v16[0] = 0x3333333333333307LL;
          v12 = (unsigned __int64)(4 * v10) >> 6;
          v13 = (4 * v10) & 0x3F;
          v16[1] = 0x333333333333330LL;
          v16[2] = 0LL;
          if ( ((v16[v12] >> v13) & 3) != 0 )
            *((_QWORD *)lpBuffer + v12) = ((unsigned __int64)(v10 < 0x28 ? 3 : 0) << v13) | ~(15LL << v13) & *((_QWORD *)lpBuffer + v12);
          ++v10;
        }
        while ( v10 < v11 );
        return 1;
      case ProcessExtensionPointDisablePolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 6;
        goto LABEL_4;
      case ProcessSignaturePolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 8;
        goto LABEL_4;
      case ProcessFontDisablePolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 9;
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, ProcessInformation, 8u, 0LL);
        if ( InformationProcess < 0 )
          goto LABEL_5;
        goto LABEL_13;
      case ProcessImageLoadPolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 10;
        goto LABEL_4;
      case ProcessSystemCallFilterPolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 11;
        goto LABEL_4;
      case ProcessPayloadRestrictionPolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 12;
        goto LABEL_4;
      case ProcessChildProcessPolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 13;
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, ProcessInformation, 8u, 0LL);
        if ( InformationProcess < 0 )
          goto LABEL_5;
        goto LABEL_13;
      case ProcessSideChannelIsolationPolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 14;
        goto LABEL_4;
      case ProcessUserShadowStackPolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 15;
        goto LABEL_4;
      case ProcessRedirectionTrustPolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 16;
        goto LABEL_4;
      case ProcessUserPointerAuthPolicy:
        ProcessInformation[0] = 0LL;
        if ( dwLength != 4 )
          goto LABEL_7;
        LODWORD(ProcessInformation[0]) = 17;
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, ProcessInformation, 8u, 0LL);
        if ( InformationProcess < 0 )
          goto LABEL_5;
        goto LABEL_13;
      case ProcessSEHOPPolicy:
        if ( dwLength != 4 )
          goto LABEL_7;
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &v17, 4u, 0LL);
        if ( InformationProcess < 0 )
          goto LABEL_5;
        v14 = (v17 & 0x40) == 0;
        *(_DWORD *)lpBuffer = 0;
        if ( v14 )
          *(_DWORD *)lpBuffer = 1;
        return 1;
      default:
        goto LABEL_7;
    }
  }
  ProcessInformation[0] = 0LL;
  if ( dwLength == 4 )
  {
    LODWORD(ProcessInformation[0]) = 7;
LABEL_4:
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessMitigationPolicy, ProcessInformation, 8u, 0LL);
    if ( InformationProcess >= 0 )
    {
LABEL_13:
      *(_DWORD *)lpBuffer = HIDWORD(ProcessInformation[0]);
      return 1;
    }
    else
    {
LABEL_5:
      BaseSetLastNTError(InformationProcess);
      return 0;
    }
  }
  else
  {
LABEL_7:
    BaseSetLastNTError(-1073741811);
    return 0;
  }
}
