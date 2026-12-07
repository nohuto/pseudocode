/*
 * XREFs of ?Set@CResourceMarshalerArrayBase@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_KW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?Set@?$CResourceMarshalerArray@VCCompositionLightMarshaler@DirectComposition@@$0CD@$00$0BKD@$0BII@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$07$0EA@$0BOI@$0BOJ@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0EC@$0CA@$0CBA@$0CBB@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0FK@$0IA@$0BNN@$0BNO@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0IM@$0EA@$0CGD@$0CGE@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0JD@$0CA@$0CGB@$0CGC@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0KK@$0IA@$0CIE@$0CIF@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0KL@$0IA@$0CIC@$0CID@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0L@$0BAA@$0BOD@$0BOE@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 *     ?Set@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0LE@$0CA@$0CIM@$0CIN@@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAPEAVCResourceMarshaler@2@_K@Z
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?Clear@CMarshaledArrayBase@DirectComposition@@IEAAXXZ
 *     ?Clear@CResourceMarshalerArrayBase@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 */

__int64 __fastcall DirectComposition::CResourceMarshalerArrayBase::Set(
        DirectComposition::CResourceMarshalerArrayBase *a1,
        struct DirectComposition::CApplicationChannel *a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5)
{
  unsigned int v5; // ebx
  unsigned __int64 v7; // r9
  __int64 v10; // rax
  __int64 i; // rax
  unsigned __int64 v13; // rdi

  v5 = 0;
  v7 = 0LL;
LABEL_2:
  if ( v7 >= a4 )
  {
    DirectComposition::CResourceMarshalerArrayBase::Clear(a1, a2);
    DirectComposition::CMarshaledArrayBase::Clear(a1);
    *((_QWORD *)a1 + 1) = a3;
    v13 = 0LL;
    for ( *((_QWORD *)a1 + 2) = a4; v13 < *((_QWORD *)a1 + 2); ++v13 )
    {
      DirectComposition::CResourceMarshaler::AddRef(*(DirectComposition::CResourceMarshaler **)(*((_QWORD *)a1 + 1)
                                                                                              + 8 * v13));
    }
  }
  else
  {
    v10 = *(_QWORD *)(a3 + 8 * v7);
    if ( v10 )
    {
      for ( i = *(unsigned int *)(v10 + 36); (unsigned int)i < 0xBE; LODWORD(i) = dword_140280DA0[i] )
      {
        if ( (_DWORD)i == a5 )
        {
          ++v7;
          goto LABEL_2;
        }
      }
    }
    return (unsigned int)-1073741811;
  }
  return v5;
}
