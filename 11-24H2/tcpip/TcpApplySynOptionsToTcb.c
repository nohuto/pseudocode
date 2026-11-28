/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x1401011E4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x140079608 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     InetSetSessionInformationAf @ 0x14008A9D0 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x14008F620 (InetInitializeSessionInformationAf.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAB44 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbChangeFastopenState @ 0x1400B99D0 (TcpTcbChangeFastopenState.c)
 *     TcpSelectRcvWndScaleFactor @ 0x1400F32F8 (TcpSelectRcvWndScaleFactor.c)
 *     TcpTcbIsWindowScalingEnabled @ 0x14010145C (TcpTcbIsWindowScalingEnabled.c)
 *     TcpHandleServerSideFastopenOption @ 0x14014EB0C (TcpHandleServerSideFastopenOption.c)
 *     TcpSetFastopenPathInfoTcb @ 0x14014FA84 (TcpSetFastopenPathInfoTcb.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall TcpApplySynOptionsToTcb(
        __int64 a1,
        _QWORD *a2,
        char a3,
        char a4,
        __int64 a5,
        int a6,
        unsigned int a7)
{
  __int64 v7; // r10
  int v9; // r15d
  char v10; // bl
  unsigned __int16 v11; // cx
  bool v12; // zf
  unsigned __int16 v15; // ax
  char IsWindowScalingEnabled; // al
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
  __int64 result; // rax
  unsigned int v30; // eax
  char v31; // al
  unsigned int v32; // edx
  char v33; // cl
  int v34; // eax
  int v35; // edx
  _QWORD *v36; // r8
  void *v37; // rdx
  __int64 *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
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
    v11 = 536;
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
        *(_BYTE *)(a1 + 800) = 14;
      if ( *(_DWORD *)(a1 + 112) != v20 )
      {
        v31 = TcpSelectRcvWndScaleFactor(v19, (unsigned int *)(a1 + 760), v17);
        v32 = *(_DWORD *)(a1 + 760);
        v33 = v31;
        v18 = 4;
        v17 = (unsigned int)(0xFFFF << v31);
        *(_BYTE *)(a1 + 801) = v31;
        if ( v32 >= (unsigned int)v17 )
          v32 = 0xFFFF << v31;
        v34 = 1 << v31;
        if ( v32 > 1 << v33 )
          v34 = v32;
        *(_DWORD *)(a1 + 760) = v34;
        v10 = a4;
        *(_DWORD *)(a1 + 120) = v24 | 0x400;
      }
      v9 = v43[0];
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
      v26 = v27;
    *(_BYTE *)(a1 + 793) = v26;
    v28 = a2[4];
    if ( v28 )
    {
      if ( (unsigned __int16)((*(_WORD *)(a1 + 128) & 0x1F) - 4) <= 1u )
      {
        if ( (v10 & 0x10) != 0 )
        {
          LOBYTE(v17) = *(_BYTE *)(v28 + 1) - 2;
          TcpSetFastopenPathInfoTcb(a1, v28 + 2, v17, 0LL);
          v35 = 6;
          if ( (*(_BYTE *)(a1 + 128) & 0x1F) != 4 )
            v35 = 8;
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
        TcpHandleServerSideFastopenOption(a1, (_DWORD)a2, v17, v9, a6, a7);
      }
    }
  }
  TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  result = *(unsigned int *)(a1 + 176);
  *(_DWORD *)(a1 + 200) = -1;
  *(_DWORD *)(a1 + 196) = 10 * result;
  if ( a3 )
    return result;
  if ( !*(_QWORD *)(a1 + 912) )
  {
    result = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 24), (__int64 *)(a1 + 912));
    if ( (int)result < 0 )
    {
      if ( !dword_140229424 || TcpipTraceFiltersExist && *(char *)(a1 + 804) >= 0 || (byte_1402339C1 & 8) == 0 )
        return result;
      v43[1] = 0LL;
      v36 = v43;
      v43[0] = a1;
      v37 = &TCP_CONNECT_TCB_FAIL_SESSION_STATE_V1;
      return McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
               (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
               (__int64)v37,
               (__int64)v36,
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
  v40 = *(_QWORD *)(a1 + 912);
  v42 = 0;
  result = InetSetSessionInformationAf(
             v39,
             v40,
             *(_QWORD *)(a1 + 904),
             **(_QWORD **)(*v38 + 8),
             ***(_DWORD ***)(*v38 + 8),
             *v38,
             0LL,
             0LL,
             0LL,
             *(_WORD *)(v39 + 24) != 2 ? 0x29 : 0,
             0xEu,
             (__int64)&v42,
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
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 808) |= 0x4000u;
    return result;
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_1402339C1 & 8) != 0 )
  {
    v44[1] = 0LL;
    v36 = v44;
    v44[0] = a1;
    v37 = &TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT_V1;
    return McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
             (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
             (__int64)v37,
             (__int64)v36,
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
