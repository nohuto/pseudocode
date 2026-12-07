/*
 * XREFs of ?DisableCascadedSignaling@CFlipExBuffer@@QEAAXXZ
 * Callers:
 *     ??1CFlipExBuffer@@MEAA@XZ
 *     ?EnableCascadedSignaling@CFlipExBuffer@@QEAAJPEAUCSM_BUFFER_INFO@@@Z
 *     ?NotifyOfDwmTermination@CFlipExBuffer@@UEAAXXZ
 *     ?NotifyTokenCompleted@CompositionSurfaceObject@@QEAAJAEBVCFlipToken@@@Z
 *     ?PairBind@CCompositionSurface@@IEAAJPEAVCFlipExBuffer@@@Z
 *     ?UnPair@CCompositionSurface@@QEAAJ_N@Z
 * Callees:
 *     ??$ReleaseInterface@UIAdapter@@@@YAXAEAPEAUIAdapter@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall CFlipExBuffer::DisableCascadedSignaling(CFlipExBuffer *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx

  *((_DWORD *)this + 164) = 0;
  v1 = (__int64 *)((char *)this + 696);
  *((_QWORD *)this + 89) = 0LL;
  v3 = *((_QWORD *)this + 87);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))(*(_QWORD *)v3 + 40LL))(
      v3,
      *((_QWORD *)this + 83),
      *((unsigned int *)this + 168),
      *((_QWORD *)this + 85),
      *((_DWORD *)this + 172),
      *((_DWORD *)this + 169));
    *((_QWORD *)this + 83) = 0LL;
    *((_DWORD *)this + 168) = 0;
    *((_QWORD *)this + 85) = 0LL;
    *((_DWORD *)this + 172) = 0;
    *((_DWORD *)this + 169) = 0;
    ReleaseInterface<IAdapter>(v1);
  }
}
