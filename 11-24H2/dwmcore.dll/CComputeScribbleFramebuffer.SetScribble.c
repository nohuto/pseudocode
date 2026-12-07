/*
 * XREFs of ?SetScribble@CComputeScribbleFramebuffer@@QEAAXPEAVCComputeScribble@@@Z
 * Callers:
 *     ?ScheduleScribbleFrame@CComputeScribbleScheduler@@QEAAJPEAVCComputeScribbleFramebuffer@@PEAVCComputeScribble@@_KI@Z
 * Callees:
 *     ??4?$com_ptr_t@VCComputeScribble@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCComputeScribble@@@Z
 */

void __fastcall CComputeScribbleFramebuffer::SetScribble(
        CComputeScribbleFramebuffer *this,
        struct CComputeScribble *a2)
{
  RTL_SRWLOCK *v2; // rsi

  v2 = (RTL_SRWLOCK *)((char *)this + 80);
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  wil::com_ptr_t<CComputeScribble,wil::err_returncode_policy>::operator=(
    (__int64 *)this + 11,
    (void (__fastcall ***)(_QWORD))a2);
  *((_BYTE *)this + 256) = 1;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
