/*
 * XREFs of ?ServiceBufferSignals@CFlipManagerSignal@@QEAAXXZ
 * Callers:
 *     ??1CFlipManagerSignal@@UEAA@XZ
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 * Callees:
 *     ?Release@CFlipResource@@QEAAKXZ
 *     ?RemoveUsageReference@CPoolBufferResource@@QEAAXXZ
 */

void __fastcall CFlipManagerSignal::ServiceBufferSignals(CFlipManagerSignal *this)
{
  __int64 v2; // r14
  CFlipResource ***v3; // rsi
  CFlipResource **v4; // rbx
  CFlipResource **v5; // rcx

  if ( *((_DWORD *)this + 10) )
  {
    v2 = 0LL;
    v3 = (CFlipResource ***)((char *)this + 32);
    do
    {
      v4 = *v3;
      CPoolBufferResource::RemoveUsageReference((*v3)[v2]);
      CFlipResource::Release(v4[v2]);
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < *((_DWORD *)this + 10) );
    v5 = *v3;
    *((_DWORD *)this + 10) = 0;
    ExFreePoolWithTag(v5, 0);
    *v3 = 0LL;
  }
}
