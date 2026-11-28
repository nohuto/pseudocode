/*
 * XREFs of IpSecEspInitInbound @ 0x14005E700
 * Callers:
 *     IppReceiveEspNbl @ 0x14005E140 (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1401172B8 (IPSecFireDiagEvent.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x14012EE4C (IPSecAuditEvent.c)
 *     WPP_SF_qD @ 0x140135050 (WPP_SF_qD.c)
 *     IpsecPktMonClientNblDrop @ 0x14018D000 (IpsecPktMonClientNblDrop.c)
 *     PktMonIpsecDropReasonConvertToPktMon @ 0x14018D548 (PktMonIpsecDropReasonConvertToPktMon.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPSecValidateEspInboundOnInit @ 0x140274B3C (IPSecValidateEspInboundOnInit.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1402762C0 (IPSecSetupEspInitInboundOperationState.c)
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x14027A0D4 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 *     IPSecGetEspSaFramingRequirements @ 0x14027C81C (IPSecGetEspSaFramingRequirements.c)
 */

__int64 __fastcall IpSecEspInitInbound(
        __int64 a1,
        int a2,
        unsigned int *a3,
        int a4,
        int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int64 a8,
        _DWORD *a9,
        __int64 a10,
        __int64 a11,
        _DWORD *a12)
{
  __int64 inited; // rbx
  int v13; // r10d
  __int64 v16; // rcx
  unsigned __int32 v17; // edi
  unsigned __int32 v18; // esi
  int v19; // ebx
  int v20; // edx
  __int64 v21; // rcx
  __int64 result; // rax
  __int128 v23; // xmm0
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  size_t Size; // [rsp+20h] [rbp-E0h]
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h] BYREF
  int v33[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v37[60]; // [rsp+94h] [rbp-6Ch] BYREF
  int v38; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v39; // [rsp+D4h] [rbp-2Ch]
  int v40; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v41; // [rsp+ECh] [rbp-14h]
  _BYTE v42[40]; // [rsp+100h] [rbp+0h] BYREF
  __int16 v43; // [rsp+128h] [rbp+28h]

  inited = 0LL;
  v34 = a10;
  v13 = a1;
  v16 = a8;
  v35 = a11;
  v30 = 0LL;
  *(_QWORD *)v31 = 0LL;
  *(_QWORD *)v33 = 0LL;
  memset(&v37[4], 0, 56);
  v32 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  if ( a2 )
  {
    v23 = *(_OWORD *)a6;
    v38 = 6;
    v39 = v23;
    v40 = 6;
    v41 = *(_OWORD *)a7;
  }
  else
  {
    LODWORD(v39) = _byteswap_ulong(*a6);
    v38 = 4;
    LODWORD(v41) = _byteswap_ulong(*a7);
    v16 = a8;
    v40 = 4;
  }
  v17 = _byteswap_ulong(*a3);
  v18 = _byteswap_ulong(a3[1]);
  if ( !gIPsecOnDemandPagableCodeHandle )
  {
    IPSecAuditEvent(&v38, v17, 4965LL);
    _InterlockedIncrement(&dword_14022F77C);
    _InterlockedIncrement(&dword_14022F7A0);
    v26 = WfpReportSysErrorAsNtStatus(v25, (int)"IPsecInboundPktBailOutIfNotEnabled", -1070202879);
    v16 = a8;
    inited = v26;
    v13 = a1;
  }
  if ( inited )
  {
    WfpReportErrorIPSec(inited, "IPsecInboundPktBailOutIfNotEnabled", 3249LL);
  }
  else
  {
    inited = IPSecDoCommonPerTransformInitInboundProcessing(
               v13,
               v17,
               v18,
               50,
               (__int64)&v38,
               (__int64)&v40,
               v16,
               (__int64)&v32,
               (__int64)&v30);
    if ( !inited )
    {
      IPSecGetEspSaFramingRequirements(v30, (_DWORD)a9, (_DWORD)a12, v35, v34, (__int64)v33, (__int64)v31);
      v19 = v31[0];
      if ( (unsigned int)IPSecValidateEspInboundOnInit(v31[0], v20, *a9, *a12, a5) )
      {
        LODWORD(Size) = *a12;
        result = IPSecSetupEspInitInboundOperationState(v33[0], v19, (int)a3, a4, Size, v32);
        LODWORD(inited) = result;
        if ( !result )
          return result;
      }
      else
      {
        LODWORD(inited) = WfpReportSysErrorAsNtStatus(v21, (int)"IpSecEspInitInbound", -1070202875);
      }
    }
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
  {
    v24 = a1;
  }
  else
  {
    v24 = a1;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_d6e22c5ce4ea3dde3a3e22f18f5b20ff_Traceguids,
        a1,
        _byteswap_ulong(*a3));
  }
  if ( dword_14022E404 )
    __debugbreak();
  if ( v38 == 4 )
  {
    *(_DWORD *)v37 = v39;
    *(_DWORD *)&v37[4] = v41;
    v36 = 4;
  }
  else
  {
    v36 = 6;
    *(_OWORD *)v37 = v39;
    *(_OWORD *)&v37[16] = v41;
  }
  if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
  {
    v43 = 50;
    memset(v42, 0, sizeof(v42));
    if ( v38 == 4 )
    {
      *(_WORD *)v42 = 2;
      *(_DWORD *)&v42[24] = _byteswap_ulong(v39);
      *(_DWORD *)&v42[8] = _byteswap_ulong(v41);
    }
    else
    {
      *(_WORD *)v42 = 23;
      *(_OWORD *)&v42[24] = v39;
      *(_OWORD *)&v42[8] = v41;
    }
    v27 = PktMonIpsecDropReasonConvertToPktMon((unsigned int)inited);
    IpsecPktMonClientNblDrop((unsigned int)&PktMon_Ipsec_Com, v24, 9, (unsigned int)v42, Size, 1, v27, -536838143);
  }
  IPSecFireDiagEvent((unsigned int)&v36, 0, 0, 1, _byteswap_ulong(*a3), inited, v24);
  return (unsigned int)inited;
}
