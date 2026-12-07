/*
 * XREFs of FlStatus
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FlpDereferenceClientInterface
 *     FlpGetFirstClientInterface
 *     FlpGetNextClientInterface
 *     FlpModifyTaskOffloadCapabilities
 *     FlpPostProcessWakePacketIndication
 *     FlpPreProcessWakePacketIndication
 *     FlpSerializedNdisRequest
 *     FlpValidateAndUpdateStatusIndication
 *     FlpValidateTaskOffloadCapabilityChange
 *     IpFlcIndicateOffloadEvent
 *     IpFlcUpdateSubInterface
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqxq_EtwWriteTransfer
 *     McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer
 *     memmove
 *     memset
 */

void __fastcall FlStatus(char *Context, __int64 a2)
{
  int v4; // edi
  int v5; // esi
  unsigned int v6; // r13d
  unsigned int v7; // r12d
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // r14
  __int64 v13; // rcx
  void (__fastcall *v14)(__int64, unsigned int, __int64, unsigned int); // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rdi
  __int64 (__fastcall *v16)(__int64); // rax
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  _DWORD *v21; // rax
  __int64 v22; // rdi
  __int64 v23; // r14
  __int64 v24; // rdx
  __int64 v25; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rdi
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
  int v37; // [rsp+30h] [rbp-D0h]
  int v38; // [rsp+38h] [rbp-C8h]
  int v39; // [rsp+40h] [rbp-C0h]
  int v40; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR Signature; // [rsp+88h] [rbp-78h] BYREF
  int v43; // [rsp+90h] [rbp-70h]
  char v44; // [rsp+94h] [rbp-6Ch]
  __int16 v45; // [rsp+95h] [rbp-6Bh]
  char v46; // [rsp+97h] [rbp-69h]
  char *v47; // [rsp+98h] [rbp-68h]
  int v48; // [rsp+A0h] [rbp-60h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v49; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v50[64]; // [rsp+D0h] [rbp-30h] BYREF

  memset(v50, 0, sizeof(v50));
  v4 = *(_DWORD *)(a2 + 20);
  v5 = 0;
  v48 = 0;
  v40 = 0;
  v6 = 0;
  P = 0LL;
  v7 = 9;
  memset(&v49, 0, sizeof(v49));
  if ( FlpValidateAndUpdateStatusIndication(a2, &P) )
  {
    if ( (unk_1402338A9 & 1) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_STATUS_INDICATION,
        &MICROSOFT_TCPIP_PROVIDER,
        *((_DWORD *)Context + 274),
        *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
        v4);
    }
    if ( v4 == 1073807383 )
    {
      v9 = *(_QWORD *)(a2 + 48);
      v10 = *((_QWORD *)Context + 143);
      v11 = *(_QWORD *)(v9 + 16);
      if ( v11 != v10 && (unk_1402338A6 & 0x20) != 0 )
      {
        McTemplateK0qxqqqbr4qqxxq_EtwWriteTransfer(
          v11,
          v10,
          v8,
          *((_DWORD *)Context + 274),
          v11,
          v36,
          v37,
          v38,
          v39,
          *((_DWORD *)Context + 295),
          *((_DWORD *)Context + 276),
          v10,
          *(_QWORD *)(v9 + 24),
          *(_DWORD *)(v9 + 4));
      }
      *((_QWORD *)Context + 143) = *(_QWORD *)(v9 + 16);
      *((_QWORD *)Context + 144) = *(_QWORD *)(v9 + 24);
      LOBYTE(v40) = 4;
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
            LOBYTE(v40) = 8;
            goto LABEL_7;
          case 1073807395:
            if ( *((_DWORD *)Context + 78) == 18 )
            {
              goto LABEL_21;
            }
            LOBYTE(v40) = 1;
            v24 = *(unsigned int *)(*(_QWORD *)(a2 + 48) + 4LL);
            *((_DWORD *)Context + 282) = v24;
            v25 = *(unsigned int *)(*(_QWORD *)(a2 + 48) + 8LL);
            *((_DWORD *)Context + 283) = v25;
            if ( (unk_1402338A2 & 4) != 0 )
            {
              McTemplateK0qqxq_EtwWriteTransfer(
                v25,
                v24,
                v8,
                *((_DWORD *)Context + 274),
                v24,
                v25,
                *((_DWORD *)Context + 276));
            }
            break;
          case 1073807398:
            v33 = *(_QWORD *)(a2 + 48);
            if ( *(unsigned __int16 *)(*((_QWORD *)Context + 4) + 92LL) != *(_DWORD *)(v33 + 8) )
            {
              goto LABEL_21;
            }
            *((_DWORD *)Context + 282) = *(_DWORD *)(v33 + 12);
            *((_DWORD *)Context + 283) = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
LABEL_61:
            LOBYTE(v40) = 1;
            break;
          default:
            goto LABEL_21;
        }
        goto LABEL_7;
      }
      v27 = P;
      LOBYTE(v48) = 4 * FlpValidateTaskOffloadCapabilityChange(P);
      if ( (_BYTE)v48 )
      {
        v12 = Context + 1240;
        v6 = 220;
        memset(Context + 1240, 0, 0xDCuLL);
        v28 = v27 + 1;
        v29 = 220LL;
        if ( v27[1] <= 0xDCu )
        {
          v29 = (unsigned __int16)v27[1];
        }
        v30 = P;
        memmove(Context + 1240, P, v29);
        v31 = *v28;
        v7 = 8;
        if ( (unsigned __int16)*v28 > 0xDCu )
        {
          v31 = 220;
        }
        *((_WORD *)Context + 621) = v31;
        v32 = v30[1];
        if ( (unsigned __int8)v32 > 8u )
        {
          v32 = 8;
        }
        Context[1241] = v32;
        FlpModifyTaskOffloadCapabilities(Context, (__int64)(Context + 1240));
        v5 = v48;
        goto LABEL_8;
      }
LABEL_21:
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return;
    }
    v17 = v4 - 1073872903;
    if ( !v17 )
    {
      v34 = (char *)P;
      if ( FlpValidateTaskOffloadCapabilityChange(P) )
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
            v14 = *(void (__fastcall **)(__int64, unsigned int, __int64, unsigned int))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL)
                                                                                                  + 8LL)
                                                                                      + 112LL);
            if ( v14 == IpFlcIndicateOffloadEvent )
            {
              IpFlcIndicateOffloadEvent(v13, v7, (__int64)v12, v6);
            }
            else
            {
              v14(v13, v7, (__int64)v12, v6);
            }
          }
          if ( v5 )
          {
            Signature = *((_QWORD *)Context + 37);
            v44 = 0;
            v45 = 0;
            v46 = 0;
            v47 = Context + 1160;
            v43 = v5;
            for ( i = FlpGetFirstClientInterface((__int64)Context, &v49);
                  i;
                  i = FlpGetNextClientInterface((__int64)Context, &v49) )
            {
              Signature = i[5].Signature;
              if ( ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)i[2].Linkage.Blink, 1u) )
              {
                (*(void (__fastcall **)(ULONG_PTR *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                    + 24LL))(&Signature);
                ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)i[2].Linkage.Blink, 1u);
              }
              FlpDereferenceClientInterface((__int64)i);
            }
          }
          if ( v40 )
          {
            Signature = *((_QWORD *)Context + 38);
            v44 = 0;
            v45 = 0;
            v46 = 0;
            v47 = Context + 1128;
            v43 = v40;
            for ( j = FlpGetFirstClientInterface((__int64)Context, &v49);
                  j;
                  j = FlpGetNextClientInterface((__int64)Context, &v49) )
            {
              Signature = (ULONG_PTR)j[6].Linkage.Flink;
              if ( ExAcquireRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)j[2].Linkage.Blink, 1u) )
              {
                v16 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 4) + 216LL) + 8LL)
                                                        + 48LL);
                if ( v16 == IpFlcUpdateSubInterface )
                {
                  IpFlcUpdateSubInterface((__int64)&Signature);
                }
                else
                {
                  v16((__int64)&Signature);
                }
                ExReleaseRundownProtectionCacheAwareEx((PEX_RUNDOWN_REF_CACHE_AWARE)j[2].Linkage.Blink, 1u);
              }
              FlpDereferenceClientInterface((__int64)j);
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
        if ( (int)FlpSerializedNdisRequest(
                    Context,
                    (__int64)FlpSerializedWolAddressEvictionWorker,
                    v8,
                    0LL,
                    (__int64)P,
                    0LL) < 0 )
        {
          goto LABEL_21;
        }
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
            v22 = (__int64)v21 + (unsigned int)v21[3];
            v23 = FlpPreProcessWakePacketIndication((__int64)Context, v22, (__int64)v50);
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
                  v50,
                  64);
                ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
              }
              FlpPostProcessWakePacketIndication((__int64)Context, v23, v22, (__int64)v50);
              goto LABEL_7;
            }
          }
        }
        goto LABEL_21;
      }
      if ( *((_DWORD *)Context + 202) != *((_DWORD *)P + 2) || *((_DWORD *)Context + 207) != *((_DWORD *)P + 7) )
      {
        v35 = FlpSerializedNdisRequest(
                Context,
                (__int64)FlpSerializedWolCapabilitiesUpdateWorker,
                v8,
                0LL,
                (__int64)P,
                0LL);
        if ( v35 < 0 )
        {
          if ( (unk_1402338A2 & 4) != 0 )
          {
            McTemplateK0qqqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
              &MICROSOFT_TCPIP_PROVIDER,
              *((_DWORD *)Context + 274),
              *(_WORD *)(*((_QWORD *)Context + 4) + 92LL),
              2,
              v35);
          }
          goto LABEL_21;
        }
LABEL_77:
        P = 0LL;
      }
    }
    else if ( *(_BYTE *)(*((_QWORD *)Context + 4) + 656LL)
           && (int)FlpSerializedNdisRequest(
                     Context,
                     (__int64)FlpSerializedIsolationConfigChangeWorker,
                     v8,
                     0LL,
                     0LL,
                     0LL) < 0 )
    {
      goto LABEL_21;
    }
LABEL_7:
    v12 = 0LL;
    goto LABEL_8;
  }
}
