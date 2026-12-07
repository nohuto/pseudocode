/*
 * XREFs of ?RemoveResourceNotify@CDDisplaySwapChainBuffer@@QEAAXXZ
 * Callers:
 *     ??1CDDisplaySwapChainBuffer@@MEAA@XZ
 *     ?MarkTransitional@CDDisplaySwapChainBuffer@@QEAAJPEAPEAUIDisplaySurfacePrivate@Core@Display@Devices@Windows@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDDisplaySwapChainBuffer::RemoveResourceNotify(CDDisplaySwapChainBuffer *this)
{
  if ( *((_QWORD *)this + 24) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 80LL))(*((_QWORD *)this + 27));
    *((_QWORD *)this + 24) = 0LL;
  }
}
