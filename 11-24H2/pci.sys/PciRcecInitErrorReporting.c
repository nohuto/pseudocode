/*
 * XREFs of PciRcecInitErrorReporting
 * Callers:
 *     PciRcecAddDevice
 * Callees:
 *     PciRpRcecInitAerAndWheaSupport
 *     WPP_RECORDER_SF_q
 */

void __fastcall PciRcecInitErrorReporting(__int64 a1)
{
  __int64 v2; // rcx
  USHORT v3; // r9
  UCHAR v4; // dl
  volatile signed __int64 *v5; // rdi
  unsigned __int16 v6; // r8
  GUID *v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  unsigned __int8 *v11; // [rsp+28h] [rbp-30h]
  unsigned __int8 *v12; // [rsp+30h] [rbp-28h]
  char v13; // [rsp+60h] [rbp+8h] BYREF
  char v14; // [rsp+68h] [rbp+10h] BYREF

  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 136LL) + 72LL) & 0x10) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0
    && (TestOscOverride & 0x10) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v2 = *(_QWORD *)(a1 + 72);
      v3 = 16;
LABEL_6:
      v4 = 4;
LABEL_7:
      WPP_RECORDER_SF_q(*(PVOID *)(v2 + 880), v4, 2u, v3, (LPGUID)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids, a1);
      return;
    }
    return;
  }
  v5 = (volatile signed __int64 *)(a1 + 88);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 2uLL);
  if ( !*(_WORD *)(a1 + 96) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
    {
      return;
    }
    v3 = 17;
    goto LABEL_12;
  }
  v6 = *(_WORD *)(a1 + 152);
  if ( !v6 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
    {
      return;
    }
    v3 = 18;
LABEL_12:
    v2 = *(_QWORD *)(a1 + 72);
    v4 = 3;
    goto LABEL_7;
  }
  v7 = (GUID *)(a1 + 216);
  *(_QWORD *)(a1 + 224) = a1;
  v8 = a1 + 240;
  *(_DWORD *)(a1 + 220) = 0;
  *(_QWORD *)(a1 + 232) = a1 + 240;
  *(_DWORD *)(a1 + 216) = 10;
  v13 = 0;
  v12 = (unsigned __int8 *)(a1 + 200);
  v11 = (unsigned __int8 *)(a1 + 204);
  v9 = *(_QWORD *)(a1 + 72);
  MessageGuid = v7;
  LODWORD(v7) = *(_DWORD *)(a1 + 80);
  v14 = 0;
  PciRpRcecInitAerAndWheaSupport(v9, (unsigned int)v7, v6, v8, MessageGuid, v11, v12, &v13, &v14);
  if ( v13 )
  {
    _InterlockedOr64(v5, 4uLL);
    if ( v14 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_q(
          *(PVOID *)(*(_QWORD *)(a1 + 72) + 880LL),
          4u,
          2u,
          0x14u,
          (LPGUID)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids,
          a1);
      }
      _InterlockedOr64(v5, 8uLL);
    }
    _InterlockedOr64(v5, 0x10uLL);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    v2 = *(_QWORD *)(a1 + 72);
    v3 = 19;
    goto LABEL_6;
  }
}
