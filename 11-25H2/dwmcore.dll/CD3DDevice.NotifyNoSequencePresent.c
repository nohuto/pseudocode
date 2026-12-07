/*
 * XREFs of ?NotifyNoSequencePresent@CD3DDevice@@QEAAXU_LUID@@I@Z
 * Callers:
 *     ?PrePresent@CLegacySwapChain@@IEAAX_N@Z
 *     ?Present@CLegacySwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 *     ?PresentMPO@CDDisplaySwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 * Callees:
 *     <none>
 */

void __fastcall CD3DDevice::NotifyNoSequencePresent(CD3DDevice *this, struct _LUID a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 i; // rax
  int v6; // ecx

  v3 = *((_QWORD *)this + 152);
  v4 = *((_QWORD *)this + 153);
  while ( v3 != v4 )
  {
    for ( i = *(_QWORD *)(v3 + 8); i != *(_QWORD *)(v3 + 16); i += 16LL )
    {
      if ( *(_QWORD *)i == a2 && *(_DWORD *)(i + 8) == a3 )
      {
        v6 = *(_DWORD *)(i + 12);
        if ( v6 != -1 )
        {
          *(_DWORD *)(i + 12) = v6 + 1;
        }
        break;
      }
    }
    v3 += 64LL;
  }
}
