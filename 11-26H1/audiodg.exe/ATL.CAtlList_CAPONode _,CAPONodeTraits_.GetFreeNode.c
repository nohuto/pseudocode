/*
 * XREFs of ?GetFreeNode@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEAAXXZ
 * Callers:
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?AddTail@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CopyAPOList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEBV23@@Z
 *     ?DeactivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 *     ?NewNode@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCAPONode@@PEAV312@1@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 */

void __fastcall ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetFreeNode(__int64 a1)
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
      goto LABEL_10;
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
LABEL_10:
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
