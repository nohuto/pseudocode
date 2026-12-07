/*
 * XREFs of ?DisableIoMmuIsolation@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     VidMmDisableIoMmuIsolation
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     memset
 */

void __fastcall VIDMM_GLOBAL::DisableIoMmuIsolation(VIDMM_GLOBAL *this)
{
  unsigned __int64 *v2[2]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 *v3[2]; // [rsp+30h] [rbp-78h] BYREF
  _DWORD v4[26]; // [rsp+40h] [rbp-68h] BYREF

  if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
  {
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v2,
      (VIDMM_GLOBAL *)((char *)this + 3760),
      1);
    *((_BYTE *)this + 40109) = 0;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v2);
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v3,
      (VIDMM_GLOBAL *)((char *)this + 40128),
      1);
    *((_BYTE *)this + 40152) = 0;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v3);
    *((_BYTE *)this + 40107) = 0;
  }
  else
  {
    memset(&v4[1], 0, 0x54uLL);
    v4[0] = 131;
    VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v4, 1);
  }
}
