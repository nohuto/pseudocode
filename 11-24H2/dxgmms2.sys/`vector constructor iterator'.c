/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 * Callers:
 *     ??0VIDMM_WORKER_THREAD2@@QEAA@PEAVVIDMM_GLOBAL@@@Z
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 *     ?Initialize@VIDMM_PARTITION@@QEAAJXZ
 *     ?Initialize@VIDMM_PHYSICAL_DEVICE@@QEAAJXZ
 *     ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ??0_VIDMM_DEVICE_COMMITMENT_INFO@@QEAA@XZ
 *     _guard_dispatch_icall
 */

void __fastcall `vector constructor iterator'(
        _VIDMM_DEVICE_COMMITMENT_INFO *this,
        __int64 a2,
        __int64 a3,
        _VIDMM_DEVICE_COMMITMENT_INFO *(__fastcall *a4)(_VIDMM_DEVICE_COMMITMENT_INFO *this))
{
  __int64 v5; // rdi

  if ( a3 )
  {
    v5 = a3;
    do
    {
      --v5;
      if ( a4 == _VIDMM_DEVICE_COMMITMENT_INFO::_VIDMM_DEVICE_COMMITMENT_INFO )
      {
        _VIDMM_DEVICE_COMMITMENT_INFO::_VIDMM_DEVICE_COMMITMENT_INFO(this);
      }
      else
      {
        a4(this);
      }
      this = (_VIDMM_DEVICE_COMMITMENT_INFO *)((char *)this + a2);
    }
    while ( v5 );
  }
}
