/*
 * XREFs of ?Initialize@CDataStreamWriter@@QEAAJI@Z
 * Callers:
 *     ?Create@CCommandBatch@@SAJIPEAPEAV1@@Z
 * Callees:
 *     ?AllocateNewBlock@CDataStreamWriter@@IEAAJI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RoundUpToAlignDWORD@@YAJPEAI@Z
 */

__int64 __fastcall CDataStreamWriter::Initialize(CDataStreamWriter *this)
{
  signed __int32 v1; // eax
  CDataStreamWriter *v2; // r9
  unsigned __int32 v3; // ebx
  signed __int32 NewBlock; // eax
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 512;
  v1 = RoundUpToAlignDWORD(&v6);
  v3 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v1, 0x164u, 0LL);
  }
  else
  {
    NewBlock = CDataStreamWriter::AllocateNewBlock(v2, v6);
    v3 = NewBlock;
    if ( NewBlock < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, NewBlock, 0x165u, 0LL);
    }
  }
  return v3;
}
