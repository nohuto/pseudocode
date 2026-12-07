/*
 * XREFs of ?vUndo@UNDOGRETHREADPIDLOCKS@@QEAAXXZ
 * Callers:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepIsLockOwnedByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 */

void __fastcall UNDOGRETHREADPIDLOCKS::vUndo(UNDOGRETHREADPIDLOCKS *this)
{
  struct _GRETHREAD *CurrentThread; // rdi
  Gre::Base *v3; // rcx
  _ERESOURCE **v4; // rax
  Gre::Base *v5; // rcx
  __int64 v6; // rsi
  Gre::Base *v7; // rcx
  __int64 v8; // rdi

  CurrentThread = GreGetCurrentThread();
  v4 = (_ERESOURCE **)Gre::Base::Globals(v3);
  if ( CurrentThread && !GrepIsLockOwnedByCurrentThread(*v4 + 10) )
  {
    *(_QWORD *)this = *((_QWORD *)CurrentThread + 37);
    *((_QWORD *)this + 1) = *((_QWORD *)CurrentThread + 38);
    Gre::Base::Globals(v5);
    v6 = *(_QWORD *)this;
    Gre::Base::Globals(v7);
    *((_WORD *)this + 8) = 0;
    v8 = *((_QWORD *)this + 1);
    if ( v6 && (*(_DWORD *)(v6 + 36) & 0x4000) != 0 )
    {
      SURFACE::bUnMap(*(_QWORD *)(v6 + 496));
      *((_BYTE *)this + 16) = 1;
    }
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 36) & 0x4000) != 0 )
      {
        SURFACE::bUnMap(*(_QWORD *)(v8 + 496));
        *((_BYTE *)this + 17) = 1;
      }
    }
  }
}
