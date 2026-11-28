/*
 * XREFs of CreateEventA @ 0x180026560
 * Callers:
 *     BasepRemotePrefetchSource @ 0x1800BB2DC (BasepRemotePrefetchSource.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x1800F8AC0 (BasepCopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x1800FF324 (BasepProcessNameGrafting.c)
 *     BasepGetNextSparseRange @ 0x180100B74 (BasepGetNextSparseRange.c)
 *     SetupComm @ 0x180100F30 (SetupComm.c)
 *     GetCommModemStatus @ 0x180106220 (GetCommModemStatus.c)
 *     SetCommMask @ 0x18010ABE0 (SetCommMask.c)
 *     BasepRequestCompressedTrafficForFile @ 0x18010DEDC (BasepRequestCompressedTrafficForFile.c)
 *     GetCommState @ 0x18010FFC0 (GetCommState.c)
 *     GetCommProperties @ 0x180113800 (GetCommProperties.c)
 *     WaitCommEvent @ 0x180113A50 (WaitCommEvent.c)
 *     SetCommTimeouts @ 0x180113E20 (SetCommTimeouts.c)
 *     PurgeComm @ 0x1801141B0 (PurgeComm.c)
 *     ClearCommBreak @ 0x1801142B0 (ClearCommBreak.c)
 *     BasepCheckCopyChunkFile @ 0x180114570 (BasepCheckCopyChunkFile.c)
 *     BasepOpenRestartableFile @ 0x180117264 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x1801194C4 (BasepWriteRestartState.c)
 *     BasepCsvEnableDirectIO @ 0x18011A334 (BasepCsvEnableDirectIO.c)
 *     EscapeCommFunction @ 0x18011A540 (EscapeCommFunction.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18011AE60 (BasepCsvCheckCopyChunkFile.c)
 *     TransmitCommChar @ 0x18012CB50 (TransmitCommChar.c)
 *     BasepDisableLocalFileBuffering @ 0x180136598 (BasepDisableLocalFileBuffering.c)
 *     GetCommConfig @ 0x18018B2F0 (GetCommConfig.c)
 *     GetCommMask @ 0x18018B560 (GetCommMask.c)
 *     GetCommTimeouts @ 0x18018B920 (GetCommTimeouts.c)
 *     SetCommConfig @ 0x18018BBB0 (SetCommConfig.c)
 *     SetCommState @ 0x18018BCA0 (SetCommState.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseGetNamedObjectDirectory @ 0x18007B140 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HANDLE __stdcall CreateEventA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCSTR lpName)
{
  __int64 v6; // rdi
  int v7; // r14d
  _OBJECT_ATTRIBUTES *v8; // r8
  int NamedObjectDirectory; // eax
  ULONG v10; // ecx
  HANDLE v11; // rdi
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // r15
  int v14; // esi
  __int64 v16; // r8
  NTSTATUS v17; // eax
  HANDLE EventHandle; // [rsp+30h] [rbp-39h] BYREF
  PCWSTR SourceString[2]; // [rsp+38h] [rbp-31h] BYREF
  _STRING v20; // [rsp+48h] [rbp-21h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v22[48]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+7Fh] BYREF

  v6 = bManualReset;
  if ( bInitialState )
  {
    v7 = 2;
    LOBYTE(v6) = bManualReset + 2;
  }
  else
  {
    v7 = 0;
  }
  *(_OWORD *)SourceString = 0LL;
  if ( lpName )
  {
    v20 = 0LL;
    if ( RtlInitAnsiStringEx(&v20, lpName) < 0 )
      goto LABEL_32;
    LOBYTE(v16) = 1;
    v17 = ((__int64 (__fastcall *)(PCWSTR *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
            SourceString,
            &v20,
            v16);
    if ( v17 >= 0 )
      goto LABEL_4;
    if ( v17 == -2147483643 )
LABEL_32:
      RtlSetLastWin32Error(0xCEu);
    else
      BaseSetLastNTError(v17);
    return 0LL;
  }
LABEL_4:
  EventHandle = 0LL;
  memset(v22, 0, 44);
  DestinationString = 0LL;
  if ( SourceString[1] )
  {
    RtlInitUnicodeString(&DestinationString, SourceString[1]);
    v23 = 0LL;
    if ( lpEventAttributes )
    {
      lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
      v14 = lpEventAttributes->bInheritHandle ? 2 : 0;
    }
    else
    {
      v14 = 0;
      lpSecurityDescriptor = 0LL;
    }
    NamedObjectDirectory = BaseGetNamedObjectDirectory(&v23);
    if ( NamedObjectDirectory < 0 )
    {
      v8 = 0LL;
    }
    else
    {
      *(_QWORD *)&v22[8] = v23;
      *(_QWORD *)&v22[16] = &DestinationString;
      *(_DWORD *)v22 = 48;
      *(_DWORD *)&v22[24] = v14 | 0x80;
      *(_OWORD *)&v22[32] = (unsigned __int64)lpSecurityDescriptor;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(v22);
      v8 = (_OBJECT_ATTRIBUTES *)v22;
      NamedObjectDirectory = 0;
    }
    if ( NamedObjectDirectory < 0 )
      goto LABEL_22;
  }
  else if ( lpEventAttributes )
  {
    bInheritHandle = lpEventAttributes->bInheritHandle;
    *(_DWORD *)v22 = 48;
    *(_OWORD *)&v22[32] = (unsigned __int64)lpEventAttributes->lpSecurityDescriptor;
    *(_QWORD *)&v22[8] = 0LL;
    *(_DWORD *)&v22[24] = bInheritHandle ? 2 : 0;
    *(_QWORD *)&v22[16] = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(v22);
    v8 = (_OBJECT_ATTRIBUTES *)v22;
  }
  else
  {
    v8 = 0LL;
  }
  NamedObjectDirectory = NtCreateEvent(&EventHandle, 0x1F0003u, v8, (EVENT_TYPE)!(v6 & 1), v7 != 0);
  if ( NamedObjectDirectory >= 0 )
  {
    if ( NamedObjectDirectory == 0x40000000 )
      v10 = 183;
    else
      v10 = 0;
    RtlSetLastWin32Error(v10);
    v11 = EventHandle;
    goto LABEL_23;
  }
LABEL_22:
  BaseSetLastNTError(NamedObjectDirectory);
  v11 = 0LL;
LABEL_23:
  if ( lpName )
    RtlFreeUnicodeString((PUNICODE_STRING)SourceString);
  return v11;
}
