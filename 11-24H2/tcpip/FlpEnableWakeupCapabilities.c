/*
 * XREFs of FlpEnableWakeupCapabilities @ 0x1401230BC
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1400FD23C (FlpOpenAdapterComplete.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x140122EB0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1400FEDD0 (FlpNdisRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1401403BC (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall FlpEnableWakeupCapabilities(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v3; // edi
  int v4; // ecx
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  int v8; // r8d
  int v9; // edx
  __int16 v10; // r9
  char v11; // cl
  bool v12; // zf
  bool v14; // zf
  bool v15; // zf
  int v16; // eax
  int v17; // ecx
  int v18; // [rsp+48h] [rbp-40h] BYREF
  __int128 v19; // [rsp+4Ch] [rbp-3Ch]

  v1 = *(_DWORD *)(a1 + 312);
  v3 = -1073741637;
  v19 = 0LL;
  if ( v1 > 0x13 )
    return v3;
  v4 = 524801;
  if ( !_bittest(&v4, v1) )
    return v3;
  switch ( *(_DWORD *)(a1 + 1180) )
  {
    case 1:
LABEL_4:
      if ( *(_BYTE *)(a1 + 801) == 2
        && (*(_DWORD *)(a1 + 808) & 1) != 0
        && *(_DWORD *)(a1 + 812) >= 0x10u
        && *(_DWORD *)(a1 + 816) >= 0x4Au
        && (unsigned int)(*(_DWORD *)(a1 + 844) - 3) <= 1
        && (*(_BYTE *)(a1 + 828) & *(_BYTE *)(a1 + 856) & 3) == 3 )
      {
        goto LABEL_49;
      }
      goto LABEL_5;
    case 8:
      if ( *(_BYTE *)(a1 + 801) != 2
        || (*(_DWORD *)(a1 + 808) & 1) == 0
        || *(_DWORD *)(a1 + 812) < 0x10u
        || *(_DWORD *)(a1 + 816) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 844) - 3) > 1 )
      {
        goto LABEL_5;
      }
      v15 = (*(_DWORD *)(a1 + 856) & 1) == 0;
      break;
    case 9:
      goto LABEL_4;
    case 0xE:
      if ( *(_BYTE *)(a1 + 801) != 2
        || (*(_DWORD *)(a1 + 808) & 1) == 0
        || *(_DWORD *)(a1 + 812) < 0x10u
        || *(_DWORD *)(a1 + 816) < 0x4Au
        || (unsigned int)(*(_DWORD *)(a1 + 844) - 3) > 1 )
      {
        goto LABEL_5;
      }
      v15 = (*(_BYTE *)(a1 + 828) & 3) != 3 || (*(_BYTE *)(a1 + 852) & 1) == 0;
      break;
    default:
      goto LABEL_7;
  }
  if ( !v15 )
  {
LABEL_49:
    v5 = 4096;
    goto LABEL_6;
  }
LABEL_5:
  v5 = 0;
LABEL_6:
  *(_DWORD *)(a1 + 1188) = v5 | *(_DWORD *)(a1 + 1188) & 0xFFFFEFFF;
LABEL_7:
  v6 = *(_DWORD *)(a1 + 1188);
  if ( (v6 & 0x4000) != 0 && (v6 & 0x1000) == 0 )
    MicrosoftTelemetryAssertTriggeredMsgKM("Interface AOAC capability was revoked");
  v7 = *(_DWORD *)(a1 + 1188);
  if ( (v7 & 0x1000) != 0 )
    *(_DWORD *)(a1 + 1188) = v7 | 0x4000;
  v8 = *(_DWORD *)(a1 + 808);
  v9 = v19;
  v10 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL);
  v18 = 1311360;
  v11 = v8 & 1;
  if ( (v8 & 1) != 0 )
  {
    v9 = v19 | 1;
    LODWORD(v19) = v19 | 1;
  }
  if ( v10 != 2 )
  {
    if ( (v8 & 8) == 0 )
      goto LABEL_14;
    v14 = (v8 & 0x800) == 0;
LABEL_50:
    if ( !v14 )
    {
      v16 = 516;
      if ( v10 != 2 )
        v16 = 2056;
      v11 = 1;
      LODWORD(v19) = v16 | v9;
    }
    goto LABEL_14;
  }
  if ( (v8 & 4) != 0 )
  {
    v14 = (v8 & 0x200) == 0;
    goto LABEL_50;
  }
LABEL_14:
  if ( v10 == 2 )
    v12 = (*(_DWORD *)(a1 + 828) & 1) == 0;
  else
    v12 = (*(_DWORD *)(a1 + 828) & 2) == 0;
  if ( v12 )
  {
    if ( !v11 )
      return v3;
  }
  else
  {
    DWORD1(v19) |= (v10 != 2) + 1;
  }
  v3 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265847, (__int64)&v18, 20, 0LL);
  if ( (v3 & 0x80000000) == 0 )
  {
    v17 = *(_DWORD *)(a1 + 1188);
    if ( (v17 & 0x400) == 0 )
    {
      *(_DWORD *)(a1 + 860) = 2;
      *(_DWORD *)(a1 + 1188) = v17 | 0x400;
    }
  }
  return v3;
}
