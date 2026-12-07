/*
 * XREFs of NtGdiBitBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiBitBlt(
        __int64 a1,
        LONG a2,
        LONG a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        char a11)
{
  __int64 v14; // rcx
  unsigned int v15; // ebx
  unsigned int v16; // edi
  _QWORD v18[9]; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v19[2]; // [rsp+B0h] [rbp-58h] BYREF
  char v20; // [rsp+D0h] [rbp-38h]
  _QWORD v21[9]; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v22[2]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v23; // [rsp+140h] [rbp+38h]
  __int16 v24; // [rsp+148h] [rbp+40h]

  DCOBJ::DCOBJ((DCOBJ *)v18, a1);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v19);
  v15 = 0;
  v20 = 1;
  if ( v18[0] )
  {
    if ( *(_WORD *)(v18[0] + 12LL) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v14);
      if ( *(_WORD *)(v18[0] + 12LL) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v18);
        v18[0] = 0LL;
      }
    }
  }
  DCOBJ::DCOBJ((DCOBJ *)v21, (struct Gre::Base::SESSION_GLOBALS *)v18[2]);
  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v22);
  v23 = a6;
  v24 = 1;
  if ( v18[0] )
  {
    if ( a6 == *(_QWORD *)v18[0] )
    {
      v24 = 256;
      v21[0] = v18[0];
    }
    v16 = GrepBitBltImpl((struct XDCOBJ *)v18, a2, a3, a4, a5, (struct OPTAPIDCOBJ *)v21, a7, a8, a9, a10, a11 & 0xFD);
    if ( (_BYTE)v24 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v21);
    }
    v21[0] = 0LL;
    PopThreadGuardedObject((__int64)v22);
    DCOBJ::~DCOBJ((DCOBJ *)v21);
    if ( v20 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v18);
    }
    v18[0] = 0LL;
    PopThreadGuardedObject((__int64)v19);
    DCOBJ::~DCOBJ((DCOBJ *)v18);
    return v16;
  }
  else
  {
    EngSetLastError(6u);
    MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v18);
  }
  return v15;
}
