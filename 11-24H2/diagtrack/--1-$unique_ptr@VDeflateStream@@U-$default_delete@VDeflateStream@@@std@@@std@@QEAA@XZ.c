/*
 * XREFs of ??1?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ @ 0x1801531C0
 * Callers:
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18031188C (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$4 @ 0x180367DA0 (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$4.c)
 * Callees:
 *     ??R?$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z @ 0x1800BC530 (--R-$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z.c)
 */

void __fastcall std::unique_ptr<DeflateStream>::~unique_ptr<DeflateStream>(DeflateStream **a1)
{
  if ( *a1 )
    std::default_delete<DeflateStream>::operator()((__int64)a1, *a1);
}
