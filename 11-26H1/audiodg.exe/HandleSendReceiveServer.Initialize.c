/*
 * XREFs of ?Initialize@HandleSendReceiveServer@@QEAAJPEAPEAG@Z
 * Callers:
 *     ?StartALPCHandleServer@@YAJPEAUEventHandleReceivedHandler@@KPEAPEAVHandleSendReceiveServer@@PEAPEAG@Z
 * Callees:
 *     ?SecurityCreateSecurityDescriptor@HandleSendReceiveServer@@AEAAJPEAPEAX@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall HandleSendReceiveServer::Initialize(HandleSendReceiveServer *this, unsigned __int16 **a2)
{
  HandleSendReceiveServer *v2; // rsi
  unsigned __int16 *v3; // rax
  unsigned __int16 *v4; // rdi
  ULONG v5; // eax
  ULONG v6; // r14d
  int v7; // ebx
  HandleSendReceiveServer *v8; // rcx
  int inited; // esi
  HLOCAL v10; // r12
  int v11; // r15d
  int v12; // r13d
  HANDLE *v13; // rax
  NTSTATUS v14; // eax
  signed int LastError; // eax
  ULONG v16; // eax
  char *Thread; // rax
  signed int v18; // eax
  LPDWORD lpThreadId; // [rsp+28h] [rbp-A1h]
  __int64 Seed; // [rsp+30h] [rbp-99h] BYREF
  HandleSendReceiveServer *v22; // [rsp+38h] [rbp-91h]
  HLOCAL hMem; // [rsp+40h] [rbp-89h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-81h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-51h] BYREF
  unsigned __int16 **v26; // [rsp+88h] [rbp-41h]
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+90h] [rbp-39h] BYREF

  v26 = a2;
  v22 = this;
  v2 = this;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset_0(&PortAttributes, 0, sizeof(PortAttributes));
  hMem = 0LL;
  DestinationString = 0LL;
  v3 = (unsigned __int16 *)CoTaskMemAlloc(0x80uLL);
  v4 = v3;
  if ( v3 )
  {
    *v3 = 0;
    LODWORD(Seed) = SharedUserData.TickCount.LowPart;
    do
    {
      v5 = RtlRandomEx((PULONG)&Seed);
      v6 = v5;
    }
    while ( !v5 );
    v7 = StringCchPrintfW(
           v4,
           0x40uLL,
           L"%ws%ws%ld",
           L"\\BaseNamedObjects\\",
           L"AudioEngineDuplicateHandleApiPort",
           v5,
           Seed);
    if ( v7 >= 0 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v4);
      if ( inited < 0 )
      {
        goto LABEL_15;
      }
      v7 = HandleSendReceiveServer::SecurityCreateSecurityDescriptor(v8, &hMem);
      if ( v7 >= 0 )
      {
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
        v10 = hMem;
        ObjectAttributes.SecurityDescriptor = hMem;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        v11 = 0;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.SecurityQualityOfService = 0LL;
        memset_0(&PortAttributes, 0, sizeof(PortAttributes));
        v12 = 3;
        v13 = (HANDLE *)((char *)v22 + 8);
        PortAttributes.MaxMessageLength = 48LL;
        for ( hMem = (char *)v22 + 8; ; v13 = (HANDLE *)hMem )
        {
          v14 = NtAlpcCreatePort(v13, &ObjectAttributes, &PortAttributes);
          inited = v14;
          if ( v14 != STATUS_OBJECT_NAME_EXISTS && v14 != STATUS_OBJECT_NAME_COLLISION )
          {
            break;
          }
          LODWORD(Seed) = 0;
          if ( ++v11 && !v6 )
          {
            v7 = -2147024809;
            break;
          }
          if ( v11 )
          {
            v16 = v11 + v6;
          }
          else
          {
            LODWORD(Seed) = SharedUserData.TickCount.LowPart;
            do
            {
              v16 = RtlRandomEx((PULONG)&Seed);
            }
            while ( !v16 );
            v6 = v16;
          }
          LODWORD(lpThreadId) = v16;
          v7 = StringCchPrintfW(
                 v4,
                 0x40uLL,
                 L"%ws%ws%ld",
                 L"\\BaseNamedObjects\\",
                 L"AudioEngineDuplicateHandleApiPort",
                 lpThreadId,
                 Seed);
          if ( v7 < 0 )
          {
            break;
          }
          if ( RtlInitUnicodeStringEx(&DestinationString, v4) < 0 )
          {
            break;
          }
          --v12;
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.SecurityDescriptor = v10;
          ObjectAttributes.SecurityQualityOfService = 0LL;
          if ( v12 <= 0 )
          {
            break;
          }
        }
        LocalFree(v10);
        if ( inited < 0 )
        {
LABEL_15:
          RtlSetLastWin32ErrorAndNtStatusFromNtStatus(inited);
          LastError = GetLastError();
          v7 = LastError;
          if ( LastError > 0 )
          {
            v7 = (unsigned __int16)LastError | 0x80070000;
          }
          CoTaskMemFree(v4);
          v4 = 0LL;
        }
      }
      v2 = v22;
    }
    if ( v7 < 0 )
    {
      goto LABEL_13;
    }
    Thread = (char *)CreateThread(0LL, 0LL, HandleSendReceiveServer::AeServerApiProc, v2, 0, 0LL);
    *((_QWORD *)v2 + 5) = Thread;
    if ( (unsigned __int64)(Thread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      *v26 = v4;
      return (unsigned int)v7;
    }
    v18 = GetLastError();
    v7 = v18;
    if ( v18 > 0 )
    {
      v7 = (unsigned __int16)v18 | 0x80070000;
    }
    if ( v7 < 0 )
    {
LABEL_13:
      if ( v4 )
      {
        CoTaskMemFree(v4);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
