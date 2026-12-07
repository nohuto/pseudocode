/*
 * XREFs of ?NotifyNoSequencePresent@CD3DDevice@@QEAAXU_LUID@@I@Z
 * Callers:
 *     ?PrePresent@CLegacySwapChain@@IEAAX_N@Z
 *     ?Present@CLegacySwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 * Callees:
 *     ?NoSequencePresent@CDelayUnpin@CD3DDevice@@QEAAXU_LUID@@I@Z
 */

void __fastcall CD3DDevice::NotifyNoSequencePresent(CD3DDevice *this, struct _LUID a2, int a3)
{
  CD3DDevice::CDelayUnpin *v3; // r10
  CD3DDevice::CDelayUnpin *v4; // r11
  __int64 v5; // r10

  v3 = (CD3DDevice::CDelayUnpin *)*((_QWORD *)this + 154);
  v4 = (CD3DDevice::CDelayUnpin *)*((_QWORD *)this + 155);
  while ( v3 != v4 )
  {
    CD3DDevice::CDelayUnpin::NoSequencePresent(v3, a2, a3);
    v3 = (CD3DDevice::CDelayUnpin *)(v5 + 64);
  }
}
