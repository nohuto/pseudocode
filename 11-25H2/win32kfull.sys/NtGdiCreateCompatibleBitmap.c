/*
 * XREFs of NtGdiCreateCompatibleBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiCreateCompatibleBitmap(Gre::Base *a1, unsigned int a2, int a3)
{
  __int64 CompatibleBitmap; // rbx
  __int64 v8; // [rsp+38h] [rbp-29h] BYREF
  int v9; // [rsp+40h] [rbp-21h]
  struct Gre::Base::SESSION_GLOBALS *v10; // [rsp+48h] [rbp-19h]
  __int64 v11; // [rsp+50h] [rbp-11h]
  int v12; // [rsp+58h] [rbp-9h]
  _OWORD v13[2]; // [rsp+60h] [rbp-1h] BYREF
  _OWORD v14[2]; // [rsp+80h] [rbp+1Fh] BYREF
  Gre::Base *v15; // [rsp+A0h] [rbp+3Fh]
  __int16 v16; // [rsp+A8h] [rbp+47h]

  v11 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v12 = 0;
  v10 = Gre::Base::Globals(a1);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v13);
  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v14);
  v15 = a1;
  v16 = 1;
  CompatibleBitmap = GrepCreateCompatibleBitmap((struct OPTAPIDCOBJ *)&v8, a2, a3 & 0xF0FFFFFF, 0, 0LL, 0LL);
  if ( (_BYTE)v16 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v8);
  }
  v8 = 0LL;
  PopThreadGuardedObject((__int64)v14);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v8);
  PopThreadGuardedObject((__int64)v13);
  return CompatibleBitmap;
}
