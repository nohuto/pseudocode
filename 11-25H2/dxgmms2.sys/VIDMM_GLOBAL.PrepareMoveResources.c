/*
 * XREFs of ?PrepareMoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     ?CurateVPR@VIDMM_SEGMENT@@QEAAXXZ
 * Callees:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?MoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::PrepareMoveResources(
        VIDMM_GLOBAL *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        __int64 a9,
        _BYTE *a10,
        _QWORD *a11)
{
  __int64 v13; // rdx
  unsigned __int64 v15; // [rsp+20h] [rbp-48h]

  VIDMM_GLOBAL::StartPreparation((__int64)a1, 0xFFFFFFFF, 0LL, 0LL, 0x7Eu);
  LODWORD(a4) = VIDMM_GLOBAL::MoveResources(a1, v13, 0, a4, v15, 0, a7, a8, 1, a10, a11);
  VIDMM_GLOBAL::EndPreparation(a1, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
  return (unsigned int)a4;
}
