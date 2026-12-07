/*
 * XREFs of ?ReleaseResponseRef@CResponseItem@@UEAAXXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ?QueueResponse@CResponseItem@@QEAAJXZ
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 */

void __fastcall CResponseItem::ReleaseResponseRef(CResponseItem *this)
{
  if ( (*((_DWORD *)this + 4))-- == 1 )
  {
    CResponseItem::QueueResponse(this);
  }
  CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(this);
}
