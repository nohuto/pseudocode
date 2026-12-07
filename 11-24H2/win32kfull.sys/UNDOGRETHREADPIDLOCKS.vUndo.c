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

void __fastcall UNDOGRETHREADPIDLOCKS::vUndo(UNDOGRETHREADPIDLOCKS *this, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rdi
  Gre::Base *v4; // rcx
  _ERESOURCE **v5; // rax
  Gre::Base *v6; // rcx
  __int64 v7; // rsi
  Gre::Base *v8; // rcx
  __int64 v9; // rdi

  CurrentThread = GreGetCurrentThread((__int64)this, a2);
  v5 = (_ERESOURCE **)Gre::Base::Globals(v4);
  if ( CurrentThread && !GrepIsLockOwnedByCurrentThread(*v5 + 10) )
  {
    *(_QWORD *)this = *((_QWORD *)CurrentThread + 37);
    *((_QWORD *)this + 1) = *((_QWORD *)CurrentThread + 38);
    Gre::Base::Globals(v6);
    v7 = *(_QWORD *)this;
    Gre::Base::Globals(v8);
    *((_WORD *)this + 8) = 0;
    v9 = *((_QWORD *)this + 1);
    if ( v7 && (*(_DWORD *)(v7 + 36) & 0x4000) != 0 )
    {
      SURFACE::bUnMap(*(_QWORD *)(v7 + 496));
      *((_BYTE *)this + 16) = 1;
    }
    if ( v9 )
    {
      if ( (*(_DWORD *)(v9 + 36) & 0x4000) != 0 )
      {
        SURFACE::bUnMap(*(_QWORD *)(v9 + 496));
        *((_BYTE *)this + 17) = 1;
      }
    }
  }
}
