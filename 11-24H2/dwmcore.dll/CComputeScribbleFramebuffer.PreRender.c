/*
 * XREFs of ?PreRender@CComputeScribbleFramebuffer@@QEAAX_K@Z
 * Callers:
 *     ?PreRender@CComputeScribbleRenderer@@QEAAJXZ
 * Callees:
 *     ?SaveDirtyForPreRender@CComputeScribbleFramebuffer@@QEAAXXZ
 *     McTemplateU0xq_EventWriteTransfer
 */

void __fastcall CComputeScribbleFramebuffer::PreRender(CComputeScribbleFramebuffer *this, __int64 a2)
{
  __int64 *v2; // rbx

  v2 = (__int64 *)((char *)this + 248);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
  {
    McTemplateU0xq_EventWriteTransfer(
      (__int64)this,
      &EVTDESC_COMPUTESCRIBBLE_FRAMECOMPLETED,
      *v2,
      *((_DWORD *)this + 65));
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  *v2 = a2;
  CComputeScribbleFramebuffer::SaveDirtyForPreRender((FastRegion::CRegion **)this);
  if ( this != (CComputeScribbleFramebuffer *)-80LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  }
}
