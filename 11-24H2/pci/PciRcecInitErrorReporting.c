/*
 * XREFs of PciRcecInitErrorReporting @ 0x140064594
 * Callers:
 *     PciRcecAddDevice @ 0x14006428C (PciRcecAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x140067EB4 (PciRpRcecInitAerAndWheaSupport.c)
 */

char __fastcall PciRcecInitErrorReporting(__int64 a1)
{
  __int64 v2; // rdx
  _UNKNOWN **v3; // rax
  __int64 v4; // rcx
  int v5; // r9d
  volatile signed __int64 *v6; // rdi
  int v7; // r8d
  __int64 v8; // rdx
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  char v15; // [rsp+60h] [rbp+8h] BYREF
  char v16; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 136LL);
  if ( (*(_BYTE *)(v2 + 72) & 0x10) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 && (TestOscOverride & 0x10) == 0 )
  {
    v3 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = PciSkipWppTracing;
      if ( !PciSkipWppTracing )
      {
        v4 = *(_QWORD *)(a1 + 72);
        v5 = 16;
LABEL_6:
        LOBYTE(v2) = 4;
LABEL_7:
        LOBYTE(v3) = WPP_RECORDER_SF_q(
                       *(_QWORD *)(v4 + 880),
                       v2,
                       2,
                       v5,
                       (__int64)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids,
                       a1);
        return (char)v3;
      }
    }
    return (char)v3;
  }
  v6 = (volatile signed __int64 *)(a1 + 88);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 2uLL);
  if ( !*(_WORD *)(a1 + 96) )
  {
    v3 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (char)v3;
    LOBYTE(v3) = PciSkipWppTracing;
    if ( PciSkipWppTracing )
      return (char)v3;
    v5 = 17;
    goto LABEL_12;
  }
  v7 = *(unsigned __int16 *)(a1 + 152);
  if ( !(_WORD)v7 )
  {
    v3 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (char)v3;
    LOBYTE(v3) = PciSkipWppTracing;
    if ( PciSkipWppTracing )
      return (char)v3;
    v5 = 18;
LABEL_12:
    v4 = *(_QWORD *)(a1 + 72);
    LOBYTE(v2) = 3;
    goto LABEL_7;
  }
  v8 = a1 + 216;
  *(_QWORD *)(a1 + 224) = a1;
  v9 = a1 + 240;
  *(_DWORD *)(a1 + 220) = 0;
  *(_QWORD *)(a1 + 232) = a1 + 240;
  *(_DWORD *)(a1 + 216) = 10;
  v15 = 0;
  v14 = a1 + 200;
  v13 = a1 + 204;
  v10 = *(_QWORD *)(a1 + 72);
  v12 = v8;
  LODWORD(v8) = *(_DWORD *)(a1 + 80);
  v16 = 0;
  LOBYTE(v3) = PciRpRcecInitAerAndWheaSupport(v10, v8, v7, v9, v12, v13, v14, (__int64)&v15, (__int64)&v16);
  if ( v15 )
  {
    _InterlockedOr64(v6, 4uLL);
    if ( v16 )
    {
      v3 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v3) = PciSkipWppTracing;
        if ( !PciSkipWppTracing )
        {
          LOBYTE(v2) = 4;
          LOBYTE(v3) = WPP_RECORDER_SF_q(
                         *(_QWORD *)(*(_QWORD *)(a1 + 72) + 880LL),
                         v2,
                         2,
                         20,
                         (__int64)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids,
                         a1);
        }
      }
      _InterlockedOr64(v6, 8uLL);
    }
    _InterlockedOr64(v6, 0x10uLL);
  }
  else
  {
    v3 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = PciSkipWppTracing;
      if ( !PciSkipWppTracing )
      {
        v4 = *(_QWORD *)(a1 + 72);
        v5 = 19;
        goto LABEL_6;
      }
    }
  }
  return (char)v3;
}
