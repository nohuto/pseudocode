/*
 * XREFs of ?LinkDisplayNodes@@YAXAEAV?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@ATL@@0@Z
 * Callers:
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 * Callees:
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     ?GetNode@?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@ATL@@AEBAPEAVCNode@12@_KAEAI1AEAPEAV312@@Z
 *     ?LinkToLeftDisplayNode@CDisplayNode@@QEAAJPEAV1@@Z
 */

void __fastcall LinkDisplayNodes(__int64 a1, __int64 *a2)
{
  __int64 i; // r8
  __int64 v5; // rbx
  __int64 *v6; // r10
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 Node; // rbp
  __int64 v10; // r11
  _QWORD *v11; // rcx
  struct CDisplayNode *v12; // rsi
  struct ATL::CAtlPlex ***Next; // rax
  _QWORD *v14; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v15; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  if ( *(_QWORD *)(a1 + 8) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 16); i = (unsigned int)(i + 1) )
    {
      if ( *(_QWORD *)(*(_QWORD *)a1 + 8 * i) )
      {
        _mm_lfence();
        v5 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
        while ( v5 )
        {
          v6 = (__int64 *)v5;
          if ( *(_QWORD *)(v5 + 56) )
          {
            v5 = *(_QWORD *)(v5 + 56);
          }
          else
          {
            LODWORD(v7) = *(_DWORD *)(v5 + 64) % *(_DWORD *)(a1 + 16);
            do
            {
              v7 = (unsigned int)(v7 + 1);
              v5 = 0LL;
              if ( (unsigned int)v7 >= *(_DWORD *)(a1 + 16) )
              {
                break;
              }
              v5 = *(_QWORD *)(*(_QWORD *)a1 + 8 * v7);
            }
            while ( !v5 );
          }
          v8 = *v6;
          LODWORD(v15) = 0;
          LODWORD(v14) = 0;
          Node = ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::GetNode(
                   a2,
                   v8,
                   &v15,
                   &v14,
                   &v16);
          if ( Node )
          {
            v11 = *(_QWORD **)(v10 + 8);
            v15 = v11;
            while ( v15 )
            {
              v12 = (struct CDisplayNode *)*ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(
                                              (__int64)v11,
                                              &v15);
              v14 = *(_QWORD **)(Node + 8);
              while ( v14 )
              {
                Next = (struct ATL::CAtlPlex ***)ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(
                                                   (__int64)v11,
                                                   &v14);
                CDisplayNode::LinkToLeftDisplayNode(*Next, v12);
              }
            }
          }
        }
        return;
      }
    }
  }
}
