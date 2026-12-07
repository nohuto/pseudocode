/*
 * XREFs of ?SetOldAppLayout@TabletModePositionerOperation@@WII@EAAXPEAUIAppLayout@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetOldAppLayout@BackOperation@@UEAAXPEAUIAppLayout@@@Z
 */

void __fastcall TabletModePositionerOperation::SetOldAppLayout(__int64 a1, struct IAppLayout *a2)
{
  BackOperation::SetOldAppLayout((BackOperation *)(a1 - 136), a2);
}
