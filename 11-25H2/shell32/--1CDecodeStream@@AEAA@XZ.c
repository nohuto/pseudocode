/*
 * XREFs of ??1CDecodeStream@@AEAA@XZ @ 0x180185858
 * Callers:
 *     ?Release@CDecodeStream@@UEAAKXZ @ 0x180185810 (-Release@CDecodeStream@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CDecodeStream::~CDecodeStream(CDecodeStream *this)
{
  *(_QWORD *)this = &CDecodeStream::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
