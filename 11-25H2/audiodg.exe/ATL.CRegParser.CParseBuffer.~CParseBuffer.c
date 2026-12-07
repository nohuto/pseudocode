/*
 * XREFs of ??1CParseBuffer@CRegParser@ATL@@QEAA@XZ
 * Callers:
 *     _ATL::CRegParser::PreProcessBuffer_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall ATL::CRegParser::CParseBuffer::~CParseBuffer(LPVOID *this)
{
  CoTaskMemFree(this[1]);
}
