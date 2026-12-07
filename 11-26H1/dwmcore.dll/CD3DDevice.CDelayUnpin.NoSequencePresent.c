/*
 * XREFs of ?NoSequencePresent@CDelayUnpin@CD3DDevice@@QEAAXU_LUID@@I@Z
 * Callers:
 *     ?NotifyNoSequencePresent@CD3DDevice@@QEAAXU_LUID@@I@Z
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     <none>
 */

void __fastcall CD3DDevice::CDelayUnpin::NoSequencePresent(CD3DDevice::CDelayUnpin *this, struct _LUID a2, int a3)
{
  __int64 i; // rax
  int v4; // ecx

  for ( i = *((_QWORD *)this + 1); i != *((_QWORD *)this + 2); i += 16LL )
  {
    if ( *(_QWORD *)i == a2 && *(_DWORD *)(i + 8) == a3 )
    {
      v4 = *(_DWORD *)(i + 12);
      if ( v4 != -1 )
      {
        *(_DWORD *)(i + 12) = v4 + 1;
      }
      return;
    }
  }
}
