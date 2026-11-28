/*
 * XREFs of ??1CDecodeStream@@AEAA@XZ @ 0x18018CDE8
 * Callers:
 *     ?Release@CDecodeStream@@UEAAKXZ @ 0x18018CDA0 (-Release@CDecodeStream@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CDecodeStream::~CDecodeStream(CDecodeStream *this)
{
  *(_QWORD *)this = &CDecodeStream::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
