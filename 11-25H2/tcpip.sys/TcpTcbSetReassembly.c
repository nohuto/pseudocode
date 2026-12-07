/*
 * XREFs of TcpTcbSetReassembly
 * Callers:
 *     TcpTcbReassemblyCleanupHeader
 *     TcpTcbReassemblyClearDsack
 *     TcpTcbReassemblyEmptyList
 *     TcpTcbReassemblyInsertNetBufferList
 *     TcpTcbReassemblyRateTimeout
 *     TcpTcbReassemblyRetrieveSegments
 *     TcpTcbReassemblySetDsack
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TcpQueryMicrosecondCount
 *     TcpQueryTimerTcb
 *     TcpStartTimerTcbInternal
 */

void __fastcall TcpTcbSetReassembly(__int64 a1, char a2)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // eax
  int v6; // r11d
  char v7; // r9
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // r10d
  int v13; // edi
  int v14; // ecx
  int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // edx
  int v19; // ecx
  int v20; // r8d
  unsigned int LockArray_high; // esi
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v23; // r9
  __int64 v24; // [rsp+20h] [rbp-38h]
  int v25; // [rsp+20h] [rbp-38h]
  int v26; // [rsp+20h] [rbp-38h]
  __int64 v27; // [rsp+28h] [rbp-30h]
  int v28; // [rsp+28h] [rbp-30h]
  int v29; // [rsp+28h] [rbp-30h]
  GUID v30; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 124) ^= ((unsigned __int8)*(_DWORD *)(a1 + 124) ^ (unsigned __int8)(16 * a2)) & 0x10;
  if ( (a2 & 1) != 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A3 & 8) != 0 )
    {
      v5 = *(_DWORD *)(a1 + 528);
      *(_QWORD *)&v30.Data1 = a1;
      v29 = 0;
      v26 = v5;
      *(_QWORD *)v30.Data4 = 0LL;
      McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_REASSEMBLY_ENTRY, &v30, a1, v26, v29);
    }
    v3 = *(_QWORD *)(a1 + 936);
    if ( !*(_BYTE *)(v3 + 34)
      && 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit
      && *(_DWORD *)(v3 + 24) > (unsigned int)(4 * *(_DWORD *)(a1 + 176)) )
    {
      v6 = *(_DWORD *)(a1 + 112);
      v7 = *(_BYTE *)(a1 + 752);
      if ( v6 >= 4 )
      {
        v9 = *(unsigned __int16 *)(a1 + 778);
        v10 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
        if ( v9 <= v10 )
        {
          v9 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
        }
        v11 = v10 + 56;
        v8 = v9 << v7;
        if ( v11 > v8 )
        {
          v8 = v11;
        }
      }
      else
      {
        v8 = *(unsigned __int16 *)(a1 + 780) << v7;
      }
      v12 = *(_DWORD *)(a1 + 772);
      v13 = 1000;
      if ( v12 - 1 > 0xFFFFFFFD || (v14 = *(_DWORD *)(a1 + 748), v12 >= v14 + v8) )
      {
        if ( v6 >= 4
          || *(_WORD *)(a1 + 780) != 1000
          || *(_BYTE *)(a1 + 789) != 4
          || (v14 = *(_DWORD *)(a1 + 748), v14 + v8 <= 0x5208) )
        {
LABEL_42:
          if ( v8 >= 0x3E9 )
          {
LABEL_60:
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
            *(_BYTE *)(*(_QWORD *)(a1 + 936) + 34LL) = 1;
            v23 = MicrosecondCount / 0x3E8;
            *(_DWORD *)(*(_QWORD *)(a1 + 936) + 40LL) = v13 + MicrosecondCount / 0x3E8;
            *(_DWORD *)(*(_QWORD *)(a1 + 936) + 36LL) = *(_DWORD *)(a1 + 528)
                                                      + (*(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) >> 1);
            if ( !*(_DWORD *)(a1 + 1184) || (int)TcpQueryTimerTcb(a1, 129, v23) > v13 )
            {
              TcpStartTimerTcbInternal(a1, 129, v13, v23, LockArray_high, 8);
            }
            return;
          }
          if ( v6 >= 4 )
          {
            v17 = *(unsigned __int16 *)(a1 + 778);
            v18 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
            if ( v17 <= v18 )
            {
              v17 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
            }
            v16 = v17 << *(_BYTE *)(a1 + 752);
            if ( v18 + 56 > v16 )
            {
              v16 = v18 + 56;
            }
          }
          else
          {
            v16 = *(unsigned __int16 *)(a1 + 780) << v7;
          }
          if ( v12 - 1 > 0xFFFFFFFD || (v19 = *(_DWORD *)(a1 + 748), v12 >= v19 + v16) )
          {
            if ( v6 >= 4
              || *(_WORD *)(a1 + 780) != 1000
              || *(_BYTE *)(a1 + 789) != 4
              || (v19 = *(_DWORD *)(a1 + 748), v19 + v16 <= 0x5208) )
            {
LABEL_58:
              v13 = v16;
              if ( v16 > 0xEA60 )
              {
                v13 = 60000;
              }
              goto LABEL_60;
            }
            v20 = 21000;
          }
          else
          {
            v20 = *(_DWORD *)(a1 + 772);
          }
          v16 = v20 - v19;
          goto LABEL_58;
        }
        v15 = 21000;
      }
      else
      {
        v15 = *(_DWORD *)(a1 + 772);
      }
      v8 = v15 - v14;
      goto LABEL_42;
    }
  }
  else
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A3 & 8) != 0 )
    {
      v28 = 0;
      v25 = *(_DWORD *)(a1 + 528);
      *(_QWORD *)v30.Data4 = 0LL;
      *(_QWORD *)&v30.Data1 = a1;
      McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_REASSEMBLY_EXIT, &v30, a1, v25, v28);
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
          if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A2 & 8) != 0 )
          {
            LODWORD(v27) = 0;
            LODWORD(v24) = 8;
            *(_QWORD *)v30.Data4 = 0LL;
            *(_QWORD *)&v30.Data1 = a1;
            McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TCB_STOP_TIMER, &v30, a1, v24, v27);
          }
        }
      }
    }
  }
}
