/*
 * XREFs of ?DxgkpDeferredDestructionWork@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeferredDestructionWork@ADAPTER_RENDER@@QEAAXXZ
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 */

void __fastcall DxgkpDeferredDestructionWork(ADAPTER_RENDER *a1)
{
  __int64 v2; // rcx

  ADAPTER_RENDER::DeferredDestructionWork(a1);
  v2 = *((_QWORD *)a1 + 2);
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v2 + 24), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*(CSERIALIZEDWORKQUEUE ****)(v2 + 16), (struct DXGADAPTER *)v2);
  }
}
