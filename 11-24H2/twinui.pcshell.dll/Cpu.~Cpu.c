/*
 * XREFs of ??1Cpu@@UEAA@XZ
 * Callers:
 *     ??_GCpu@@UEAAPEAXI@Z
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$2
 * Callees:
 *     ??_G_COUNTER_BUFFER@@QEAAPEAXI@Z
 */

void __fastcall Cpu::~Cpu(Cpu *this, const struct std::nothrow_t *a2)
{
  void **v3; // rcx
  void **v4; // rcx

  *(_QWORD *)this = &Cpu::`vftable';
  v3 = (void **)*((_QWORD *)this + 2);
  if ( v3 )
  {
    _COUNTER_BUFFER::`scalar deleting destructor'(v3, a2);
  }
  v4 = (void **)*((_QWORD *)this + 3);
  if ( v4 )
  {
    _COUNTER_BUFFER::`scalar deleting destructor'(v4, a2);
  }
  CloseHandle(*((HANDLE *)this + 1));
}
