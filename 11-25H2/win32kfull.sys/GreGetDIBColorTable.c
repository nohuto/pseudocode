/*
 * XREFs of GreGetDIBColorTable
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bDIBSection@SURFACE@@QEAAHXZ
 *     ?vFill_rgbquads@XEPALOBJ@@QEAAXPEAUtagRGBQUAD@@KK@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreGetDIBColorTable(Gre::Base *a1, unsigned int a2, int a3, struct tagRGBQUAD *a4)
{
  unsigned int v4; // edi
  int v6; // esi
  __int64 v10; // r8
  __int64 v11; // rcx
  Gre::Base *v12; // rcx
  struct Gre::Base::SESSION_GLOBALS *v13; // rdx
  SURFACE *v14; // rcx
  __int64 *v15; // rdx
  int v16; // r8d
  unsigned int v17; // esi
  __int64 v18; // rdx
  ULONG v20; // ecx
  __int64 v21; // [rsp+20h] [rbp-E0h] BYREF
  int v22; // [rsp+28h] [rbp-D8h]
  struct Gre::Base::SESSION_GLOBALS *v23; // [rsp+30h] [rbp-D0h]
  SURFACE *v24; // [rsp+38h] [rbp-C8h]
  int v25; // [rsp+40h] [rbp-C0h]
  _OWORD v26[2]; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v27[2]; // [rsp+68h] [rbp-98h] BYREF
  char v28; // [rsp+88h] [rbp-78h]
  _BYTE v29[144]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+168h] [rbp+68h] BYREF

  v4 = 0;
  v6 = 0;
  v24 = 0LL;
  v23 = Gre::Base::Globals(a1);
  v21 = 0LL;
  v22 = 0;
  v25 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v26);
  XDCOBJ::vLock((XDCOBJ *)&v21, (__int64)a1, v10);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v27);
  v11 = v21;
  v28 = 1;
  if ( v21 )
  {
    if ( *(_WORD *)(v21 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v21);
      v11 = v21;
      if ( *(_WORD *)(v21 + 12) != 1 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v21);
        v11 = 0LL;
        v21 = 0LL;
      }
    }
  }
  if ( !a4 )
  {
    v20 = 87;
LABEL_27:
    EngSetLastError(v20);
    goto LABEL_16;
  }
  if ( !v11 )
  {
    v20 = 6;
    goto LABEL_27;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v29);
  DEVLOCKOBJ::vLockNoDrawing((__int64)v29, (__int64)&v21);
  v13 = Gre::Base::Globals(v12);
  v14 = *(SURFACE **)(v21 + 496);
  if ( v14 )
  {
    if ( v24 )
    {
      v14 = v24;
    }
  }
  else
  {
    v14 = (SURFACE *)*((_QWORD *)v13 + 533);
  }
  if ( !(unsigned int)SURFACE::bDIBSection(v14) && !*v15 || (unsigned int)(v16 - 1) > 2 )
  {
    EngSetLastError(6u);
LABEL_15:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v29, v18);
LABEL_16:
    if ( v28 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v21);
    }
    v21 = 0LL;
    v4 = v6;
    goto LABEL_19;
  }
  v30 = *v15;
  v17 = *(_DWORD *)(v30 + 28);
  if ( a2 < v17 )
  {
    if ( a2 + a3 <= v17 )
    {
      v17 = a2 + a3;
    }
    v6 = v17 - a2;
    XEPALOBJ::vFill_rgbquads((XEPALOBJ *)&v30, a4, a2, v6);
    goto LABEL_15;
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v29, (__int64)v15);
  if ( v28 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v21);
  }
  v21 = 0LL;
LABEL_19:
  PopThreadGuardedObject((__int64)v27);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v21);
  PopThreadGuardedObject((__int64)v26);
  return v4;
}
