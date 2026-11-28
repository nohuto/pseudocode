/*
 * XREFs of FlpSerializedWolCapabilitiesUpdateWorker @ 0x140123150
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpEnableWakeupCapabilities @ 0x14012335C (FlpEnableWakeupCapabilities.c)
 *     FlpResetWolPatternEntries @ 0x1401235C4 (FlpResetWolPatternEntries.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpSerializedWolCapabilitiesUpdateWorker(char *Context, __int64 a2)
{
  char *v2; // rdi
  int *v3; // rsi
  _OWORD *v4; // r14
  int v6; // eax
  char v7; // bp
  char *v8; // r15
  int *v9; // r12
  __int64 result; // rax
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF
  int v12; // [rsp+48h] [rbp-40h]
  char v13; // [rsp+4Ch] [rbp-3Ch]
  __int16 v14; // [rsp+4Dh] [rbp-3Bh]
  char v15; // [rsp+4Fh] [rbp-39h]
  char *v16; // [rsp+50h] [rbp-38h]
  int v17; // [rsp+90h] [rbp+8h]

  v17 = 0;
  v2 = Context + 32;
  v3 = (int *)(Context + 1096);
  v4 = *(_OWORD **)(a2 + 40);
  if ( (byte_1402338A2 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *(_WORD *)(*(_QWORD *)v2 + 92LL),
      0,
      0);
  *((_OWORD *)Context + 50) = *v4;
  *((_OWORD *)Context + 51) = v4[1];
  *((_OWORD *)Context + 52) = v4[2];
  *((_QWORD *)Context + 106) = *((_QWORD *)v4 + 6);
  *((_DWORD *)Context + 214) = *((_DWORD *)v4 + 14);
  v6 = FlpEnableWakeupCapabilities(Context);
  v7 = v6;
  v8 = v2;
  v9 = v3;
  if ( v6 < 0 )
  {
    if ( (byte_1402338A2 & 4) != 0 )
    {
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        *v3,
        *(_WORD *)(*(_QWORD *)v2 + 92LL),
        1,
        v6);
      v8 = Context + 32;
      v9 = (int *)(Context + 1096);
    }
    v7 = 0;
  }
  LOBYTE(v17) = 8;
  if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
  {
    v11 = *((_QWORD *)Context + 37);
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = Context + 1160;
    v12 = v17;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 216LL) + 8LL) + 24LL))(&v11);
    ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
    v2 = v8;
    v3 = v9;
  }
  ExFreePoolWithTag(v4, 0);
  result = FlpResetWolPatternEntries(Context);
  if ( (byte_1402338A2 & 4) != 0 )
    return McTemplateK0qqqq_EtwWriteTransfer(
             (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
             (__int64)&TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
             (__int64)&MICROSOFT_TCPIP_PROVIDER,
             *v3,
             *(_WORD *)(*(_QWORD *)v2 + 92LL),
             3,
             v7);
  return result;
}
