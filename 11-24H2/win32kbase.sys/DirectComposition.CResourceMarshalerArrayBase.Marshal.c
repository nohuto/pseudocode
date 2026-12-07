/*
 * XREFs of ?Marshal@CResourceMarshalerArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IPEAKKW4MILCMD@@2@Z
 * Callers:
 *     ?Marshal@?$CResourceMarshalerArray@VCCompositionLightMarshaler@DirectComposition@@$0CD@$00$0BKD@$0BII@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCCompositionLightMarshaler@DirectComposition@@$0CD@$01$0BJH@$0BIH@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$07$0EA@$0BOI@$0BOJ@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0EC@$0CA@$0CBA@$0CBB@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0FK@$0IA@$0BNN@$0BNO@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0IM@$0EA@$0CGD@$0CGE@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0JD@$0CA@$0CGB@$0CGC@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0KK@$0IA@$0CIE@$0CIF@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0KL@$0IA@$0CIC@$0CID@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0L@$0BAA@$0BOD@$0BOE@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0LE@$0CA@$0CIM@$0CIN@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 */

bool __fastcall DirectComposition::CResourceMarshalerArrayBase::Marshal(
        _QWORD *a1,
        struct DirectComposition::CBatch **a2,
        int a3,
        _DWORD *a4,
        int a5,
        int a6,
        int a7)
{
  int v7; // r15d
  bool v12; // r13
  struct DirectComposition::CBatch *v13; // rbx
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rbp
  char *v16; // rcx
  _DWORD *v17; // rdx
  unsigned __int64 v18; // r10
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rcx
  struct DirectComposition::CBatch *BatchFragment; // rax
  void *v23; // [rsp+70h] [rbp+8h] BYREF
  int v24; // [rsp+80h] [rbp+18h]

  v24 = a3;
  v7 = a5;
  if ( (*a4 & a5) != 0 )
  {
    *a4 &= ~a5;
    v12 = a1[2] == 0LL;
    while ( a1[2] != *a1 || v12 )
    {
      v13 = *a2;
      v12 = 0;
      v14 = 4096LL - *(_QWORD *)(*((_QWORD *)*a2 + 17) + 40LL);
      if ( v14 < 0x14 )
      {
        BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(
                          *((DirectComposition::CApplicationChannel **)v13 + 1),
                          *((_DWORD *)v13 + 4),
                          *((_BYTE *)v13 + 32) & 1,
                          1,
                          0);
        if ( !BatchFragment )
        {
          *a4 |= v7;
          return a1[2] == *a1;
        }
        *(_BYTE *)(*((_QWORD *)v13 + 17) + 64LL) = 0;
        *(_QWORD *)v13 = BatchFragment;
        *a2 = BatchFragment;
        v14 = 4096LL - *(_QWORD *)(*((_QWORD *)BatchFragment + 17) + 40LL);
      }
      v15 = (v14 - 16) >> 2;
      if ( a1[2] - *a1 < v15 )
      {
        LODWORD(v15) = *((_DWORD *)a1 + 4) - *(_DWORD *)a1;
      }
      v23 = 0LL;
      DirectComposition::CBatch::EnsureBatchBuffer(a2, (unsigned int)(4 * v15 + 16), &v23);
      v16 = (char *)v23;
      *(_DWORD *)v23 = 4 * v15 + 16;
      v17 = v16 + 16;
      *(_QWORD *)(v16 + 4) = 0LL;
      v18 = (unsigned __int64)&v16[4 * (unsigned int)v15 + 16];
      *((_DWORD *)v16 + 3) = 0;
      v19 = a6;
      if ( *a1 )
      {
        v19 = a7;
      }
      *((_DWORD *)v16 + 1) = v19;
      *((_DWORD *)v16 + 2) = v24;
      *((_DWORD *)v16 + 3) = 4 * v15;
      v20 = *a1;
      while ( (unsigned __int64)v17 < v18 )
      {
        v21 = v20++;
        *v17++ = *(_DWORD *)(*(_QWORD *)(a1[1] + 8 * v21) + 32LL);
      }
      *a1 += (unsigned int)v15;
    }
  }
  return a1[2] == *a1;
}
