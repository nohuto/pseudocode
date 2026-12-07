/*
 * XREFs of ?bRotate@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 * Callers:
 *     ?GrepMaskBltDevLocked@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKAEAVDEVLOCKBLTOBJ@@AEAVBLTRECORD@@PEAVSURFACE@@@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall BLTRECORD::bRotate(
        struct _POINTFIX *this,
        struct XDCOBJ *a2,
        struct BLTRECORD::PROXYDCOBJ *a3,
        unsigned int a4,
        char a5)
{
  __int64 v5; // rax
  DC *v10; // rax
  unsigned int v11; // ebx
  DC *v13; // [rsp+38h] [rbp-31h] BYREF
  int v14; // [rsp+40h] [rbp-29h]
  __int64 v15; // [rsp+48h] [rbp-21h]
  __int64 v16; // [rsp+50h] [rbp-19h]
  int v17; // [rsp+58h] [rbp-11h]
  _OWORD v18[2]; // [rsp+60h] [rbp-9h] BYREF
  _OWORD v19[2]; // [rsp+80h] [rbp+17h] BYREF
  char v20; // [rsp+A0h] [rbp+37h]
  __int64 v21; // [rsp+A8h] [rbp+3Fh]

  v5 = *((_QWORD *)a2 + 2);
  v16 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v17 = 0;
  v15 = v5;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v18);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v19);
  v10 = *(DC **)a2;
  v21 = 0LL;
  v13 = v10;
  v20 = 0;
  v11 = BLTRECORD::bRotate(this, &v13, a3, a4, a5);
  if ( v20 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v13);
  }
  v13 = 0LL;
  PopThreadGuardedObject((__int64)v19);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v13);
  PopThreadGuardedObject((__int64)v18);
  return v11;
}
