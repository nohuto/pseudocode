/*
 * XREFs of ??1CEndpointVolumeState@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEndpointVolumeState::~CEndpointVolumeState(CEndpointVolumeState *this)
{
  __int64 *v1; // rbx

  v1 = (__int64 *)((char *)this + 24);
  if ( *((_BYTE *)this + 32) )
  {
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)*v1 + 240LL))(*v1, (char *)this + 40);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(v1);
}
