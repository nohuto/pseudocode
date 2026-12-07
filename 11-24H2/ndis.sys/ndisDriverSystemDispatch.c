/*
 * XREFs of ndisDriverSystemDispatch
 * Callers:
 *     ndisDispatchRequest
 * Callees:
 *     ndisEtwRegisterGuids
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qql
 */

__int64 __fastcall ndisDriverSystemDispatch(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  unsigned int v5; // r14d
  __int64 v6; // rdi
  unsigned __int8 *v7; // rsi
  __int64 v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-40h]
  unsigned int v11; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v11 = 0;
  v5 = *(_DWORD *)(v2 + 24);
  v6 = *(_QWORD *)(v2 + 32);
  v7 = (unsigned __int8 *)(v2 + 1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xCu,
      (LPGUID)&WPP_ce2236d9402e332d9fc244d3ef4316e6_Traceguids,
      a1,
      a2,
      *v7);
  }
  switch ( *v7 )
  {
    case 4u:
      if ( v5 < 0x30 || !v6 || *(_DWORD *)v6 < 0x30u )
      {
        goto LABEL_26;
      }
      v8 = *(_QWORD *)(v6 + 24) - *(_QWORD *)&ndisControlGuid.Data1;
      if ( !v8 )
      {
        v8 = *(_QWORD *)(v6 + 32) - *(_QWORD *)ndisControlGuid.Data4;
      }
      if ( v8 )
      {
LABEL_26:
        v3 = -1073741811;
      }
      else
      {
        qword_1401220D0 = *(_QWORD *)(v6 + 8);
        byte_1401220CC = BYTE2(qword_1401220D0);
        ndisLogger = HIDWORD(qword_1401220D0);
        if ( (qword_1401220D0 & 0x800000000LL) != 0 )
        {
          LOBYTE(dword_1401220D8) = 1;
        }
        if ( (qword_1401220D0 & 0x100000000LL) != 0 )
        {
          BYTE1(dword_1401220D8) = 1;
        }
        if ( (qword_1401220D0 & 0x200000000LL) != 0 )
        {
          BYTE2(dword_1401220D8) = 1;
        }
        if ( (qword_1401220D0 & 0x400000000LL) != 0 )
        {
          HIBYTE(dword_1401220D8) = 1;
        }
        if ( (qword_1401220D0 & 0x1000000000LL) != 0 )
        {
          LOBYTE(word_1401220DC) = 1;
        }
        if ( (qword_1401220D0 & 0x2000000000LL) != 0 )
        {
          HIBYTE(word_1401220DC) = 1;
        }
      }
      break;
    case 5u:
      byte_1401220CC = 0;
      ndisLogger = 0;
      qword_1401220D0 = 0LL;
      dword_1401220D8 = 0;
      word_1401220DC = 0;
      *(_QWORD *)(a2 + 56) = 0LL;
      break;
    case 0xBu:
      v3 = ndisEtwRegisterGuids((char *)v6, v5, &v11);
      *(_QWORD *)(a2 + 56) = v11;
      break;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = v3;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xDu,
      (LPGUID)&WPP_ce2236d9402e332d9fc244d3ef4316e6_Traceguids,
      v10);
  }
  return v3;
}
