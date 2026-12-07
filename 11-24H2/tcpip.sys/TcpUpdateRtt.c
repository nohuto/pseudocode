/*
 * XREFs of TcpUpdateRtt
 * Callers:
 *     TcpDequeueTcbSend
 *     TcpReceiveSack
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall TcpUpdateRtt(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v4; // r10d
  int v5; // eax
  unsigned int v6; // r9d
  int v7; // r8d
  int v8; // edx
  NTSTATUS result; // eax
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // [rsp+20h] [rbp-48h]
  int v13; // [rsp+28h] [rbp-40h]
  int v14; // [rsp+30h] [rbp-38h]
  GUID v15; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a3 + 28);
  v4 = 30000000;
  if ( a2 <= 0x1C9C380 )
  {
    v4 = a2;
  }
  if ( v3 == -1 || v4 < v3 )
  {
    *(_DWORD *)(a3 + 28) = v4;
  }
  v5 = *(_DWORD *)(a1 + 808);
  if ( (v5 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 720) = v4;
    *(_DWORD *)(a1 + 808) = v5 | 1;
    *(_DWORD *)(a1 + 712) = 8 * v4;
    *(_DWORD *)(a1 + 716) = 2 * v4;
LABEL_11:
    *(_DWORD *)(a1 + 724) = v4;
    goto LABEL_12;
  }
  v6 = *(_DWORD *)(a1 + 716);
  v7 = v4 - (*(_DWORD *)(a1 + 712) >> 3);
  v8 = (*(_DWORD *)(a1 + 712) >> 3) - v4;
  *(_DWORD *)(a1 + 712) += v7;
  if ( v7 >= 0 )
  {
    v8 = v7;
  }
  *(_DWORD *)(a1 + 716) = v6 + v8 - (v6 >> 2);
  if ( *(_DWORD *)(a1 + 720) > v4 )
  {
    *(_DWORD *)(a1 + 720) = v4;
  }
  if ( *(_DWORD *)(a1 + 724) < v4 )
  {
    goto LABEL_11;
  }
LABEL_12:
  result = *(unsigned __int16 *)(a1 + 776);
  if ( (_WORD)result && (result & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 100LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 88LL) = v4 / 0x3E8;
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
    result = *(_DWORD *)(v11 + 88);
    *(_DWORD *)(v11 + 96) += result;
  }
  if ( dword_140229424 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(unsigned __int8 *)(a1 + 804), (result & 0x80u) != 0) )
    {
      if ( (unk_1402339C2 & 0x40) != 0 )
      {
        v14 = *(_DWORD *)(a1 + 712) >> 3;
        v10 = *(_DWORD *)(a1 + 716) >> 2;
        *(_QWORD *)&v15.Data1 = a1;
        v13 = v10;
        v12 = v4;
        *(_QWORD *)v15.Data4 = 0LL;
        return McTemplateK0pqqq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_DATA_TRANSFER_RTT_SAMPLE,
                 &v15,
                 a1,
                 v12,
                 v13,
                 v14);
      }
    }
  }
  return result;
}
