/*
 * XREFs of ?EnsureConnected@DispBrokerClient@@AEAAJXZ
 * Callers:
 *     ?ConnectDisplayBroker@DispBrokerClient@@QEAAJXZ
 * Callees:
 *     ??0DispBrokerClientHandle@@QEAA@PEAX@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _DXGKCALLONEXIT__lambda_ab20bd11cb5e847b50387722fd71407e____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_ab20bd11cb5e847b50387722fd71407e_::operator()
 *     DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297___
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DispBrokerClient::EnsureConnected(DispBrokerClient *this)
{
  ULONG64 v2; // rax
  int v3; // eax
  const unsigned __int16 *v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  NTSTATUS v7; // eax
  DispBrokerClientHandle *v8; // rax
  __int64 v10; // [rsp+68h] [rbp-A0h] BYREF
  DispBrokerClientHandle *v11; // [rsp+70h] [rbp-98h] BYREF
  HANDLE PortHandle; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+80h] [rbp-88h] BYREF
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v17; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v18; // [rsp+E8h] [rbp-20h]
  unsigned __int64 *p_QpcTimeStamp; // [rsp+F0h] [rbp-18h]
  unsigned int **v20[4]; // [rsp+F8h] [rbp-10h] BYREF
  char v21; // [rsp+118h] [rbp+10h]
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int16 v23[56]; // [rsp+178h] [rbp+70h] BYREF
  WCHAR SourceString[56]; // [rsp+1E8h] [rbp+E0h] BYREF

  LODWORD(v10) = 0;
  v2 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  v11 = 0LL;
  *(_QWORD *)&v17 = this;
  *((_QWORD *)&v17 + 1) = &v11;
  v18 = &v10;
  QpcTimeStamp = v2 / 0xA;
  p_QpcTimeStamp = &QpcTimeStamp;
  DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297_((__int64)v20, &v17);
  memset(v23, 0, 0x6CuLL);
  memset(SourceString, 0, 0x6CuLL);
  if ( **(_DWORD **)this )
  {
    v3 = RtlStringCchPrintfW(v23, 54LL, L"\\Sessions\\%d");
    LODWORD(v10) = v3;
    if ( v3 < 0 )
    {
      WdLogSingleEntry2(2LL, v3, 0LL);
      WdLogGlobalForLineNumber = 218;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to build the session directory path (Status = 0x%I64x).",
        (int)v10,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_14;
    }
  }
  v4 = L"%s\\BaseNamedObjects\\DispBrokerPort";
  if ( !*((_BYTE *)this + 9) )
  {
    v4 = L"%s\\Windows\\DispBrokerPort";
  }
  v5 = RtlStringCchPrintfW(SourceString, 54LL, v4, v23);
  LODWORD(v10) = v5;
  if ( v5 >= 0 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, SourceString);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    memset(&PortAttributes, 0, sizeof(PortAttributes));
    PortAttributes.MaxMessageLength = 65280LL;
    PortAttributes.Flags = 0x100000;
    Timeout.QuadPart = -150000000LL;
    PortHandle = 0LL;
    v7 = ZwAlpcConnectPort(
           &PortHandle,
           &DestinationString,
           &ObjectAttributes,
           &PortAttributes,
           0x120000u,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           &Timeout);
    LODWORD(v10) = v7;
    if ( v7 != STATUS_TIMEOUT )
    {
      if ( v7 == STATUS_USER_APC )
      {
        LODWORD(v10) = -1073741749;
        WdLogSingleEntry2(2LL, -1073741749LL, 3LL);
        WdLogGlobalForLineNumber = 263;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to connect the display broker ALPC port as current thread is being terminating, returning 0x%I64x.",
          (int)v10,
          3LL,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        if ( v7 >= 0 )
        {
          v8 = (DispBrokerClientHandle *)operator new(0x18uLL, 0x4B677844u, POOL_FLAG_PAGED);
          if ( v8 )
          {
            v11 = DispBrokerClientHandle::DispBrokerClientHandle(v8, PortHandle);
            if ( v11 )
            {
              goto LABEL_14;
            }
          }
          else
          {
            v11 = 0LL;
          }
          ZwClose(PortHandle);
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 281;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate DispBrokerClientHandle for a new ALPC port.",
            281LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v6 = -1073741801;
          goto LABEL_22;
        }
        WdLogSingleEntry2(2LL, v7, 2LL);
        WdLogGlobalForLineNumber = 270;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to connect the display broker ALPC port (Status = 0x%I64x).",
          (int)v10,
          2LL,
          0LL,
          0LL,
          0LL);
      }
LABEL_14:
      v6 = v10;
LABEL_22:
      DXGKCALLONEXIT__lambda_ab20bd11cb5e847b50387722fd71407e____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v20);
      return v6;
    }
    LODWORD(v10) = -1073741505;
    WdLogSingleEntry1(2LL, -1073741505LL);
    WdLogGlobalForLineNumber = 255;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Timeout to connect display broker ALPC port, returning 0x%I64x.",
      (int)v10,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry2(2LL, v5, 1LL);
    WdLogGlobalForLineNumber = 229;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to build the display broker ALPC port object path (Status = 0x%I64x).",
      (int)v10,
      1LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = v10;
  if ( v21 )
  {
    lambda_ab20bd11cb5e847b50387722fd71407e_::operator()(v20);
  }
  return v6;
}
