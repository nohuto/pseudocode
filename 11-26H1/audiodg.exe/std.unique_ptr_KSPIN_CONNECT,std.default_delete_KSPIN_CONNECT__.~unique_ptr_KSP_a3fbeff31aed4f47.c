/*
 * XREFs of ??1?$unique_ptr@UKSPIN_CONNECT@@U?$default_delete@UKSPIN_CONNECT@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?RuntimeClassInitialize@CDspAudioEndpoint@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IPEBGPEAUtWAVEFORMATEX@@_J@Z
 *     _CDspAudioEndpoint::RuntimeClassInitialize_::_1_::dtor$4
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<KSPIN_CONNECT>::~unique_ptr<KSPIN_CONNECT>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1);
  }
}
