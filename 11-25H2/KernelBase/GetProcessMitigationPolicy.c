/*
 * XREFs of GetProcessMitigationPolicy @ 0x180019AD0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __cdecl GetProcessMitigationPolicy(
        HANDLE hProcess,
        PROCESS_MITIGATION_POLICY MitigationPolicy,
        PVOID lpBuffer,
        SIZE_T dwLength)
{
  unsigned int v4; // ebx
  NTSTATUS InformationProcess; // eax
  char v9; // al
  SIZE_T v10; // rdi
  __int64 v11; // xmm0_8
  __int128 v12; // xmm1
  char v13; // cl
  bool v14; // zf
  _QWORD ProcessInformation[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  int v18; // [rsp+78h] [rbp+18h] BYREF

  v4 = 0;
  v18 = 0;
  if ( MitigationPolicy != ProcessControlFlowGuardPolicy )
  {
    switch ( MitigationPolicy )
    {
      case ProcessDEPPolicy:
        if ( dwLength != 8 )
          goto LABEL_7;
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &v18, 4u, 0LL);
        if ( InformationProcess < 0 )
          goto LABEL_5;
        v9 = v18;
        if ( (v18 & 2) == 0 )
        {
          v4 = 1;
          if ( (v18 & 4) != 0 )
            v4 = 3;
        }
        *(_DWORD *)lpBuffer = v4;
        *((_BYTE *)lpBuffer + 4) = (v9 & 8) != 0;
        return 1;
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
        v17 = 0LL;
        *(_QWORD *)&v16 = 0x3333333333333307LL;
        *((_QWORD *)&v16 + 1) = 0x333333333333330LL;
        if ( dwLength < 8 )
          goto LABEL_7;
        memset_0(lpBuffer, 0, dwLength);
        v10 = (8 * dwLength) >> 2;
        if ( !v10 )
          return 1;
        v11 = v17;
        v12 = v16;
        do
        {
          v16 = v12;
          v17 = v11;
          v13 = (4 * v4) & 0x3F;
          if ( ((*((_QWORD *)&v16 + ((unsigned __int64)(4 * v4) >> 6)) >> v13) & 3) != 0 )
            *((_QWORD *)lpBuffer + ((unsigned __int64)(4 * v4) >> 6)) = *((_QWORD *)lpBuffer
                                                                        + ((unsigned __int64)(4 * v4) >> 6)) & ~(15LL << v13) | ((unsigned __int64)(v4 < 0x28 ? 3 : 0) << v13);
          ++v4;
        }
        while ( v4 < v10 );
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
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessExecuteFlags, &v18, 4u, 0LL);
        if ( InformationProcess < 0 )
          goto LABEL_5;
        v14 = (v18 & 0x40) == 0;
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
      BaseSetLastNTError((unsigned int)InformationProcess);
      return 0;
    }
  }
  else
  {
LABEL_7:
    BaseSetLastNTError(3221225485LL);
    return 0;
  }
}
