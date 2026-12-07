/*
 * XREFs of ??0CFullScreenMagnifier@@AEAA@PEAVCVisual@@@Z
 * Callers:
 *     ?Create@CFullScreenMagnifier@@SAJPEAVCVisual@@PEAPEAV1@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

CFullScreenMagnifier *__fastcall CFullScreenMagnifier::CFullScreenMagnifier(
        CFullScreenMagnifier *this,
        struct CVisual *a2)
{
  CMILRefCountBase *v2; // rdx
  __int64 v3; // r8

  CBaseObject::CBaseObject(this);
  *(_OWORD *)(v3 + 52) = xmmword_18010FFE0;
  *(_QWORD *)v3 = &CFullScreenMagnifier::`vftable';
  *(_QWORD *)(v3 + 24) = 0x3FF0000000000000LL;
  *(_QWORD *)(v3 + 32) = 0LL;
  *(_QWORD *)(v3 + 40) = 0LL;
  *(_DWORD *)(v3 + 48) = 0;
  *(_QWORD *)(v3 + 16) = v2;
  *(_OWORD *)(v3 + 152) = xmmword_18010FFE0;
  *(_OWORD *)(v3 + 68) = xmmword_18010FFF0;
  *(_OWORD *)(v3 + 168) = xmmword_18010FFF0;
  *(_OWORD *)(v3 + 84) = xmmword_180110000;
  *(_OWORD *)(v3 + 184) = xmmword_180110000;
  *(_OWORD *)(v3 + 100) = xmmword_180110010;
  *(_OWORD *)(v3 + 200) = xmmword_180110010;
  *(_OWORD *)(v3 + 116) = xmmword_180110020;
  *(_OWORD *)(v3 + 216) = xmmword_180110020;
  *(_OWORD *)(v3 + 132) = xmmword_180110030;
  *(_DWORD *)(v3 + 148) = 1065353216;
  *(_OWORD *)(v3 + 232) = xmmword_180110030;
  *(_DWORD *)(v3 + 248) = 1065353216;
  if ( v2 )
  {
    CMILRefCountBase::AddRef(v2);
  }
  return (CFullScreenMagnifier *)v3;
}
