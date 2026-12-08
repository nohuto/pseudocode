/*
 * XREFs of ?GetCursorColorPixels@CursorApiRouter@@CA_NPEAUHBITMAP__@@PEBUtagBITMAP@@IPEAK@Z
 * Callers:
 *     ?GetTelemetryInfo@CursorApiRouter@@QEAAXPEAUCursorTelemetryInfo@@@Z
 *     ?SendMITCursorShape@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@W4_MIT_CURSOR_SHAPEINFO_TRAITS@@I@Z
 * Callees:
 *     __security_check_cookie
 *     GreGetDIBitsInternal
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall CursorApiRouter::GetCursorColorPixels(__int64 a1, const struct tagBITMAP *a2, int a3, unsigned int *a4)
{
  unsigned int bmWidth; // edi
  __int64 bmHeight; // rsi
  unsigned __int64 v7; // rax
  __int64 UserSessionState; // rax
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-88h]
  unsigned int v13[3]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v14; // [rsp+64h] [rbp-54h]
  __int128 v15; // [rsp+6Ch] [rbp-4Ch]
  __int64 v16; // [rsp+7Ch] [rbp-3Ch]

  bmWidth = a2->bmWidth;
  bmHeight = (unsigned int)a2->bmHeight;
  v7 = bmHeight * bmWidth;
  if ( v7 <= 0xFFFFFFFF && (_DWORD)v7 == a3 )
  {
    v13[1] = a2->bmWidth;
    v13[2] = -(int)bmHeight;
    v14 = 2097153LL;
    v15 = 0LL;
    v16 = 0LL;
    UserSessionState = W32GetUserSessionState(0xFFFFFFFFLL, a2);
    return (unsigned int)GreGetDIBitsInternal(
                           *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL),
                           a1,
                           v10,
                           bmHeight,
                           (__int64)a4,
                           v13,
                           v12,
                           (unsigned int)bmHeight * (((int)(32 * bmWidth) >> 3) & 0xFFFFFFFC),
                           0x28u) != 0;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1475);
    return 0;
  }
}
