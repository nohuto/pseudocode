/*
 * XREFs of ??0_Mutex_base@std@@QEAA@H@Z
 * Callers:
 *     ??0CBtAudioResourceManagerBase@@QEAA@XZ
 *     ??0CPdcActivationClient@@QEAA@XZ
 *     ??0CPowerReferenceManager@@QEAA@XZ
 *     ??0CSebNotifier@@QEAA@XZ
 *     ??0CSerialWorkQueue@@QEAA@XZ
 *     ??0CWorkFifo@@QEAA@XZ
 *     ??0CXvmPowerReferenceManager@@QEAA@U_GUID@@0@Z
 * Callees:
 *     <none>
 */

struct _Mtx_internal_imp_t *__fastcall std::_Mutex_base::_Mutex_base(struct _Mtx_internal_imp_t *this, int a2)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  _Mtx_init_in_situ(this, a2 | 2);
  return this;
}
