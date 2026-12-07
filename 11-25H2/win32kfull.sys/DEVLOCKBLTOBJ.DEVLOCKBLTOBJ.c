/*
 * XREFs of ??0DEVLOCKBLTOBJ@@QEAA@XZ
 * Callers:
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?GrepPlgBlt@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@0HHHHPEAUHBITMAP__@@HHK@Z
 *     ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     GreAlphaBlend
 *     GreGradientFill
 * Callees:
 *     <none>
 */

DEVLOCKBLTOBJ *__fastcall DEVLOCKBLTOBJ::DEVLOCKBLTOBJ(DEVLOCKBLTOBJ *this)
{
  unsigned __int64 v1; // rdi
  struct Gre::Base::SESSION_GLOBALS *v3; // rax
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  DEVLOCKBLTOBJ *result; // rax

  v1 = (unsigned __int64)this + 120;
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 48) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 22) = 0;
  v3 = Gre::Base::Globals(this);
  *(_QWORD *)(v1 + 24) = 0LL;
  *(_QWORD *)(v1 + 16) = v3;
  *(_QWORD *)v1 = 0LL;
  *(_DWORD *)(v1 + 8) = 0;
  *(_DWORD *)(v1 + 32) = 0;
  *(_OWORD *)(v1 + 40) = 0LL;
  *(_OWORD *)(v1 + 56) = 0LL;
  PushThreadGuardedObject(
    v1 + 40,
    v1 & ((unsigned __int128)-(__int128)(v1 + 40) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DLODCOBJ>::OnUnexpectedThreadTerminationStatic);
  *(_WORD *)(v1 + 72) = 256;
  v5 = Gre::Base::Globals(v4);
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 27) = v5;
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_OWORD *)this + 15) = 0LL;
  *((_OWORD *)this + 16) = 0LL;
  PushThreadGuardedObject(
    (__int64)this + 240,
    ((unsigned __int64)this + 200) & ((unsigned __int128)-(__int128)((unsigned __int64)this + 240) >> 64),
    (__int64)UnexpectedThreadTerminationHandler<DLODCOBJ>::OnUnexpectedThreadTerminationStatic);
  *((_WORD *)this + 136) = 256;
  result = this;
  *((_QWORD *)this + 42) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *(_QWORD *)v1 = 0LL;
  return result;
}
