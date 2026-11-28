/*
 * XREFs of ?Release@CIDLDataObj@@UEAAKXZ @ 0x1805BCEF0
 * Callers:
 *     ?Release@CIDLDataObj@@W7EAAKXZ @ 0x1803EA9F0 (-Release@CIDLDataObj@@W7EAAKXZ.c)
 *     ?Release@CIDLDataObj@@WBA@EAAKXZ @ 0x1803EAA00 (-Release@CIDLDataObj@@WBA@EAAKXZ.c)
 *     ?Release@CIDLDataObj@@WBI@EAAKXZ @ 0x1803EAA10 (-Release@CIDLDataObj@@WBI@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIDLDataObj::Release(CIDLDataObj *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 9);
  if ( !v1 && this )
    (*(void (__fastcall **)(CIDLDataObj *, __int64))(*(_QWORD *)this + 96LL))(this, 1LL);
  return v1;
}
