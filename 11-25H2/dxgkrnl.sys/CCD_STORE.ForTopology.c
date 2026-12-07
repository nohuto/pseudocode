/*
 * XREFs of ?ForTopology@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 * Callers:
 *     ?LoadByTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@K_N@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     ??$_ForSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGAEBU_STRING@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z3_N@Z
 *     ?GetTopologySetStr@CCD_SET_STRING_ID@@QEBAAEBU_STRING@@XZ
 */

__int64 __fastcall CCD_STORE::ForTopology(
        const struct CCD_SET_STRING_ID *a1,
        int (*a2)(struct CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *, void *),
        __int64 a3,
        char a4)
{
  STRING *TopologySetStr; // rax
  __int64 v8; // rcx

  TopologySetStr = (STRING *)CCD_SET_STRING_ID::GetTopologySetStr(a1);
  return CCD_STORE::_ForSetSubkey<CCD_STORE::TOPOLOGY_SET_DESCRIPTOR>(
           v8,
           TopologySetStr,
           (int (__fastcall *)(_BYTE *, __int64))a2,
           a3,
           a4);
}
