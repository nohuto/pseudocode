/*
 * XREFs of FlpSerializedWolCapabilitiesUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FlpEnableWakeupCapabilities
 *     FlpResetWolPatternEntries
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall FlpSerializedWolCapabilitiesUpdateWorker(char *Context, __int64 a2)
{
  char *v2; // rdi
  int *v3; // rsi
  _OWORD *v4; // r14
  int v6; // eax
  char v7; // bp
  char *v8; // r15
  int *v9; // r12
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  int v11; // [rsp+48h] [rbp-40h]
  char v12; // [rsp+4Ch] [rbp-3Ch]
  __int16 v13; // [rsp+4Dh] [rbp-3Bh]
  char v14; // [rsp+4Fh] [rbp-39h]
  char *v15; // [rsp+50h] [rbp-38h]
  int v16; // [rsp+90h] [rbp+8h]

  v16 = 0;
  v2 = Context + 32;
  v3 = (int *)(Context + 1096);
  v4 = *(_OWORD **)(a2 + 40);
  if ( (unk_1402338A2 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
      &MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *(_WORD *)(*(_QWORD *)v2 + 92LL),
      0,
      0);
  }
  *((_OWORD *)Context + 50) = *v4;
  *((_OWORD *)Context + 51) = v4[1];
  *((_OWORD *)Context + 52) = v4[2];
  *((_QWORD *)Context + 106) = *((_QWORD *)v4 + 6);
  *((_DWORD *)Context + 214) = *((_DWORD *)v4 + 14);
  v6 = FlpEnableWakeupCapabilities((__int64)Context);
  v7 = v6;
  v8 = v2;
  v9 = v3;
  if ( v6 < 0 )
  {
    if ( (unk_1402338A2 & 4) != 0 )
    {
      McTemplateK0qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
        &MICROSOFT_TCPIP_PROVIDER,
        *v3,
        *(_WORD *)(*(_QWORD *)v2 + 92LL),
        1,
        v6);
      v8 = Context + 32;
      v9 = (int *)(Context + 1096);
    }
    v7 = 0;
  }
  LOBYTE(v16) = 8;
  if ( ExAcquireRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u) )
  {
    v10 = *((_QWORD *)Context + 37);
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = Context + 1160;
    v11 = v16;
    (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 216LL) + 8LL) + 24LL))(&v10);
    ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 9), 1u);
    v2 = v8;
    v3 = v9;
  }
  ExFreePoolWithTag(v4, 0);
  FlpResetWolPatternEntries(Context);
  if ( (unk_1402338A2 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_WOL_CAPABILITIES_UPDATE,
      &MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *(_WORD *)(*(_QWORD *)v2 + 92LL),
      3,
      v7);
  }
}
