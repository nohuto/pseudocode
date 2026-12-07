/*
 * XREFs of GreEllipse
 * Callers:
 *     ?DrawSonar@@YAXPEAUHDC__@@@Z
 *     NtGdiEllipse
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0EBOX@@QEAA@AEAVXDCOBJ@@AEAU_RECTL@@PEAU_LINEATTRS@@H@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1PATHSTACKOBJ@@QEAA@XZ
 *     ?bEllipse@@YAHAEAVEPATHOBJ@@AEAVEBOX@@@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreEllipse(Gre::Base *a1, LONG a2, LONG a3, LONG a4, LONG a5)
{
  __int64 v9; // r8
  POINTL *v10; // rcx
  POINTL *v11; // rcx
  POINTL v12; // rdx
  LINEATTRS *v13; // rdi
  int v14; // ebx
  unsigned int v16; // edi
  POINTL v17; // rbx
  POINTL *v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+48h] [rbp-B8h]
  struct Gre::Base::SESSION_GLOBALS *v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+60h] [rbp-A0h]
  _OWORD v23[2]; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v24[2]; // [rsp+88h] [rbp-78h] BYREF
  char v25; // [rsp+A8h] [rbp-58h]
  __int64 v26; // [rsp+B0h] [rbp-50h] BYREF
  struct _RECTL v27; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v28[20]; // [rsp+D0h] [rbp-30h] BYREF
  int *v29[10]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v30[64]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v31[560]; // [rsp+1B0h] [rbp+B0h] BYREF

  v20 = Gre::Base::Globals(a1);
  v21 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v22 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v23);
  XDCOBJ::vLock((XDCOBJ *)&v18, (__int64)a1, v9);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v24);
  v10 = v18;
  v25 = 1;
  if ( !v18 )
  {
    goto LABEL_14;
  }
  if ( LOWORD(v18[1].y) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)v18);
    v10 = v18;
    if ( LOWORD(v18[1].y) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
      v10 = 0LL;
      v18 = 0LL;
    }
  }
  if ( !v10 || (v10[4].y & 0x10000) != 0 )
  {
LABEL_14:
    EngSetLastError(6u);
LABEL_15:
    if ( v25 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
    }
    v18 = 0LL;
    PopThreadGuardedObject((__int64)v24);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
    PopThreadGuardedObject((__int64)v23);
    return 0LL;
  }
  v27.bottom = a5;
  v27.left = a2;
  v27.top = a3;
  v27.right = a4;
  DC::QuickInitXform((__int64)v10, (__int64)&v26, 516LL);
  v11 = v18;
  v12 = v18[122];
  v13 = (LINEATTRS *)&v18[26];
  v14 = *(_DWORD *)(*(_QWORD *)&v12 + 152LL);
  if ( (v14 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v18, *(_QWORD *)(*(_QWORD *)&v12 + 160LL));
    v11 = v18;
  }
  if ( (v14 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v11, *(_QWORD *)(*(_QWORD *)&v11[122] + 168LL));
  }
  EBOX::EBOX((EBOX *)v28, (struct XDCOBJ *)&v18, &v27, v13, 1);
  if ( v28[0] )
  {
    if ( v25 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
    }
    v18 = 0LL;
    PopThreadGuardedObject((__int64)v24);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
    PopThreadGuardedObject((__int64)v23);
    return 1LL;
  }
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)v29, (struct XDCOBJ *)&v18, 1);
  if ( !v29[1] )
  {
    EngSetLastError(8u);
    goto LABEL_30;
  }
  if ( !(unsigned int)bEllipse((struct EPATHOBJ *)v29, (struct EBOX *)v28) )
  {
LABEL_30:
    EPATHOBJ::vUnlock((__int64)v29);
    PATH_CORE::~PATH_CORE((__int64)v31);
    CAutoTGO::vUnguard((CAutoTGO *)v30);
    goto LABEL_15;
  }
  if ( (*(_BYTE *)(v26 + 32) & 1) != 0 && HIDWORD(v29[0]) == 5 )
  {
    LODWORD(v29[0]) |= 2u;
  }
  if ( (v18[31].x & 1) != 0 )
  {
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v29);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v18);
    return 1LL;
  }
  if ( v28[1] )
  {
    v17 = v18[17];
    v18[17] = v18[18];
    v18[39].y |= 1u;
    v16 = EPATHOBJ_bStrokeAndOrFill(v29, &v18, 0LL, 0LL, 2u);
    v18[17] = v17;
    v18[39].y |= 1u;
  }
  else
  {
    v16 = EPATHOBJ_bStrokeAndOrFill(v29, &v18, v13, (XFORMOBJ *)&v26, 3u);
  }
  EPATHOBJ::vUnlock((__int64)v29);
  PATH_CORE::~PATH_CORE((__int64)v31);
  CAutoTGO::vUnguard((CAutoTGO *)v30);
  if ( v25 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
  }
  v18 = 0LL;
  PopThreadGuardedObject((__int64)v24);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
  PopThreadGuardedObject((__int64)v23);
  return v16;
}
