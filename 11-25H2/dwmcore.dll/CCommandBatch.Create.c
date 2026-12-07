/*
 * XREFs of ?Create@CCommandBatch@@SAJIPEAPEAV1@@Z
 * Callers:
 *     ?AsyncFlush@CChannel@@UEAAJII@Z
 *     ?BeginCommand@CChannel@@AEAAJPEAXII@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 * Callees:
 *     ??_GCCommandBatch@@QEAAPEAXI@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CDataStreamWriter@@QEAAJI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CCommandBatch::Create(__int64 a1, void ***a2)
{
  void **v3; // rax
  void **v4; // rbx
  signed __int32 v5; // eax
  unsigned int v6; // edi

  v3 = (void **)DefaultHeap::AllocClear(0x50uLL);
  v4 = v3;
  if ( v3 )
  {
    v3[1] = v3;
    *v3 = v3;
    v3[4] = 0LL;
    *((_DWORD *)v3 + 10) = 0;
    *((_DWORD *)v3 + 11) = 0;
    v3[6] = 0LL;
    *((_DWORD *)v3 + 14) = 0;
    v3[3] = v3 + 2;
    v3[2] = v3 + 2;
    v5 = CDataStreamWriter::Initialize((CDataStreamWriter *)v3);
    v6 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x27u, 0LL);
      CCommandBatch::`scalar deleting destructor'(v4);
    }
    else
    {
      *a2 = v4;
    }
  }
  else
  {
    v6 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x25u, 0LL);
  }
  return v6;
}
