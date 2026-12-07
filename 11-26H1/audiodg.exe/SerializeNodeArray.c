/*
 * XREFs of ?SerializeNodeArray@@YAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@AEAPEAEAEAI@Z
 * Callers:
 *     ?SerializeDeviceGraphs@@YAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@PEAPEAEPEAI@Z
 * Callees:
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     ?Serialize@CDisplayNode@@QEAAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@AEAPEAEAEAI@Z
 *     memcpy_s_0
 */

__int64 __fastcall SerializeNodeArray(__int64 a1, __int64 *a2, unsigned int *a3)
{
  __int64 v3; // rsi
  __int64 v7; // rcx
  int v8; // r9d
  _QWORD *v9; // rax
  __int64 v10; // rdi
  CDisplayNode **Next; // rax
  _QWORD *Source; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a3;
  *a3 = v3 + 4;
  LODWORD(Source) = *(_DWORD *)(a1 + 16);
  if ( (unsigned int)(v3 + 4) > 0x1000
    || memcpy_s_0((void *const)(*a2 + (unsigned int)(v3 + 4)), (unsigned int)(4092 - v3), &Source, 4uLL) )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    v8 = 0;
    *a3 += 4;
    v9 = *(_QWORD **)a1;
    Source = *(_QWORD **)a1;
    while ( 1 )
    {
      v10 = *a3;
      if ( !v9 )
      {
        break;
      }
      *a3 = v10 + 4;
      Next = (CDisplayNode **)ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(v7, &Source);
      v8 = CDisplayNode::Serialize(*Next, a1, a2, a3);
      if ( v8 < 0 )
      {
        return (unsigned int)v8;
      }
      v7 = *a2;
      v9 = Source;
      *(_DWORD *)(v10 + *a2) = *a3 - v10;
    }
    *(_DWORD *)(v3 + *a2) = v10 - v3;
  }
  return (unsigned int)v8;
}
