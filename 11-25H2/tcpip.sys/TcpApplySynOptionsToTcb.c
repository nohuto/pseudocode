/*
 * XREFs of TcpApplySynOptionsToTcb
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     InetInitializeSessionInformationAf
 *     InetSetSessionInformationAf
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     TcpHandleServerSideFastopenOption
 *     TcpQueryMicrosecondCount
 *     TcpSelectRcvWndScaleFactor
 *     TcpSetFastopenPathInfoTcb
 *     TcpTcbChangeFastopenState
 *     TcpTcbIsWindowScalingEnabled
 *     TcpUpdatePathInfoTcb
 */

int __fastcall TcpApplySynOptionsToTcb(
        unsigned __int64 a1,
        _QWORD *a2,
        char a3,
        char a4,
        UCHAR *a5,
        ULONG a6,
        unsigned int a7)
{
  __int64 v7; // r10
  UCHAR *v9; // r15
  char v10; // bl
  unsigned __int16 v11; // cx
  bool v12; // zf
  unsigned __int16 v15; // ax
  bool IsWindowScalingEnabled; // al
  __int64 v17; // r8
  char v18; // r9
  __int64 v19; // r10
  int v20; // r11d
  char v21; // si
  __int64 v22; // rcx
  unsigned __int8 v23; // al
  int v24; // r15d
  char v25; // al
  char v26; // cl
  char v27; // al
  __int64 v28; // rdx
  int result; // eax
  unsigned int v30; // eax
  char v31; // al
  unsigned int v32; // edx
  char v33; // cl
  int v34; // eax
  int v35; // edx
  const GUID *v36; // r8
  const EVENT_DESCRIPTOR *v37; // rdx
  __int64 *v38; // rax
  __int64 v39; // rcx
  __int64 *v40; // rdx
  int v42; // [rsp+C4h] [rbp-64h] BYREF
  _QWORD v43[2]; // [rsp+C8h] [rbp-60h] BYREF
  _QWORD v44[2]; // [rsp+D8h] [rbp-50h] BYREF

  v7 = *(_QWORD *)(a1 + 24);
  v9 = a5;
  v10 = a4;
  v11 = 1220;
  v12 = *(_WORD *)(v7 + 24) == 23;
  v43[0] = a5;
  if ( !v12 )
  {
    v11 = 536;
  }
  *(_WORD *)(a1 + 174) = v11;
  if ( a2 )
  {
    if ( *a2 )
    {
      v15 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
      if ( v11 > v15 )
      {
        *(_WORD *)(a1 + 174) = v11;
        a3 = 0;
      }
      else
      {
        *(_WORD *)(a1 + 174) = v15;
      }
    }
    IsWindowScalingEnabled = TcpTcbIsWindowScalingEnabled(v7, a1);
    v21 = v17 ^ (v17 ^ (16 * IsWindowScalingEnabled)) & 0x10;
    *(_BYTE *)(a1 + 793) = v21;
    v22 = a2[1];
    if ( v22 && (v21 & 0x10) != 0 )
    {
      v23 = *(_BYTE *)(v22 + 2);
      v24 = *(_DWORD *)(a1 + 120);
      *(_BYTE *)(a1 + 800) = v23;
      if ( v23 > 0xEu )
      {
        *(_BYTE *)(a1 + 800) = 14;
      }
      if ( *(_DWORD *)(a1 + 112) != v20 )
      {
        v31 = TcpSelectRcvWndScaleFactor(v19, a1 + 760);
        v32 = *(_DWORD *)(a1 + 760);
        v33 = v31;
        v18 = 4;
        v17 = (unsigned int)(0xFFFF << v31);
        *(_BYTE *)(a1 + 801) = v31;
        if ( v32 >= (unsigned int)v17 )
        {
          v32 = 0xFFFF << v31;
        }
        v34 = 1 << v31;
        if ( v32 > 1 << v33 )
        {
          v34 = v32;
        }
        *(_DWORD *)(a1 + 760) = v34;
        v10 = a4;
        *(_DWORD *)(a1 + 120) = v24 | 0x400;
      }
      v9 = (UCHAR *)v43[0];
    }
    else
    {
      v30 = *(_DWORD *)(a1 + 760);
      v21 &= ~0x10u;
      v17 = 0xFFFFLL;
      *(_BYTE *)(a1 + 801) = 0;
      *(_BYTE *)(a1 + 793) = v21;
      if ( v30 >= 0xFFFF )
      {
        v30 = 0xFFFF;
      }
      else if ( v30 <= 1 )
      {
        v30 = 1;
      }
      *(_DWORD *)(a1 + 760) = v30;
    }
    if ( a2[3] )
    {
      if ( (v21 & 0xC) != 0 )
      {
        *(_BYTE *)(a1 + 793) = v18 | v21;
        *(_DWORD *)(a1 + 728) = _byteswap_ulong(*(_DWORD *)(a2[3] + 2LL));
        *(_DWORD *)(a1 + 732) = TcpQueryMicrosecondCount(a7, 0) / 0x3E8;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 793) = v21 & 0xFB;
    }
    v25 = *(_BYTE *)(a1 + 793);
    v26 = v25 & 0xFE;
    v27 = v25 | 1;
    if ( a2[2] )
    {
      v26 = v27;
    }
    *(_BYTE *)(a1 + 793) = v26;
    v28 = a2[4];
    if ( v28 )
    {
      if ( (unsigned __int16)((*(_WORD *)(a1 + 128) & 0x1F) - 4) <= 1u )
      {
        if ( (v10 & 0x10) != 0 )
        {
          TcpSetFastopenPathInfoTcb(a1, (const void *)(v28 + 2), *(_BYTE *)(v28 + 1) - 2, 0);
          v35 = 6;
          if ( (*(_BYTE *)(a1 + 128) & 0x1F) != 4 )
          {
            v35 = 8;
          }
          TcpTcbChangeFastopenState(a1, v35);
        }
        else
        {
          TcpTcbChangeFastopenState(a1, 14);
          ++*(_DWORD *)(192LL * a7 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 128LL) + 112);
        }
      }
      else if ( *(_DWORD *)(a1 + 112) == 3 && (*(_BYTE *)(a1 + 797) & 0x10) != 0 )
      {
        TcpHandleServerSideFastopenOption(a1, (__int64)a2, v17, v9, a6, a7);
      }
    }
  }
  TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  result = *(_DWORD *)(a1 + 176);
  *(_DWORD *)(a1 + 200) = -1;
  *(_DWORD *)(a1 + 196) = 10 * result;
  if ( a3 )
  {
    return result;
  }
  if ( !*(_QWORD *)(a1 + 912) )
  {
    result = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 24), (_QWORD *)(a1 + 912));
    if ( result < 0 )
    {
      if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (unk_1402338A1 & 8) == 0 )
      {
        return result;
      }
      v43[1] = 0LL;
      v36 = (const GUID *)v43;
      v43[0] = a1;
      v37 = (const EVENT_DESCRIPTOR *)&TCP_CONNECT_TCB_FAIL_SESSION_STATE_V1;
      return McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               v37,
               v36,
               0,
               0LL,
               0,
               0LL,
               result,
               0,
               0,
               a1,
               0);
    }
  }
  v38 = *(__int64 **)(a1 + 32);
  v39 = *(_QWORD *)(a1 + 24);
  v40 = *(__int64 **)(a1 + 912);
  v42 = 0;
  result = InetSetSessionInformationAf(
             v39,
             v40,
             *(__int64 **)(a1 + 904),
             **(__int64 ***)(*v38 + 8),
             ***(_DWORD ***)(*v38 + 8),
             *v38,
             0LL,
             0LL,
             0LL,
             *(_WORD *)(v39 + 24) != 2 ? 0x29 : 0,
             0xEu,
             (__int64 *)&v42,
             4,
             0LL,
             0,
             v43,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    *(_DWORD *)(a1 + 808) |= 0x4000u;
    return result;
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A1 & 8) != 0 )
  {
    v44[1] = 0LL;
    v36 = (const GUID *)v44;
    v44[0] = a1;
    v37 = (const EVENT_DESCRIPTOR *)&TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT_V1;
    return McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             v37,
             v36,
             0,
             0LL,
             0,
             0LL,
             result,
             0,
             0,
             a1,
             0);
  }
  return result;
}
