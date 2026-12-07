/*
 * XREFs of ?ProcessDelayUnpin@CLegacyRenderTarget@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessDelayUnpinForTarget@CD3DDevice@@QEAAXU_LUID@@II@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::ProcessDelayUnpin(struct _LUID *this)
{
  unsigned int LowPart; // edi
  CD3DDevice *v3; // rax

  LowPart = 0;
  if ( this[4127].LowPart == 1 )
  {
    goto LABEL_4;
  }
  if ( this[4138] )
  {
    LowPart = this[4128].LowPart;
LABEL_4:
    v3 = (CD3DDevice *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)&this[5] + 24LL) + 40LL))(*(_QWORD *)&this[5] + 24LL);
    CD3DDevice::ProcessDelayUnpinForTarget(v3, this[4122], this[4124].LowPart, LowPart);
  }
}
