/*
 * XREFs of ?CopyAPOList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEBV23@@Z
 * Callers:
 *     ??4CProcessingData@@QEAAXAEAV0@@Z
 *     ?SwapRTPointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@IEAAJXZ
 * Callees:
 *     ??2CAPONode@@SAPEAX_K@Z
 *     ??4CAPONode@@QEAAXAEAV0@@Z
 *     ??_GCAPONode@@QEAAPEAXI@Z
 *     ?GetFreeNode@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEAAXXZ
 *     ?RemoveHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAVCAPONode@@XZ
 *     memset_0
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
__int64 __fastcall CProcessingData::CopyAPOList(__int64 **a1, __int64 a2, __int64 a3)
{
  CAPONode *v5; // rax
  __int64 result; // rax
  __int64 v7; // r14
  __int64 *v8; // rsi
  __int64 *v9; // rax
  __int64 *v10; // rbx
  __int64 *v11; // rsi
  __int64 *v12; // rax

  while ( *(_QWORD *)(a2 + 16) )
  {
    v5 = (CAPONode *)ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveHead((__int64 **)a2);
    if ( v5 )
    {
      CAPONode::`scalar deleting destructor'(v5);
    }
  }
  for ( result = *(_QWORD *)(a3 + 8); result; result = v7 )
  {
    v7 = *(_QWORD *)(result + 8);
    v8 = *(__int64 **)(result + 16);
    v9 = (__int64 *)CAPONode::operator new(a1);
    v10 = v9;
    if ( v9 )
    {
      *v9 = 0LL;
      v9[1] = 0LL;
      v9[2] = 0LL;
      v9[3] = 0LL;
      v9[4] = 0LL;
      v9[5] = 0LL;
      *((_BYTE *)v9 + 48) = 0;
      v9[7] = 0LL;
      v9[8] = 0LL;
      v9[9] = 0LL;
      *((_DWORD *)v9 + 20) = 0;
      v9[11] = 0LL;
      v9[12] = 0LL;
      v9[13] = 0LL;
      *((_DWORD *)v9 + 28) = 0;
      v9[15] = 0LL;
      v9[16] = 0LL;
      v9[17] = 0LL;
      *((_DWORD *)v9 + 36) = 0;
      v9[19] = 0LL;
      v9[20] = 0LL;
      v9[21] = 0LL;
      *((_DWORD *)v9 + 44) = 0;
      v9[23] = 0LL;
      v9[24] = 0LL;
      v9[25] = 0LL;
      *((_DWORD *)v9 + 52) = 0;
      v9[27] = 0LL;
      v9[28] = 0LL;
      v9[29] = 0LL;
      *((_DWORD *)v9 + 60) = 0;
      v9[31] = 0LL;
      v9[32] = 0LL;
      v9[33] = 0LL;
      *((_DWORD *)v9 + 68) = 0;
      v9[35] = 0LL;
      v9[36] = 0LL;
      v9[37] = 0LL;
      *((_DWORD *)v9 + 76) = 0;
      memset_0(v9 + 41, 0, 0x70uLL);
      CAPONode::operator=(v10, v8);
      v11 = *(__int64 **)a2;
      ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetFreeNode(a2);
      a1 = *(__int64 ***)(a2 + 32);
      v12 = *a1;
      a1[2] = v10;
      *(_QWORD *)(a2 + 32) = v12;
      a1[1] = 0LL;
      *a1 = v11;
      ++*(_QWORD *)(a2 + 16);
      if ( *(_QWORD *)a2 )
      {
        *(_QWORD *)(*(_QWORD *)a2 + 8LL) = a1;
      }
      else
      {
        *(_QWORD *)(a2 + 8) = a1;
      }
      *(_QWORD *)a2 = a1;
    }
  }
  return result;
}
