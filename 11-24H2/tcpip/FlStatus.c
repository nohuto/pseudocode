/*
 * XREFs of FlStatus @ 0x1400D7590
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1400D7C70 (FlpValidateAndUpdateStatusIndication.c)
 *     FlpGetFirstClientInterface @ 0x1400D7D30 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1400D7DAC (FlpGetNextClientInterface.c)
 *     FlpDereferenceClientInterface @ 0x1400D7E58 (FlpDereferenceClientInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1400D7E80 (IpFlcUpdateSubInterface.c)
 *     IpFlcIndicateOffloadEvent @ 0x1400D8290 (IpFlcIndicateOffloadEvent.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1400FD53C (FlpModifyTaskOffloadCapabilities.c)
 *     FlpSerializedNdisRequest @ 0x140100BA4 (FlpSerializedNdisRequest.c)
 *     McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer @ 0x140121B64 (McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer.c)
 *     FlpPostProcessWakePacketIndication @ 0x140122200 (FlpPostProcessWakePacketIndication.c)
 *     FlpPreProcessWakePacketIndication @ 0x140122D68 (FlpPreProcessWakePacketIndication.c)
 *     FlpValidateTaskOffloadCapabilityChange @ 0x140127E40 (FlpValidateTaskOffloadCapabilityChange.c)
 *     McTemplateK0qqxq_EtwWriteTransfer @ 0x1401327D0 (McTemplateK0qqxq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall FlStatus(char *Context, __int64 a2)
{
  int v4; // edi
  int v5; // esi
  unsigned int v6; // r13d
  unsigned int v7; // r12d
  int v8; // r8d
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // r14
  __int64 v13; // rcx
  void (__fastcall *v14)(__int64, _QWORD, char *, _QWORD); // rax
  __int64 j; // rdi
  void (__fastcall *v16)(__int64 *); // rax
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  _DWORD *v21; // rax
  char *v22; // rdi
  __int64 v23; // r14
  int v24; // edx
  int v25; // ecx
  __int64 i; // rdi
  _WORD *v27; // rdi
  __int16 *v28; // rsi
  size_t v29; // r8
  _BYTE *v30; // rdi
  __int16 v31; // ax
  char v32; // al
  __int64 v33; // rdx
  char *v34; // rdi
  int v35; // eax
  int v36; // [rsp+28h] [rbp-D8h]
  int v37; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  __int64 v39; // [rsp+88h] [rbp-78h] BYREF
  int v40; // [rsp+90h] [rbp-70h]
  char v41; // [rsp+94h] [rbp-6Ch]
  __int16 v42; // [rsp+95h] [rbp-6Bh]
  char v43; // [rsp+97h] [rbp-69h]
  char *v44; // [rsp+98h] [rbp-68h]
  int v45; // [rsp+A0h] [rbp-60h]
  _OWORD v46[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-38h]
  _BYTE v48[64]; // [rsp+D0h] [rbp-30h] BYREF

  memset(v48, 0, sizeof(v48));
  v4 = *(_DWORD *)(a2 + 20);
  v5 = 0;
  v45 = 0;
  v37 = 0;
  v6 = 0;
  P = 0LL;
  v7 = 9;
  v47 = 0LL;
  memset(v46, 0, sizeof(v46));
  if ( (unsigned __int8)FlpValidateAndUpdateStatusIndication(a2, &P) )
  {
    if ( (byte_1402339C9 & 1) != 0 )
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_STATUS_INDICATION,
        &MICROSOFT_TCPIP_PROVIDER,
        *((_DWORD *)Context + 274),
        *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
        v4);
    if ( v4 == 1073807383 )
    {
      v9 = *(_QWORD *)(a2 + 48);
      v10 = *((_QWORD *)Context + 143);
      v11 = *(_QWORD *)(v9 + 16);
      if ( v11 != v10 && (byte_1402339C6 & 0x20) != 0 )
        McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer(v11, v10, v8, *((_DWORD *)Context + 274), v11, v36);
      *((_QWORD *)Context + 143) = *(_QWORD *)(v9 + 16);
      *((_QWORD *)Context + 144) = *(_QWORD *)(v9 + 24);
      LOBYTE(v37) = 4;
      goto LABEL_7;
    }
    if ( v4 <= 1073872902 )
    {
      if ( v4 != 1073872902 )
      {
        switch ( v4 )
        {
          case 1073807364:
            v7 = 5;
            goto LABEL_7;
          case 1073807365:
            v7 = 6;
            goto LABEL_7;
          case 1073807384:
            goto LABEL_61;
          case 1073807394:
            LOBYTE(v37) = 8;
            goto LABEL_7;
          case 1073807395:
            if ( *((_DWORD *)Context + 78) == 18 )
              goto LABEL_21;
            LOBYTE(v37) = 1;
            v24 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 4LL);
            *((_DWORD *)Context + 282) = v24;
            v25 = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
            *((_DWORD *)Context + 283) = v25;
            if ( (byte_1402339C2 & 4) != 0 )
              McTemplateK0qqxq_EtwWriteTransfer(
                v25,
                v24,
                v8,
                *((_DWORD *)Context + 274),
                v24,
                v25,
                *((_DWORD *)Context + 276));
            break;
          case 1073807398:
            v33 = *(_QWORD *)(a2 + 48);
            if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v33 + 8) )
              goto LABEL_21;
            *((_DWORD *)Context + 282) = *(_DWORD *)(v33 + 12);
            *((_DWORD *)Context + 283) = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
LABEL_61:
            LOBYTE(v37) = 1;
            break;
          default:
            goto LABEL_21;
        }
        goto LABEL_7;
      }
      v27 = P;
      LOBYTE(v45) = 4 * (FlpValidateTaskOffloadCapabilityChange(P) & 1);
      if ( (_BYTE)v45 )
      {
        v12 = Context + 1240;
        v6 = 220;
        memset(Context + 1240, 0, 0xDCuLL);
        v28 = v27 + 1;
        v29 = 220LL;
        if ( v27[1] <= 0xDCu )
          v29 = (unsigned __int16)v27[1];
        v30 = P;
        memmove(Context + 1240, P, v29);
        v31 = *v28;
        v7 = 8;
        if ( (unsigned __int16)*v28 > 0xDCu )
          v31 = 220;
        *((_WORD *)Context + 621) = v31;
        v32 = v30[1];
        if ( (unsigned __int8)v32 > 8u )
          v32 = 8;
        Context[1241] = v32;
        FlpModifyTaskOffloadCapabilities(Context, Context + 1240);
        v5 = v45;
        goto LABEL_8;
      }
LABEL_21:
      if ( P )
        ExFreePoolWithTag(P, 0);
      return;
    }
    v17 = v4 - 1073872903;
    if ( !v17 )
    {
      v34 = (char *)P;
      if ( (unsigned __int8)FlpValidateTaskOffloadCapabilityChange(P) )
      {
        v7 = 7;
        v12 = v34;
        v6 = 220;
LABEL_8:
        if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
        {
          if ( v7 != 9 )
          {
            v13 = *((_QWORD *)Context + 37);
            v14 = *(void (__fastcall **)(__int64, _QWORD, char *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4)
                                                                                                 + 216LL)
                                                                                     + 8LL)
                                                                         + 112LL);
            if ( (char *)v14 == (char *)IpFlcIndicateOffloadEvent )
              IpFlcIndicateOffloadEvent(v13, v7, v12, v6);
            else
              v14(v13, v7, v12, v6);
          }
          if ( v5 )
          {
            v39 = *((_QWORD *)Context + 37);
            v41 = 0;
            v42 = 0;
            v43 = 0;
            v44 = Context + 1160;
            v40 = v5;
            for ( i = FlpGetFirstClientInterface(Context, v46); i; i = FlpGetNextClientInterface(Context, v46) )
            {
              v39 = *(_QWORD *)(i + 136);
              if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 56), 1u) )
              {
                (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                  + 24LL))(&v39);
                ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 56), 1u);
              }
              FlpDereferenceClientInterface(i);
            }
          }
          if ( v37 )
          {
            v39 = *((_QWORD *)Context + 38);
            v41 = 0;
            v42 = 0;
            v43 = 0;
            v44 = Context + 1128;
            v40 = v37;
            for ( j = FlpGetFirstClientInterface(Context, v46); j; j = FlpGetNextClientInterface(Context, v46) )
            {
              v39 = *(_QWORD *)(j + 144);
              if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(j + 56), 1u) )
              {
                v16 = *(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                       + 48LL);
                if ( (char *)v16 == (char *)IpFlcUpdateSubInterface )
                  IpFlcUpdateSubInterface(&v39);
                else
                  v16(&v39);
                ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(j + 56), 1u);
              }
              FlpDereferenceClientInterface(j);
            }
          }
          ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
        }
        goto LABEL_21;
      }
      goto LABEL_21;
    }
    v18 = v17 - 121;
    if ( v18 )
    {
      v19 = v18 - 65489;
      if ( !v19 )
      {
        if ( (int)FlpSerializedNdisRequest(Context, (__int64)P, 0LL) < 0 )
          goto LABEL_21;
        goto LABEL_77;
      }
      v20 = v19 - 2;
      if ( v20 )
      {
        if ( v20 == 2 )
        {
          v21 = *(_DWORD **)(a2 + 48);
          if ( v21[2] == 1 && v21[4] >= 0x9Cu )
          {
            v22 = (char *)v21 + (unsigned int)v21[3];
            v23 = FlpPreProcessWakePacketIndication(Context, v22, v48);
            if ( v23 )
            {
              if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
              {
                (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, _BYTE *, int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                                                        + 128LL))(
                  *((_QWORD *)Context + 37),
                  1LL,
                  v23,
                  368LL,
                  v48,
                  64);
                ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
              }
              FlpPostProcessWakePacketIndication(Context, v23, v22, v48);
              goto LABEL_7;
            }
          }
        }
        goto LABEL_21;
      }
      if ( *((_DWORD *)Context + 202) != *((_DWORD *)P + 2) || *((_DWORD *)Context + 207) != *((_DWORD *)P + 7) )
      {
        v35 = FlpSerializedNdisRequest(Context, (__int64)P, 0LL);
        if ( v35 < 0 )
        {
          if ( (byte_1402339C2 & 4) != 0 )
            McTemplateK0qqqq_EtwWriteTransfer(
              (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
              (__int64)&MICROSOFT_TCPIP_PROVIDER,
              *((_DWORD *)Context + 274),
              *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
              2,
              v35);
          goto LABEL_21;
        }
LABEL_77:
        P = 0LL;
      }
    }
    else if ( *(_BYTE *)(*((_QWORD *)Context + 4) + 656LL) && (int)FlpSerializedNdisRequest(Context, 0LL, 0LL) < 0 )
    {
      goto LABEL_21;
    }
LABEL_7:
    v12 = 0LL;
    goto LABEL_8;
  }
}
