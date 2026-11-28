/*
 * XREFs of PerfpRegisterCounterSet @ 0x18009B878
 * Callers:
 *     PerfpAddCounterSet @ 0x18009A884 (PerfpAddCounterSet.c)
 * Callees:
 *     StringCbPrintfW @ 0x18009BAF8 (StringCbPrintfW.c)
 *     PcwRegisterCounterSet @ 0x18009BB80 (PcwRegisterCounterSet.c)
 *     McTemplateU0jj_EtwEventWriteTransfer @ 0x18015A7B8 (McTemplateU0jj_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

ULONG __fastcall PerfpRegisterCounterSet(char *Context)
{
  char *v1; // r15
  int v3; // edx
  int v4; // r8d
  int v5; // r9d
  int v6; // r10d
  int v7; // r11d
  int v8; // ebx
  int v9; // edi
  int v10; // esi
  __int64 v11; // r9
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  PTP_IO *v15; // rbx
  NTSTATUS v16; // edi
  NTSTATUS v18; // ecx
  int v19; // [rsp+50h] [rbp-B8h]
  int v20; // [rsp+68h] [rbp-A0h]
  int v21; // [rsp+70h] [rbp-98h]
  HANDLE FileHandle; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v23[2]; // [rsp+80h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-38h] BYREF
  wchar_t pszDest[40]; // [rsp+E8h] [rbp-20h] BYREF

  FileHandle = 0LL;
  v1 = Context + 192;
  v23[0] = 1966108LL;
  v23[1] = L"\\Device\\PcwDrv";
  *(&ObjectAttributes.Attributes + 1) = 0;
  v3 = (unsigned __int8)Context[205];
  v4 = (unsigned __int8)Context[204];
  v5 = (unsigned __int8)Context[203];
  v6 = (unsigned __int8)Context[202];
  v7 = (unsigned __int8)Context[201];
  v8 = (unsigned __int8)Context[200];
  v9 = *((unsigned __int16 *)Context + 99);
  v10 = *((unsigned __int16 *)Context + 98);
  *(&ObjectAttributes.Length + 1) = 0;
  v21 = (unsigned __int8)Context[207];
  v20 = (unsigned __int8)Context[206];
  v19 = v5;
  v11 = *((unsigned int *)Context + 48);
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  StringCbPrintfW(
    pszDest,
    0x50uLL,
    L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    v11,
    v10,
    v9,
    v8,
    v7,
    v6,
    v19,
    v4,
    v3,
    v20,
    v21);
  RtlInitUnicodeString(&DestinationString, pszDest);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v23;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v12 = NtOpenFile(&FileHandle, 1u, &ObjectAttributes, &IoStatusBlock, 7u, 0);
  if ( v12 < 0 )
  {
    if ( v12 == -1073741772 )
    {
      *((_QWORD *)Context + 20) = 0LL;
      *((_QWORD *)Context + 21) = 0LL;
      if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 0x20) != 0 )
        McTemplateU0jj_EtwEventWriteTransfer(v14, v13, Context + 208, v1);
      return 0;
    }
    v18 = v12;
  }
  else
  {
    v15 = (PTP_IO *)(Context + 160);
    v16 = TpAllocIoCompletion(
            (PTP_IO *)Context + 20,
            FileHandle,
            (PTP_IO_CALLBACK)PerfpNotificationCallback,
            Context,
            0LL);
    if ( v16 < 0 )
    {
      NtClose(FileHandle);
    }
    else
    {
      TpStartAsyncIoOperation(*v15);
      v16 = PcwRegisterCounterSet(Context + 168);
      NtClose(FileHandle);
      if ( v16 >= 0 )
        return 0;
      TpCancelAsyncIoOperation(*v15);
      TpReleaseIoCompletion(*v15);
    }
    v18 = v16;
  }
  return RtlNtStatusToDosError(v18);
}
