/*
 * XREFs of ?AddResourceState@CEndpointResourceStateManager@@AEAAXPEAVCFlipResourceState@@PEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?AddContent@CFlipManager@@QEAAJ_KPEAVCFlipPropertySet@@@Z
 *     ?AddPoolBuffer@CFlipManager@@QEAAJ_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@@Z
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CEndpointResourceStateManager::AddResourceState(
        CEndpointResourceStateManager *this,
        struct CFlipResourceState *a2,
        struct _LIST_ENTRY *a3)
{
  _LIST_ENTRY *v3; // rcx
  _LIST_ENTRY *Blink; // rax

  v3 = (_LIST_ENTRY *)(((unsigned __int64)a2 + 8) & -(__int64)(a2 != 0LL));
  Blink = a3->Blink;
  if ( Blink->Flink != a3 )
  {
    __fastfail(3u);
  }
  v3->Flink = a3;
  *(_QWORD *)((((unsigned __int64)a2 + 8) & -(__int64)(a2 != 0LL)) + 8) = Blink;
  Blink->Flink = v3;
  a3->Blink = v3;
}
