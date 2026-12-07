/*
 * XREFs of IpSecEspInitInbound
 * Callers:
 *     IppReceiveEspNbl
 * Callees:
 *     __security_check_cookie
 *     IPSecAuditEvent
 *     IPSecDoCommonPerTransformInitInboundProcessing
 *     IPSecFireDiagEvent
 *     IPSecGetEspSaFramingRequirements
 *     IpsecPktMonClientNblDrop
 *     IPSecSetupEspInitInboundOperationState
 *     IPSecValidateEspInboundOnInit
 *     PktMonIpsecDropReasonConvertToPktMon
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_qD
 */

__int64 __fastcall IpSecEspInitInbound(
        __int64 a1,
        int a2,
        unsigned int *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int64 a8,
        _DWORD *a9,
        _WORD *a10,
        _DWORD *a11,
        _DWORD *a12)
{
  __int64 inited; // rbx
  __int64 v13; // r10
  __int64 v16; // rcx
  unsigned __int32 v17; // edi
  unsigned int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 result; // rax
  __int128 v22; // xmm0
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  size_t Size; // [rsp+20h] [rbp-E0h]
  int *v29; // [rsp+60h] [rbp-A0h] BYREF
  int v30[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v31; // [rsp+70h] [rbp-90h] BYREF
  int v32[2]; // [rsp+78h] [rbp-88h] BYREF
  _WORD *v33; // [rsp+80h] [rbp-80h]
  _DWORD *v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v36[60]; // [rsp+94h] [rbp-6Ch] BYREF
  int v37; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v38; // [rsp+D4h] [rbp-2Ch]
  int v39; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v40; // [rsp+ECh] [rbp-14h]
  _BYTE v41[40]; // [rsp+100h] [rbp+0h] BYREF
  __int16 v42; // [rsp+128h] [rbp+28h]

  inited = 0LL;
  v33 = a10;
  v13 = a1;
  v16 = a8;
  v34 = a11;
  v29 = 0LL;
  *(_QWORD *)v30 = 0LL;
  *(_QWORD *)v32 = 0LL;
  memset(&v36[4], 0, 56);
  v31 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  if ( a2 )
  {
    v22 = *(_OWORD *)a6;
    v37 = 6;
    v38 = v22;
    v39 = 6;
    v40 = *(_OWORD *)a7;
  }
  else
  {
    LODWORD(v38) = _byteswap_ulong(*a6);
    v37 = 4;
    LODWORD(v40) = _byteswap_ulong(*a7);
    v16 = a8;
    v39 = 4;
  }
  v17 = _byteswap_ulong(*a3);
  v18 = _byteswap_ulong(a3[1]);
  if ( !gIPsecOnDemandPagableCodeHandle )
  {
    IPSecAuditEvent(&v37, v17, 0x1365u);
    _InterlockedIncrement(&dword_14022F77C);
    _InterlockedIncrement(&dword_14022F7A0);
    v25 = WfpReportSysErrorAsNtStatus(v24, "IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v16 = a8;
    inited = v25;
    v13 = a1;
  }
  if ( inited )
  {
    WfpReportErrorIPSec(inited, "IPsecInboundPktBailOutIfNotEnabled", 3249LL);
  }
  else
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(v13, v17, v18, 0x32u, &v37, (__int64)&v39, v16, &v31, &v29);
    if ( !inited )
    {
      IPSecGetEspSaFramingRequirements(v29, a9, a12, v34, v33, v32, v30);
      inited = *(_QWORD *)v30;
      if ( (unsigned int)IPSecValidateEspInboundOnInit(*(__int64 *)v30, v19, (unsigned int)*a9, (unsigned int)*a12, a5) )
      {
        LODWORD(Size) = *a12;
        result = IPSecSetupEspInitInboundOperationState(*(__int64 *)v32, inited, (__int64)a3, a4, Size, v31);
        LODWORD(inited) = result;
        if ( !result )
        {
          return result;
        }
      }
      else
      {
        LODWORD(inited) = WfpReportSysErrorAsNtStatus(v20, "IpSecEspInitInbound", -1070202875);
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 2u )
  {
    v23 = a1;
  }
  else
  {
    v23 = a1;
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      LODWORD(Size) = _byteswap_ulong(*a3);
      WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_d6e22c5ce4ea3dde3a3e22f18f5b20ff_Traceguids, a1);
    }
  }
  if ( dword_14022E404 )
  {
    __debugbreak();
  }
  if ( v37 == 4 )
  {
    *(_DWORD *)v36 = v38;
    *(_DWORD *)&v36[4] = v40;
    v35 = 4;
  }
  else
  {
    v35 = 6;
    *(_OWORD *)v36 = v38;
    *(_OWORD *)&v36[16] = v40;
  }
  if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
  {
    v42 = 50;
    memset(v41, 0, sizeof(v41));
    if ( v37 == 4 )
    {
      *(_WORD *)v41 = 2;
      *(_DWORD *)&v41[24] = _byteswap_ulong(v38);
      *(_DWORD *)&v41[8] = _byteswap_ulong(v40);
    }
    else
    {
      *(_WORD *)v41 = 23;
      *(_OWORD *)&v41[24] = v38;
      *(_OWORD *)&v41[8] = v40;
    }
    v26 = PktMonIpsecDropReasonConvertToPktMon(inited);
    IpsecPktMonClientNblDrop((__int64)&PktMon_Ipsec_Com, v23, 9, (__int64)v41, Size, 1, v26, -536838143);
  }
  IPSecFireDiagEvent(&v35, 0LL, 0LL, 1, _byteswap_ulong(*a3), inited, v23);
  return (unsigned int)inited;
}
