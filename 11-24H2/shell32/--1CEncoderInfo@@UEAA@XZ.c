/*
 * XREFs of ??1CEncoderInfo@@UEAA@XZ @ 0x1801A5530
 * Callers:
 *     _CImageData::CImageData_::_1_::dtor$0 @ 0x1805EAE7C (_CImageData--CImageData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CEncoderInfo::~CEncoderInfo(HLOCAL *this)
{
  *this = &CEncoderInfo::`vftable';
  LocalFree(this[2]);
}
