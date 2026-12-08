/*
 * XREFs of ??1CDecodeStream@@AEAA@XZ
 * Callers:
 *     ?Release@CDecodeStream@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CDecodeStream::~CDecodeStream(CDecodeStream *this)
{
  *(_QWORD *)this = &CDecodeStream::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 1);
}
