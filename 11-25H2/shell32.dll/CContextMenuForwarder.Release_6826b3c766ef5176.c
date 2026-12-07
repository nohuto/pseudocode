/*
 * XREFs of ?Release@CContextMenuForwarder@@UEAAKXZ
 * Callers:
 *     ?Release@CContextMenuForwarder@@W7EAAKXZ
 *     ?Release@CContextMenuForwarder@@WBA@EAAKXZ
 *     ?Release@CContextMenuForwarder@@WBI@EAAKXZ
 *     ?Release@CContextMenuForwarder@@WCA@EAAKXZ
 *     ?Release@CContextMenuForwarder@@WCI@EAAKXZ
 *     ?Release@CContextMenuForwarder@@WDA@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContextMenuForwarder::Release(CContextMenuForwarder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CContextMenuForwarder *, __int64))(*(_QWORD *)this + 64LL))(this, 1LL);
  }
  return v1;
}
