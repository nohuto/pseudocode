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
  char *v3; // rax
  void **v4; // rbx
  CDataStreamWriter *v5; // rcx
  _QWORD *v6; // rax
  signed __int32 v7; // eax
  unsigned int v8; // edi

  v3 = (char *)DefaultHeap::AllocClear(0x50uLL);
  v4 = (void **)v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = v3;
    v5 = (CDataStreamWriter *)v3;
    *(_QWORD *)v3 = v3;
    *((_QWORD *)v3 + 4) = 0LL;
    *((_QWORD *)v3 + 5) = 0LL;
    *((_QWORD *)v3 + 6) = 0LL;
    *((_DWORD *)v3 + 14) = 0;
    v6 = v3 + 16;
    v6[1] = v6;
    *v6 = v6;
    v7 = CDataStreamWriter::Initialize(v5);
    v8 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x27u, 0LL);
      CCommandBatch::`scalar deleting destructor'(v4);
    }
    else
    {
      *a2 = v4;
    }
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x25u, 0LL);
  }
  return v8;
}
