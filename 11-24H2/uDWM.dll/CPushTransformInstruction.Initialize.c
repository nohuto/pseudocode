/*
 * XREFs of ?Initialize@CPushTransformInstruction@@AEAAJPEAVCBaseTransformProxy@@@Z
 * Callers:
 *     ?Create@CPushTransformInstruction@@SAJPEAVCBaseTransformProxy@@PEAPEAV1@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CPushTransformInstruction::Initialize(
        CPushTransformInstruction *this,
        struct CBaseTransformProxy *a2)
{
  CBaseObject *v4; // rcx

  v4 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  *((_QWORD *)this + 2) = a2;
  if ( a2 )
  {
    CMILRefCountBase::AddRef(a2);
  }
  return 0LL;
}
