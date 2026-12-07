/*
 * XREFs of ?LoadByTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@K_N@Z
 * Callers:
 *     ?LoadByConnectedSetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@QEAAJAEBVCCD_SET_STRING_ID@@PEBV2@K_N@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callees:
 *     ?_ResolveTopologySetId@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVCCD_TOPOLOGY@@_N@Z
 *     ?ForTopology@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?QueryTopologyClass@CCD_TOPOLOGY@@QEAAJPEAW4CCD_TOPOLOGY_CLASS@@@Z
 */

__int64 __fastcall CCD_RECENT_TOPOLOGY_RETRIEVER::LoadByTopologySetId(
        struct CCD_TOPOLOGY **this,
        const struct CCD_SET_STRING_ID *a2,
        char a3,
        char a4)
{
  __int64 result; // rax
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  int v10; // eax
  unsigned int v11; // edi
  CCD_TOPOLOGY *v12; // rcx
  int TopologyClass; // eax
  struct CCD_TOPOLOGY *v14; // rcx
  int v15; // [rsp+50h] [rbp+18h] BYREF

  if ( (a3 & 0xF) != 0xF )
  {
    return 3221225485LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData && *((_BYTE *)SessionData + 18498) )
  {
    return 3221226021LL;
  }
  result = CCD_STORE::ForTopology(
             a2,
             (int (*)(struct CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *, void *))CCD_RECENT_TOPOLOGY_RETRIEVER::_LoadTopologyDescriptorCallback,
             (__int64)this,
             0);
  if ( (int)result >= 0 )
  {
    v10 = CCD_RECENT_TOPOLOGY_RETRIEVER::_ResolveTopologySetId(*this, a4);
    v11 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry5(2LL, v10, (__int64)this, (__int64)*this, *((_QWORD *)*this + 8), *((unsigned int *)this + 2));
      WdLogGlobalForLineNumber = 828;
    }
    else
    {
      v12 = *this;
      v15 = 0;
      TopologyClass = CCD_TOPOLOGY::QueryTopologyClass(v12, (enum CCD_TOPOLOGY_CLASS *)&v15);
      v14 = *this;
      v11 = TopologyClass;
      if ( TopologyClass < 0 )
      {
        WdLogSingleEntry3(2LL, TopologyClass, (__int64)*this, *((_QWORD *)v14 + 8));
        WdLogGlobalForLineNumber = 845;
      }
      else
      {
        *(_DWORD *)(*((_QWORD *)v14 + 8) + 32LL) = v15;
      }
    }
    return v11;
  }
  return result;
}
