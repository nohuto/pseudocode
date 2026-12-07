/*
 * XREFs of ?SendDisplayBrokerMessage@DispBrokerClient@@QEAAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?DxgkSendDisplayBrokerMessage@@YAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 *     ?SendCachedAsyncRefreshOrientation@DXGSESSIONDATA@@QEAAJXZ
 *     ?SendCachedIddDisplayConfigRequest@DXGSESSIONDATA@@QEAAJXZ
 * Callees:
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?CacheAsyncRefreshOrientation@DXGSESSIONDATA@@QEAAXAEAU?$AlpcDatagram@$04@DispBroker@@@Z
 *     ?ReferencePort@DispBrokerClient@@AEAA?AVDispBrokerClientReference@@XZ
 *     _DXGKCALLONEXIT__lambda_4d2358d7a59f9862d39587a9c5c8147c____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_4d2358d7a59f9862d39587a9c5c8147c_::operator()
 *     DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297___
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DispBrokerClient::SendDisplayBrokerMessage(
        DispBrokerClient *this,
        ULONG a2,
        struct _PORT_MESSAGE *a3,
        struct _ALPC_MESSAGE_ATTRIBUTES *a4,
        PPORT_MESSAGE a5,
        PSIZE_T a6,
        PALPC_MESSAGE_ATTRIBUTES a7,
        PLARGE_INTEGER a8)
{
  __int64 v10; // rdx
  int v11; // r8d
  __int64 v12; // r8
  unsigned int v13; // ebx
  unsigned __int64 TotalLength; // rdx
  __int64 v15; // rax
  const wchar_t *v16; // r9
  _PORT_MESSAGE *v17; // r15
  _ALPC_MESSAGE_ATTRIBUTES *ReceiveMessageAttributes; // r13
  ULONG_PTR *BufferLength; // r14
  ULONG Length; // ecx
  LARGE_INTEGER *Timeout; // r12
  NTSTATUS v23; // eax
  NTSTATUS v24; // esi
  unsigned int *v25; // rax
  unsigned int *v26; // rax
  __int64 ReceiveMessage; // [rsp+20h] [rbp-91h]
  HANDLE *v28; // [rsp+50h] [rbp-61h] BYREF
  ULONG *v29; // [rsp+58h] [rbp-59h] BYREF
  __int128 v30; // [rsp+60h] [rbp-51h] BYREF
  DispBrokerClient *v31; // [rsp+70h] [rbp-41h]
  ULONG **v32; // [rsp+78h] [rbp-39h]
  unsigned int *v33[4]; // [rsp+80h] [rbp-31h] BYREF
  char v34; // [rsp+A0h] [rbp-11h]
  int v35; // [rsp+100h] [rbp+4Fh] BYREF
  ULONG Flags; // [rsp+108h] [rbp+57h]
  int v37; // [rsp+110h] [rbp+5Fh] BYREF
  PALPC_MESSAGE_ATTRIBUTES SendMessageAttributes; // [rsp+118h] [rbp+67h]

  SendMessageAttributes = a4;
  Flags = a2;
  v31 = this;
  *(_QWORD *)&v30 = &v35;
  v35 = -1073741811;
  *((_QWORD *)&v30 + 1) = &v37;
  v37 = 0;
  v32 = &v29;
  v29 = 0LL;
  DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297_((__int64)v33, &v30);
  v12 = v11 & 0x20000;
  if ( a3 )
  {
    TotalLength = a3->u1.s1.TotalLength;
    if ( TotalLength < 0x50 )
    {
      WdLogSingleEntry1(2LL, TotalLength);
      v15 = a3->u1.s1.TotalLength;
      v16 = L"The message is smaller than AlpcMessage (size = 0x%I64x).";
      WdLogGlobalForLineNumber = 435;
LABEL_9:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v16, v15, 0LL, 0LL, 0LL, 0LL);
LABEL_10:
      v13 = v35;
      goto LABEL_11;
    }
    v17 = a5;
    ReceiveMessageAttributes = a7;
    BufferLength = a6;
    v29 = (ULONG *)a3;
    if ( a5 )
    {
      if ( !a6 )
      {
LABEL_8:
        WdLogSingleEntry0(2LL, TotalLength, v12);
        v15 = 444LL;
        v16 = L"The parameters of the receiving message are not consistent.";
        WdLogGlobalForLineNumber = 444;
        goto LABEL_9;
      }
    }
    else if ( a6 || a7 )
    {
      goto LABEL_8;
    }
    if ( !*((_BYTE *)this + 8) )
    {
      Length = a3[1].u1.Length;
      if ( ((Length - 1) & 0xFFFFFFF6) != 0 || Length == 2 )
      {
        WdLogSingleEntry1(2LL, a3[1].u1.Length);
        ReceiveMessage = v29[10];
        WdLogGlobalForLineNumber = 460;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DisplayBroker is disabled so failing type 0x%I64x",
          ReceiveMessage,
          0LL,
          0LL,
          0LL,
          0LL);
        v13 = -1073741637;
        goto LABEL_11;
      }
    }
    Timeout = a8;
    if ( !(_DWORD)v12 )
    {
      if ( a5 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 471;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Receiving message does not mean anything when senting async message.",
          471LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_10;
      }
      if ( a8 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 480;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Timeout does not mean anything when senting async message.",
          480LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_10;
      }
    }
    DispBrokerClient::ReferencePort((__int64)this, &v28);
    if ( v28 )
    {
      v37 |= 2u;
      v23 = ZwAlpcSendWaitReceivePort(
              v28[1],
              Flags,
              a3,
              SendMessageAttributes,
              v17,
              BufferLength,
              ReceiveMessageAttributes,
              Timeout);
      v24 = v23;
      v35 = v23;
      if ( v23 == STATUS_MESSAGE_LOST )
      {
        v35 = -1073741772;
        WdLogSingleEntry2(3LL, **(unsigned int **)this, -1073741772LL);
        WdLogGlobalForLineNumber = 555;
      }
      else if ( v23 == STATUS_TIMEOUT )
      {
        v37 |= 4u;
        v35 = -1073741505;
        WdLogSingleEntry3(2LL, **(unsigned int **)this, -1073741505LL, 0LL);
        v25 = *(unsigned int **)this;
        WdLogGlobalForLineNumber = 565;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Timeout to send ALPC message to display broker in session 0x%I64x, returning 0x%I64x.",
          *v25,
          v35,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        if ( v23 >= 0 )
        {
          DispBrokerClientReference::Assign(&v28, 0LL);
          v13 = v24;
          goto LABEL_11;
        }
        WdLogSingleEntry3(2LL, **(unsigned int **)this, v23, 1LL);
        v26 = *(unsigned int **)this;
        WdLogGlobalForLineNumber = 573;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to send ALPC message to display broker in session 0x%I64x (Status = 0x%I64x).",
          *v26,
          v35,
          1LL,
          0LL,
          0LL);
      }
    }
    else
    {
      if ( v29[10] == 5 && a3->u1.s1.TotalLength >= 0x60u )
      {
        DXGSESSIONDATA::CacheAsyncRefreshOrientation(*(_QWORD *)this, v29);
      }
      v35 = -1073741772;
      WdLogSingleEntry2(3LL, **(unsigned int **)this, -1073741772LL);
      WdLogGlobalForLineNumber = 531;
    }
    v13 = v35;
    DispBrokerClientReference::Assign(&v28, 0LL);
LABEL_11:
    DXGKCALLONEXIT__lambda_4d2358d7a59f9862d39587a9c5c8147c____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v33);
    return v13;
  }
  WdLogSingleEntry0(2LL, v10, v12);
  WdLogGlobalForLineNumber = 425;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Caller did not specified the message to be sent to display broker.",
    425LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v13 = v35;
  if ( v34 )
  {
    lambda_4d2358d7a59f9862d39587a9c5c8147c_::operator()(v33);
  }
  return v13;
}
