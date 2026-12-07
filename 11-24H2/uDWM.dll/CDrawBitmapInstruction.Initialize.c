/*
 * XREFs of ?Initialize@CDrawBitmapInstruction@@AEAAJPEAVCBaseImageProxy@@@Z
 * Callers:
 *     ?Create@CDrawBitmapInstruction@@SAJPEAVCBaseImageProxy@@PEAPEAV1@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CDrawBitmapInstruction::Initialize(CDrawBitmapInstruction *this, struct CBaseImageProxy *a2)
{
  CBaseObject *v4; // rcx

  v4 = (CBaseObject *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    CBaseObject::Release(v4);
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( a2 )
  {
    *((_QWORD *)this + 2) = a2;
    CMILRefCountBase::AddRef(a2);
  }
  return 0LL;
}
