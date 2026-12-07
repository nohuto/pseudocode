/*
 * XREFs of ??1COpenMetadataProp@@QEAA@XZ
 * Callers:
 *     _XmlToPropsEngine::_ProcessElement_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall COpenMetadataProp::~COpenMetadataProp(LPVOID *this)
{
  CoTaskMemFree(*this);
  *this = 0LL;
  *((_WORD *)this + 4) = 31;
}
