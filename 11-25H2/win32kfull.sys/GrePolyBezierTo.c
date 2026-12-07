/*
 * XREFs of GrePolyBezierTo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GrePolyBezierTo(Gre::Base *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 v6; // r8
  POINTL *v7; // rcx
  unsigned int v8; // edi
  POINTL v9; // rdx
  int v10; // ebx
  int v11; // ebx
  __int64 *v12; // rax
  POINTL *v13; // r9
  __int64 v14; // r8
  __int64 v15; // rax
  POINTL *v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+38h] [rbp-C8h]
  struct Gre::Base::SESSION_GLOBALS *v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  int v21; // [rsp+50h] [rbp-B0h]
  _OWORD v22[2]; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v23[2]; // [rsp+78h] [rbp-88h] BYREF
  char v24; // [rsp+98h] [rbp-68h]
  __int64 v25; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-58h] BYREF
  bool v27; // [rsp+B0h] [rbp-50h]
  _QWORD v28[3]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v29; // [rsp+D0h] [rbp-30h]
  int *v30; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-18h]
  _BYTE v32[64]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v33[560]; // [rsp+170h] [rbp+70h] BYREF

  v3 = a3;
  v19 = Gre::Base::Globals(a1);
  v20 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v21 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v22);
  XDCOBJ::vLock((XDCOBJ *)&v17, (__int64)a1, v6);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v23);
  v7 = v17;
  v8 = 1;
  v24 = 1;
  if ( !v17 )
  {
    goto LABEL_25;
  }
  if ( LOWORD(v17[1].y) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)v17);
    v7 = v17;
    if ( LOWORD(v17[1].y) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v17);
      v7 = 0LL;
      v17 = 0LL;
    }
  }
  if ( !v7 || (v7[4].y & 0x10000) != 0 )
  {
LABEL_25:
    EngSetLastError(6u);
    goto LABEL_21;
  }
  if ( (unsigned int)v3 < 3 || (_DWORD)v3 != 3 * ((unsigned int)v3 / 3) )
  {
    EngSetLastError(0x57u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v17);
    return 0LL;
  }
  v9 = v7[122];
  v10 = *(_DWORD *)(*(_QWORD *)&v9 + 152LL);
  if ( (v10 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v7, *(_QWORD *)(*(_QWORD *)&v9 + 160LL));
    v7 = v17;
  }
  if ( (v10 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v7, *(_QWORD *)(*(_QWORD *)&v7[122] + 168LL));
    v7 = v17;
  }
  v11 = *(_DWORD *)(*(_QWORD *)&v7[122] + 208LL);
  DC::QuickInitXform((__int64)v7, (__int64)&v25, 516LL);
  v26 = v25;
  v27 = v11 != 2;
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&v30, (struct XDCOBJ *)&v17, 1);
  if ( !v31 )
  {
    EngSetLastError(8u);
    goto LABEL_20;
  }
  v28[0] = a2;
  v29 = 0;
  v28[1] = v3;
  v28[2] = 0LL;
  if ( !(unsigned __int8)EPATHOBJ::bPolyBezierTo((__int64)&v30, (__int64)&v26, (__int64)v28, (unsigned int)v3) )
  {
LABEL_20:
    EPATHOBJ::vUnlock((__int64)&v30);
    PATH_CORE::~PATH_CORE((__int64)v33);
    CAutoTGO::vUnguard((CAutoTGO *)v32);
LABEL_21:
    if ( v24 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v17);
    }
    v17 = 0LL;
    PopThreadGuardedObject((__int64)v23);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v17);
    PopThreadGuardedObject((__int64)v22);
    return 0LL;
  }
  if ( (*(_DWORD *)(v31 + 72) & 1) != 0 )
  {
    v12 = (__int64 *)(v31 + 64);
  }
  else
  {
    v12 = (__int64 *)(*(_QWORD *)(v31 + 40) + 8 * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(v31 + 40) + 20LL) - 1) + 3LL));
  }
  v13 = v17;
  v14 = (unsigned int)(v3 - 1);
  v15 = *v12;
  *(_DWORD *)(*(_QWORD *)&v17[122] + 152LL) &= 0xFFFFFCFF;
  *(_DWORD *)(*(_QWORD *)&v13[122] + 216LL) = *(_DWORD *)(a2 + 8 * v14);
  *(_DWORD *)(*(_QWORD *)&v13[122] + 220LL) = *(_DWORD *)(a2 + 8 * v14 + 4);
  *(_QWORD *)(*(_QWORD *)&v13[122] + 8LL) = v15;
  if ( (v17[31].x & 1) == 0
    && !(unsigned int)EPATHOBJ_bStrokeAndOrFill(&v30, &v17, (LINEATTRS *)&v17[26], (XFORMOBJ *)&v26, 1u) )
  {
    v8 = 0;
  }
  EPATHOBJ::vUnlock((__int64)&v30);
  PATH_CORE::~PATH_CORE((__int64)v33);
  CAutoTGO::vUnguard((CAutoTGO *)v32);
  if ( v24 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v17);
  }
  v17 = 0LL;
  PopThreadGuardedObject((__int64)v23);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v17);
  PopThreadGuardedObject((__int64)v22);
  return v8;
}
