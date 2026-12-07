/*
 * XREFs of ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@K@Z
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KJJ@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall BLTRECORD::bBitBlt(BLTRECORD *this, struct XDCOBJ *a2, struct BLTRECORD::PROXYDCOBJ *a3, char a4)
{
  __int64 v4; // rax
  DC *v9; // rax
  unsigned int v10; // ebx
  DC *v12; // [rsp+28h] [rbp-29h] BYREF
  int v13; // [rsp+30h] [rbp-21h]
  __int64 v14; // [rsp+38h] [rbp-19h]
  __int64 v15; // [rsp+40h] [rbp-11h]
  int v16; // [rsp+48h] [rbp-9h]
  _OWORD v17[2]; // [rsp+50h] [rbp-1h] BYREF
  _OWORD v18[2]; // [rsp+70h] [rbp+1Fh] BYREF
  char v19; // [rsp+90h] [rbp+3Fh]
  __int64 v20; // [rsp+98h] [rbp+47h]

  v4 = *((_QWORD *)a2 + 2);
  v15 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v16 = 0;
  v14 = v4;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v17);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v18);
  v9 = *(DC **)a2;
  v20 = 0LL;
  v12 = v9;
  v19 = 0;
  v10 = BLTRECORD::bBitBlt(this, &v12, a3, a4);
  if ( v19 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
  }
  v12 = 0LL;
  PopThreadGuardedObject((__int64)v18);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v12);
  PopThreadGuardedObject((__int64)v17);
  return v10;
}
