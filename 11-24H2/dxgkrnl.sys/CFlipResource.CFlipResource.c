/*
 * XREFs of ??0CFlipResource@@QEAA@_KPEAVCFlipPropertySet@@@Z
 * Callers:
 *     ??0CPoolBufferResource@@IEAA@PEAVCFlipManager@@_KPEAXAEBU_LUID@@PEAU_KEVENT@@PEAVCFlipPropertySet@@@Z
 *     ?Create@CContentResource@@SAJ_KPEAVCFlipPropertySet@@PEAPEAVCContentResourceState@@PEAUPresentationSurfaceInfo@@@Z
 * Callees:
 *     ?AddRef@CFlipPropertySetBase@@QEAAKXZ
 */

CFlipResource *__fastcall CFlipResource::CFlipResource(CFlipResource *this, __int64 a2, struct CFlipPropertySet *a3)
{
  CFlipResource *result; // rax
  _QWORD *v5; // rdx

  *((_QWORD *)this + 4) = a3;
  *(_QWORD *)this = &CFlipResource::`vftable';
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 5) = a2;
  if ( a3 )
  {
    CFlipPropertySetBase::AddRef(a3);
  }
  result = this;
  v5 = (_QWORD *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
  v5[1] = v5;
  *v5 = v5;
  return result;
}
