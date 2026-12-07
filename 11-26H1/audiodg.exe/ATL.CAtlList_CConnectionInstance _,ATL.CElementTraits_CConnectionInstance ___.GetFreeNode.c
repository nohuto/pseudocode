/*
 * XREFs of ?GetFreeNode@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@AEAAXXZ
 * Callers:
 *     ?AddHead@?$CAtlList@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@AEBQEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@2@@Z
 *     ?AddHead@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCConnectionInstance@@@Z
 *     ?CreateAPOConnectionList@CPipeInstance@@AEAAJXZ
 *     ?NewNode@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCConnectionInstance@@PEAV312@1@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

void __fastcall ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetFreeNode(
        __int64 a1)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rcx
  _QWORD *v4; // rax
  int v5; // r8d
  _QWORD *i; // rcx

  if ( *(_QWORD *)(a1 + 32) )
  {
    return;
  }
  if ( *(_DWORD *)(a1 + 40) )
  {
    v2 = *(unsigned int *)(a1 + 40);
    if ( 0xFFFFFFFFFFFFFFFFuLL / v2 < 0x18 )
    {
      goto LABEL_9;
    }
    v3 = 24 * v2;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = malloc(v3 + 8);
  if ( !v4 )
  {
LABEL_9:
    ATL::AtlThrowImpl(-2147024882);
  }
  *v4 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v4;
  v5 = *(_DWORD *)(a1 + 40) - 1;
  for ( i = &v4[2 * v5 + 1 + (unsigned int)v5]; v5 >= 0; --v5 )
  {
    *i = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = i;
    i -= 3;
  }
}
