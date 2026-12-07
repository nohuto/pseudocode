/*
 * XREFs of GreCreateCompatibleDC
 * Callers:
 *     InitUserScreen
 *     NtGdiCreateCompatibleDC
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall GreCreateCompatibleDC(__int64 a1)
{
  __int64 v2; // rdx
  __int64 CompatibleDC; // rbx
  struct OBJECT *v5; // [rsp+20h] [rbp-29h] BYREF
  int v6; // [rsp+28h] [rbp-21h]
  __int64 v7; // [rsp+30h] [rbp-19h]
  __int64 v8; // [rsp+38h] [rbp-11h]
  int v9; // [rsp+40h] [rbp-9h]
  _QWORD v10[4]; // [rsp+48h] [rbp-1h] BYREF
  _OWORD v11[2]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v12; // [rsp+88h] [rbp+3Fh]
  __int16 v13; // [rsp+90h] [rbp+47h]

  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v8 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v9 = 0;
  v7 = v2;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((unsigned __int64)v10);
  memset(v11, 0, sizeof(v11));
  PushThreadGuardedObject(
    v11,
    (__int64)&v5,
    (__int64)UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v12 = a1;
  v13 = 1;
  CompatibleDC = GrepCreateCompatibleDC((struct OPTAPIDCOBJ *)&v5);
  if ( (_BYTE)v13 )
  {
    XDCOBJ::vUnlockNoNullSet(&v5);
  }
  v5 = 0LL;
  PopThreadGuardedObject(v11);
  XDCOBJ::vUnlockNoNullSet(&v5);
  PopThreadGuardedObject(v10);
  return CompatibleDC;
}
