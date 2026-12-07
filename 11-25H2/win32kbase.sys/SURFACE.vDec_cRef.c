/*
 * XREFs of ?vDec_cRef@SURFACE@@QEAAXXZ
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 * Callees:
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     GreMakeBitmapNonStock
 */

void __fastcall SURFACE::vDec_cRef(SURFACE *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // rcx

  SessionState = W32GetSessionState(this, a2, a3, a4);
  HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), this, 0LL);
  if ( (*((_DWORD *)this + 42))-- == 1 )
  {
    if ( (*(_DWORD *)this & 0x800000) != 0 )
    {
      if ( _bittest16((const signed __int16 *)this + 51, 0xAu) )
      {
        v10 = *(_QWORD *)this;
        *((_WORD *)this + 51) &= ~0x400u;
        GreMakeBitmapNonStock(v10, v6, v7, v8);
      }
    }
    *((_QWORD *)this + 20) = 0LL;
  }
}
