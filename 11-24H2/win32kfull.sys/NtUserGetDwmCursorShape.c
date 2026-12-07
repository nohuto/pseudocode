/*
 * XREFs of NtUserGetDwmCursorShape
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeTelemetryInfoBitmaps@CursorApiRouter@@QEAAXPEAUCursorTelemetryInfo@@@Z
 *     ?GetTelemetryInfo@CursorApiRouter@@QEAAXPEAUCursorTelemetryInfo@@@Z
 *     ?UserGetDwmCursorShape@CursorApiRouter@@QEAAKKREAXKREAK@Z
 *     __security_check_cookie
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyVolatileMemory
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserGetDwmCursorShape(__int64 a1, char *a2, __int64 a3, unsigned int *a4)
{
  SIZE_T v4; // r14
  int v6; // ebx
  __int64 CurrentProcess; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r8d
  BOOL v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rax
  char *v15; // rbx
  unsigned int v16; // esi
  _DWORD *v17; // rdx
  CursorApiRouter *v18; // rcx
  _DWORD *v19; // rdx
  __int64 UserSessionState; // rax
  int DwmCursorShape; // eax
  unsigned int v24; // [rsp+44h] [rbp-144h]
  _QWORD Source[4]; // [rsp+60h] [rbp-128h] BYREF
  int v26; // [rsp+80h] [rbp-108h]
  __int128 v27; // [rsp+84h] [rbp-104h]
  __int128 v28; // [rsp+94h] [rbp-F4h]
  __int64 v29; // [rsp+A4h] [rbp-E4h]
  char v30; // [rsp+ACh] [rbp-DCh]
  __int16 v31; // [rsp+ADh] [rbp-DBh]
  char v32; // [rsp+AFh] [rbp-D9h]
  __int128 v33; // [rsp+B0h] [rbp-D8h]
  __int128 v34; // [rsp+C0h] [rbp-C8h]
  __int128 v35; // [rsp+D0h] [rbp-B8h]
  __int64 v36; // [rsp+E0h] [rbp-A8h]
  __int128 v37; // [rsp+E8h] [rbp-A0h]
  __int128 v38; // [rsp+F8h] [rbp-90h]
  volatile void *v39; // [rsp+108h] [rbp-80h]
  size_t Length; // [rsp+110h] [rbp-78h]
  __int128 v41; // [rsp+118h] [rbp-70h]
  __int128 v42; // [rsp+128h] [rbp-60h]
  volatile void *v43; // [rsp+138h] [rbp-50h]
  size_t v44; // [rsp+140h] [rbp-48h]

  v4 = (unsigned int)a3;
  v6 = a1;
  CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
  if ( !(unsigned int)UserUnsafeIsProcessDwm(CurrentProcess) )
  {
    v11 = 30143;
LABEL_3:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, v11);
LABEL_4:
    v12 = 0;
    UserSetLastError(5);
    return v12;
  }
  if ( (unsigned __int8)IsInputThread(v9, v8, v10) )
  {
    if ( a2 )
    {
      ProbeForWrite(a2, v4, 1u);
    }
    v19 = a4;
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      v19 = (_DWORD *)MmUserProbeAddress;
    }
    *v19 = *v19;
    UserSessionState = W32GetUserSessionState(MmUserProbeAddress);
    DwmCursorShape = CursorApiRouter::UserGetDwmCursorShape(
                       *(CursorApiRouter **)(UserSessionState + 37496),
                       v6,
                       a2,
                       v4,
                       a4);
    v12 = DwmCursorShape == 0;
    if ( DwmCursorShape )
    {
      v12 = 0;
      UserSetLastError(DwmCursorShape);
    }
  }
  else
  {
    if ( !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = 30240;
      goto LABEL_3;
    }
    if ( v6 != -2 )
    {
      goto LABEL_4;
    }
    memset(Source, 0, sizeof(Source));
    v26 = 0;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    Length = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    ProbeForWrite(a2, v4, 2u);
    if ( (unsigned int)v4 >= 0xE8 )
    {
      v14 = W32GetUserSessionState(v13);
      CursorApiRouter::GetTelemetryInfo(*(CursorApiRouter **)(v14 + 37496), (struct CursorTelemetryInfo *)Source);
      RtlCopyVolatileMemory(a2, Source, 0xE8uLL);
      v15 = a2 + 232;
      v16 = v4 - 232;
      v24 = v4 - 232;
      if ( v39 )
      {
        if ( v16 < (unsigned int)Length )
        {
          *((_QWORD *)a2 + 21) = 0LL;
        }
        else
        {
          RtlCopyVolatileMemory(a2 + 232, v39, (unsigned int)Length);
          *((_QWORD *)a2 + 21) = v15;
          v15 += (unsigned int)Length;
          v16 -= Length;
          v24 = v16;
        }
      }
      if ( v43 )
      {
        if ( v16 < (unsigned int)v44 )
        {
          *((_QWORD *)a2 + 27) = 0LL;
        }
        else
        {
          RtlCopyVolatileMemory(v15, v43, (unsigned int)v44);
          *((_QWORD *)a2 + 27) = v15;
          v24 = v16 - v44;
        }
      }
      v17 = a4;
      if ( (unsigned __int64)a4 >= MmUserProbeAddress )
      {
        v17 = (_DWORD *)MmUserProbeAddress;
      }
      *v17 = *v17;
      *a4 = v4 - v24;
      W32GetUserSessionState(MmUserProbeAddress);
      CursorApiRouter::FreeTelemetryInfoBitmaps(v18, (struct CursorTelemetryInfo *)Source);
    }
    return 0;
  }
  return v12;
}
