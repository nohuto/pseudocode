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

__int64 __fastcall GreCreateCompatibleDC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 CompatibleDC; // rbx
  struct OBJECT *v8; // [rsp+20h] [rbp-29h] BYREF
  int v9; // [rsp+28h] [rbp-21h]
  __int64 v10; // [rsp+30h] [rbp-19h]
  __int64 v11; // [rsp+38h] [rbp-11h]
  int v12; // [rsp+40h] [rbp-9h]
  _QWORD v13[4]; // [rsp+48h] [rbp-1h] BYREF
  _OWORD v14[2]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+88h] [rbp+3Fh]
  __int16 v16; // [rsp+90h] [rbp+47h]

  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v11 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v12 = 0;
  v10 = v5;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((unsigned __int64)v13);
  memset(v14, 0, sizeof(v14));
  PushThreadGuardedObject(
    v14,
    (__int64)&v8,
    (__int64)UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v15 = a1;
  v16 = 1;
  CompatibleDC = GrepCreateCompatibleDC((struct OPTAPIDCOBJ *)&v8);
  if ( (_BYTE)v16 )
  {
    XDCOBJ::vUnlockNoNullSet(&v8);
  }
  v8 = 0LL;
  PopThreadGuardedObject(v14);
  XDCOBJ::vUnlockNoNullSet(&v8);
  PopThreadGuardedObject(v13);
  return CompatibleDC;
}
