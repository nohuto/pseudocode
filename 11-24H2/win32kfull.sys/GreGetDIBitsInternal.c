/*
 * XREFs of GreGetDIBitsInternal
 * Callers:
 *     ?GetCursorColorPixels@CursorApiRouter@@CA_NPEAUHBITMAP__@@PEBUtagBITMAP@@IPEAK@Z
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreGetDIBitsInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        __int64 a7,
        unsigned int a8,
        unsigned int a9)
{
  unsigned int DIBits; // ebx
  __int64 v14[3]; // [rsp+58h] [rbp-71h] BYREF
  __int16 v15; // [rsp+70h] [rbp-59h]
  struct Gre::Base::SESSION_GLOBALS *v16; // [rsp+78h] [rbp-51h] BYREF
  int v17; // [rsp+80h] [rbp-49h]
  struct Gre::Base::SESSION_GLOBALS *v18; // [rsp+88h] [rbp-41h]
  __int64 v19; // [rsp+90h] [rbp-39h]
  int v20; // [rsp+98h] [rbp-31h]
  _OWORD v21[2]; // [rsp+A0h] [rbp-29h] BYREF
  _OWORD v22[2]; // [rsp+C0h] [rbp-9h] BYREF
  __int64 v23; // [rsp+E0h] [rbp+17h]
  __int16 v24; // [rsp+E8h] [rbp+1Fh]

  v14[2] = 0LL;
  v15 = 0;
  v14[0] = a5;
  v14[1] = a8;
  v19 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v20 = 0;
  v18 = Gre::Base::Globals(0LL);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v21);
  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v22);
  v23 = a1;
  v24 = 1;
  DIBits = GrepGetDIBits(&v16, a2, 0LL, a4, (__int64)v14, a6, 0, a8, a9);
  if ( (_BYTE)v24 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v16);
  }
  v16 = 0LL;
  PopThreadGuardedObject((__int64)v22);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v16);
  PopThreadGuardedObject((__int64)v21);
  return DIBits;
}
