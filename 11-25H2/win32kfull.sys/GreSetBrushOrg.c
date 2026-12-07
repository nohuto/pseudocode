/*
 * XREFs of GreSetBrushOrg
 * Callers:
 *     _DrawIconEx
 *     MNEraseBackground
 *     NtGdiSetBrushOrg
 *     xxxMNDrawFullNC
 *     xxxPaintRect
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreSetBrushOrg(Gre::Base *a1, int a2, int a3, _QWORD *a4)
{
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // ebx
  _DWORD *v12; // rcx
  int v13; // edx
  int v14; // edx
  int v15; // eax
  int v16; // eax
  __int64 v18; // [rsp+28h] [rbp-19h] BYREF
  int v19; // [rsp+30h] [rbp-11h]
  struct Gre::Base::SESSION_GLOBALS *v20; // [rsp+38h] [rbp-9h]
  __int64 v21; // [rsp+40h] [rbp-1h]
  int v22; // [rsp+48h] [rbp+7h]
  _OWORD v23[2]; // [rsp+50h] [rbp+Fh] BYREF
  _OWORD v24[2]; // [rsp+70h] [rbp+2Fh] BYREF
  char v25; // [rsp+90h] [rbp+4Fh]

  v8 = Gre::Base::Globals(a1);
  v21 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v22 = 0;
  v20 = v8;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v23);
  XDCOBJ::vLock((XDCOBJ *)&v18, (__int64)a1, v9);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v24);
  v10 = v18;
  v11 = 1;
  v25 = 1;
  if ( !v18 )
  {
    goto LABEL_14;
  }
  if ( *(_WORD *)(v18 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v18);
    v10 = v18;
    if ( *(_WORD *)(v18 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
      v10 = 0LL;
      v18 = 0LL;
    }
  }
  if ( v10 )
  {
    if ( a4 )
    {
      *a4 = *(_QWORD *)(v10 + 124);
    }
    *(_DWORD *)(*(_QWORD *)(v10 + 976) + 344LL) = a2;
    *(_DWORD *)(*(_QWORD *)(v18 + 976) + 348LL) = a3;
    v12 = (_DWORD *)v18;
    v13 = *(_DWORD *)(v18 + 40);
    *(_DWORD *)(v18 + 124) = a2;
    v12[32] = a3;
    v14 = v13 & 1;
    if ( v14 )
    {
      v15 = v12[256];
    }
    else
    {
      v15 = v12[254];
    }
    v12[298] = a2 + v15;
    if ( v14 )
    {
      v16 = v12[257];
    }
    else
    {
      v16 = v12[255];
    }
    v12[299] = a3 + v16;
    if ( v25 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
    }
    v18 = 0LL;
  }
  else
  {
LABEL_14:
    EngSetLastError(6u);
    if ( v25 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
    }
    v18 = 0LL;
    v11 = 0;
  }
  PopThreadGuardedObject((__int64)v24);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v18);
  PopThreadGuardedObject((__int64)v23);
  return v11;
}
