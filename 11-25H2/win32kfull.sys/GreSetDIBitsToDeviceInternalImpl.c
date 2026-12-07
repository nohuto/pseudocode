/*
 * XREFs of ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 * Callers:
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     NtGdiSetDIBitsToDeviceInternal
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreSetDIBitsToDeviceInternalImpl(
        Gre::Base *a1,
        LONG a2,
        LONG a3,
        int a4,
        int a5,
        LONG a6,
        int a7,
        int a8,
        unsigned int a9,
        _QWORD *a10,
        unsigned int *a11,
        unsigned int a12,
        unsigned int a13,
        int a14,
        __int64 a15)
{
  unsigned int v19; // edi
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // ebx
  __int64 v25; // [rsp+88h] [rbp-69h] BYREF
  int v26; // [rsp+90h] [rbp-61h]
  struct Gre::Base::SESSION_GLOBALS *v27; // [rsp+98h] [rbp-59h]
  __int64 v28; // [rsp+A0h] [rbp-51h]
  int v29; // [rsp+A8h] [rbp-49h]
  _OWORD v30[2]; // [rsp+B0h] [rbp-41h] BYREF
  _OWORD v31[2]; // [rsp+D0h] [rbp-21h] BYREF
  char v32; // [rsp+F0h] [rbp-1h]

  v19 = 0;
  v27 = Gre::Base::Globals(a1);
  v28 = 0LL;
  v25 = 0LL;
  v26 = 0;
  v29 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v30);
  XDCOBJ::vLock((XDCOBJ *)&v25, (__int64)a1, v20);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v31);
  v22 = v25;
  v32 = 1;
  if ( !v25 )
  {
    goto LABEL_8;
  }
  if ( *(_WORD *)(v25 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v21);
    v22 = v25;
    if ( *(_WORD *)(v25 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v25);
      v22 = 0LL;
      v25 = 0LL;
    }
  }
  if ( v22 )
  {
    v23 = GrepSetDIBitsToDeviceInternalImpl(
            (XDCOBJ *)&v25,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8,
            a9,
            a10,
            a11,
            a12,
            a13,
            a14,
            (POINTL)a15);
    if ( v32 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v25);
    }
    v25 = 0LL;
    v19 = v23;
  }
  else
  {
LABEL_8:
    EngSetLastError(0x57u);
    if ( v32 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v25);
    }
    v25 = 0LL;
  }
  PopThreadGuardedObject((__int64)v31);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v25);
  PopThreadGuardedObject((__int64)v30);
  return v19;
}
