/*
 * XREFs of IPSecResponderCreateSPIHndlr @ 0x14026F810
 * Callers:
 *     IPSecDispatchDevCtl @ 0x140261A90 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_q @ 0x1400A7F60 (WPP_SF_q.c)
 *     WfpTraceEnterFunction @ 0x140108F60 (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     IPSecResponderNegotiateSa @ 0x14018D67C (IPSecResponderNegotiateSa.c)
 *     WfpMidlObjectDecode @ 0x1401B5E04 (WfpMidlObjectDecode.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPSecTraceRequestSpi @ 0x14026FB68 (IPSecTraceRequestSpi.c)
 *     IPSecValidateGetSpi @ 0x140270038 (IPSecValidateGetSpi.c)
 *     IPsecFreePickledMemory @ 0x140270494 (IPsecFreePickledMemory.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x140276F44 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1402782B8 (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x14027E5F0 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecResponderCreateSPIHndlr(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v9; // rdi
  __int64 Spi; // rbx
  __int64 v11; // rax
  __int128 v12; // xmm1
  int v13; // eax
  int v14; // eax
  __int64 v16; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v19[21]; // [rsp+40h] [rbp-C0h] BYREF

  v18 = 0LL;
  LOWORD(v16) = 0;
  BYTE2(v16) = 0;
  memset(v19, 0, 0x148uLL);
  v9 = 0LL;
  v17 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecResponderCreateSPIHndlr");
  *a5 = 0;
  Spi = IPSecCheckMethodBufferedInputParam(a1, 120LL);
  if ( !Spi )
  {
    v11 = WfpMidlObjectDecode((void (__fastcall *)(__int64, _QWORD *))PIPSEC_RESPONDER_REQUEST_SPI_Decode, a3, a1, &v17);
    v9 = v17;
    Spi = v11;
    if ( v11 )
    {
      WfpReportErrorIPSec(v11, "IPSecUnmarshallReqSpi", 72LL);
    }
    else
    {
      Spi = IPSecValidateGetSpi(v17);
      if ( !Spi )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x14u,
            (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids,
            *(_QWORD *)v9,
            v16);
        }
        Spi = IPSecCheckMethodBufferedOutputParam(a2, 24LL);
        if ( Spi )
          goto LABEL_33;
        v19[0] = *(_OWORD *)(v9 + 16);
        v19[1] = *(_OWORD *)(v9 + 32);
        v19[2] = *(_OWORD *)(v9 + 48);
        v12 = *(_OWORD *)(v9 + 64);
        DWORD2(v19[11]) = 1;
        v19[3] = v12;
        *(_QWORD *)&v19[4] = *(_QWORD *)v9;
        v19[10] = *(_OWORD *)(v9 + 80);
        v19[15] = *(_OWORD *)*(_QWORD *)(v9 + 96);
        v13 = *(_DWORD *)(v9 + 112);
        if ( (v13 & 4) != 0 )
        {
          LODWORD(v19[5]) |= 0x80u;
          LODWORD(v19[16]) = *(_DWORD *)(v9 + 104);
        }
        else
        {
          LODWORD(v19[16]) = 1;
          if ( (v13 & 8) != 0 )
            LODWORD(v19[5]) |= 0x800u;
        }
        LODWORD(v17) = *(_DWORD *)(v9 + 108);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x15u, (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
        }
        IPSecTraceFilterFromIndexingInfo(v19);
        WfpAcquireFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&v16);
        Spi = IPSecResponderNegotiateSa((__int64)v19, (_QWORD *)(v9 + 8), (int)&v17, (int)&v18);
        if ( !Spi )
        {
          *(_QWORD *)(a4 + 8) = v18;
          v14 = v17;
          *(_DWORD *)(a4 + 16) = v17;
          *(_DWORD *)a4 = v14;
          *a5 = 24;
        }
        WfpReleaseFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&v16);
        if ( Spi )
        {
LABEL_33:
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x16u,
              (__int64)&WPP_5010b17eeadd3dcf3b66d469420add74_Traceguids);
          }
          IPSecTraceRequestSpi(v9);
        }
      }
    }
    if ( v9 )
      IPsecFreePickledMemory(*(_QWORD *)(v9 + 96));
  }
  IPsecFreePickledMemory(v9);
  if ( Spi )
    WfpReportErrorIPSec(Spi, "IPSecResponderCreateSPIHndlr", 494LL);
  return Spi;
}
