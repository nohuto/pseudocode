/*
 * XREFs of ??1CEncoderInfo@@UEAA@XZ @ 0x18019F030
 * Callers:
 *     _CImageData::CImageData_::_1_::dtor$0 @ 0x1806017EC (_CImageData--CImageData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CEncoderInfo::~CEncoderInfo(HLOCAL *this)
{
  *this = &CEncoderInfo::`vftable';
  LocalFree(this[2]);
}
