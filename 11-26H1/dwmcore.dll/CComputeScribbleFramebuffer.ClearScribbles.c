/*
 * XREFs of ?ClearScribbles@CComputeScribbleFramebuffer@@QEAAXXZ
 * Callers:
 *     ?ProcessScribbleFrame@CComputeScribbleScheduler@@AEAAJXZ
 *     ?StopInternal@CComputeScribbleScheduler@@AEAAXXZ
 * Callees:
 *     ?reset@?$com_ptr_t@VVertexAAOffsetsResource@Mesh@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CComputeScribbleFramebuffer::ClearScribbles(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = this + 10;
  AcquireSRWLockExclusive(this + 10);
  wil::com_ptr_t<Mesh::VertexAAOffsetsResource,wil::err_returncode_policy>::reset(&this[11].Ptr);
  LOBYTE(this[32].Ptr) = 0;
  if ( v1 )
  {
    ReleaseSRWLockExclusive(v1);
  }
}
