/*
 * XREFs of ??1thread@std@@QEAA@XZ @ 0x180233DAC
 * Callers:
 *     _ExecuteTranscoderInContainerAndWait_::_1_::dtor$1 @ 0x1805EAFA0 (_ExecuteTranscoderInContainerAndWait_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::thread::~thread(std::thread *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    _o_terminate();
    __debugbreak();
  }
}
