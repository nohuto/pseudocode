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

// Hidden C++ exception states: #wind=15
void __fastcall CProcessingData::CopyAPOList(__int64 **a1, __int64 a2, __int64 a3)
{
  CAPONode *v5; // rax
  __int64 v6; // rsi
  __int64 *v7; // r14
  __int64 *v8; // rax
  __int64 *v9; // rbx
  __int64 *v10; // r14
  __int64 *v11; // rax
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+24h] [rbp-24h] BYREF

  while ( *(_QWORD *)(a2 + 16) )
  {
    v5 = (CAPONode *)ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveHead((__int64 **)a2);
    if ( v5 )
    {
      CAPONode::`scalar deleting destructor'(v5);
    }
  }
  v6 = *(_QWORD *)(a3 + 8);
  while ( v6 )
  {
    v7 = *(__int64 **)(v6 + 16);
    v6 = *(_QWORD *)(v6 + 8);
    v8 = (__int64 *)CAPONode::operator new(a1);
    v9 = v8;
    if ( v8 )
    {
      *v8 = 0LL;
      v8[1] = 0LL;
      v8[2] = 0LL;
      v8[3] = 0LL;
      v8[4] = 0LL;
      v8[5] = 0LL;
      *((_BYTE *)v8 + 48) = 0;
      v8[7] = 0LL;
      v8[8] = 0LL;
      v8[9] = 0LL;
      *((_DWORD *)v8 + 20) = 0;
      v8[11] = 0LL;
      v8[12] = 0LL;
      v8[13] = 0LL;
      *((_DWORD *)v8 + 28) = 0;
      v8[15] = 0LL;
      v8[16] = 0LL;
      v8[17] = 0LL;
      *((_DWORD *)v8 + 36) = 0;
      v8[19] = 0LL;
      v8[20] = 0LL;
      v8[21] = 0LL;
      *((_DWORD *)v8 + 44) = 0;
      v8[23] = 0LL;
      v8[24] = 0LL;
      v8[25] = 0LL;
      *((_DWORD *)v8 + 52) = 0;
      v8[27] = 0LL;
      v8[28] = 0LL;
      v8[29] = 0LL;
      *((_DWORD *)v8 + 60) = 0;
      v8[31] = 0LL;
      v8[32] = 0LL;
      v8[33] = 0LL;
      *((_DWORD *)v8 + 68) = 0;
      v8[35] = 0LL;
      v8[36] = 0LL;
      v8[37] = 0LL;
      *((_DWORD *)v8 + 76) = 0;
      memset_0(v8 + 41, 0, 0x70uLL);
      CAPONode::operator=(v9, v7);
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      try
      {
        v10 = *(__int64 **)a2;
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetFreeNode(a2);
        a1 = *(__int64 ***)(a2 + 32);
        v11 = *a1;
        a1[2] = v9;
        *(_QWORD *)(a2 + 32) = v11;
        a1[1] = 0LL;
        *a1 = v10;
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
      catch ( ATL::CAtlException v13 )
      {
        CAPONode::`scalar deleting destructor'((CAPONode *)v9);
        v12 = v13;
        throw (ATL::CAtlException *)&v12;
      }
    }
  }
}
