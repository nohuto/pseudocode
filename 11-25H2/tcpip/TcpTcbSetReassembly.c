/*
 * XREFs of TcpTcbSetReassembly @ 0x1400A5150
 * Callers:
 *     TcpTcbReassemblyEmptyList @ 0x1400A3698 (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyClearDsack @ 0x1400A3C64 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblySetDsack @ 0x1400A3CA4 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400A3D80 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1400A4370 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400A4940 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140154B2C (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpQueryTimerTcb @ 0x1400F2530 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpTcbSetReassembly(__int64 a1, char a2)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // r11d
  char v6; // r9
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // r10d
  int v12; // edi
  int v13; // ecx
  int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // edx
  int v18; // ecx
  int v19; // r8d
  unsigned int LockArray_high; // esi
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v22; // r9
  __int64 v23; // [rsp+28h] [rbp-30h]
  int v24; // [rsp+28h] [rbp-30h]
  int v25; // [rsp+28h] [rbp-30h]
  __int64 v26; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 124) ^= ((unsigned __int8)*(_DWORD *)(a1 + 124) ^ (unsigned __int8)(16 * a2)) & 0x10;
  if ( (a2 & 1) != 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A3 & 8) != 0 )
    {
      v25 = 0;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_ENTRY,
        (unsigned int)&v26,
        a1,
        *(_DWORD *)(a1 + 528),
        v25,
        a1,
        0LL);
    }
    v3 = *(_QWORD *)(a1 + 936);
    if ( !*(_BYTE *)(v3 + 34)
      && 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit
      && *(_DWORD *)(v3 + 24) > (unsigned int)(4 * *(_DWORD *)(a1 + 176)) )
    {
      v5 = *(_DWORD *)(a1 + 112);
      v6 = *(_BYTE *)(a1 + 752);
      if ( v5 >= 4 )
      {
        v8 = *(unsigned __int16 *)(a1 + 778);
        v9 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
        if ( v8 <= v9 )
          v8 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
        v10 = v9 + 56;
        v7 = v8 << v6;
        if ( v10 > v7 )
          v7 = v10;
      }
      else
      {
        v7 = *(unsigned __int16 *)(a1 + 780) << v6;
      }
      v11 = *(_DWORD *)(a1 + 772);
      v12 = 1000;
      if ( v11 - 1 > 0xFFFFFFFD || (v13 = *(_DWORD *)(a1 + 748), v11 >= v13 + v7) )
      {
        if ( v5 >= 4
          || *(_WORD *)(a1 + 780) != 1000
          || *(_BYTE *)(a1 + 789) != 4
          || (v13 = *(_DWORD *)(a1 + 748), v13 + v7 <= 0x5208) )
        {
LABEL_42:
          if ( v7 >= 0x3E9 )
          {
LABEL_60:
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
            *(_BYTE *)(*(_QWORD *)(a1 + 936) + 34LL) = 1;
            v22 = MicrosecondCount / 0x3E8;
            *(_DWORD *)(*(_QWORD *)(a1 + 936) + 40LL) = v12 + MicrosecondCount / 0x3E8;
            *(_DWORD *)(*(_QWORD *)(a1 + 936) + 36LL) = *(_DWORD *)(a1 + 528)
                                                      + (*(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) >> 1);
            if ( !*(_DWORD *)(a1 + 1184) || (int)TcpQueryTimerTcb(a1, 129LL) > v12 )
              TcpStartTimerTcbInternal(a1, 129, v12, v22, LockArray_high, 8);
            return;
          }
          if ( v5 >= 4 )
          {
            v16 = *(unsigned __int16 *)(a1 + 778);
            v17 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
            if ( v16 <= v17 )
              v16 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
            v15 = v16 << *(_BYTE *)(a1 + 752);
            if ( v17 + 56 > v15 )
              v15 = v17 + 56;
          }
          else
          {
            v15 = *(unsigned __int16 *)(a1 + 780) << v6;
          }
          if ( v11 - 1 > 0xFFFFFFFD || (v18 = *(_DWORD *)(a1 + 748), v11 >= v18 + v15) )
          {
            if ( v5 >= 4
              || *(_WORD *)(a1 + 780) != 1000
              || *(_BYTE *)(a1 + 789) != 4
              || (v18 = *(_DWORD *)(a1 + 748), v18 + v15 <= 0x5208) )
            {
LABEL_58:
              v12 = v15;
              if ( v15 > 0xEA60 )
                v12 = 60000;
              goto LABEL_60;
            }
            v19 = 21000;
          }
          else
          {
            v19 = *(_DWORD *)(a1 + 772);
          }
          v15 = v19 - v18;
          goto LABEL_58;
        }
        v14 = 21000;
      }
      else
      {
        v14 = *(_DWORD *)(a1 + 772);
      }
      v7 = v14 - v13;
      goto LABEL_42;
    }
  }
  else
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A3 & 8) != 0 )
    {
      v24 = 0;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_EXIT,
        (unsigned int)&v26,
        a1,
        *(_DWORD *)(a1 + 528),
        v24,
        a1,
        0LL);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 936) + 34LL) = 0;
    if ( !*(_WORD *)(a1 + 814) )
    {
      v4 = *(_DWORD *)(a1 + 808);
      if ( (v4 & 0x20) == 0 && (v4 & 0x80u) == 0 )
      {
        *(_DWORD *)(a1 + 1184) = 0;
        if ( dword_140229424 )
        {
          if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402338A2 & 8) != 0 )
          {
            LODWORD(v23) = 0;
            McTemplateK0pqq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_TCB_STOP_TIMER,
              (unsigned int)&v26,
              a1,
              8,
              v23,
              a1,
              0LL);
          }
        }
      }
    }
  }
}
