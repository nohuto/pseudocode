/*
 * XREFs of ?GetItemDataWritePointer@CDataStreamWriter@@QEAAJIPEAPEAX@Z
 * Callers:
 *     ?RgnGeometryUpdate@CChannel@@UEAAJIPEBUtagRECT@@IHH@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDataStreamWriter::GetItemDataWritePointer(CDataStreamWriter *this, unsigned int a2, void **a3)
{
  __int64 v4; // r8
  __int64 v5; // r10
  unsigned int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // eax

  if ( !*((_QWORD *)this + 6) && !*((_DWORD *)this + 14)
    || !a2
    || (v4 = *((_QWORD *)this + 4), v5 = *(unsigned int *)(v4 + 20), *(_DWORD *)(v4 + 16) - (int)v5 < a2) )
  {
    v7 = -2147418113;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8000FFFF, 0xD1u, 0LL);
    return v7;
  }
  *a3 = (void *)(v5 + v4 + 24);
  if ( (unsigned int)v5 + a2 >= (unsigned int)v5 )
  {
    *(_DWORD *)(v4 + 20) = v5 + a2;
    v9 = *((_DWORD *)this + 11);
    if ( v9 + a2 >= v9 )
    {
      *((_DWORD *)this + 14) += a2;
      v7 = 0;
      *((_DWORD *)this + 11) = v9 + a2;
      return v7;
    }
    *((_DWORD *)this + 11) = -1;
    v6 = 584;
  }
  else
  {
    *(_DWORD *)(v4 + 20) = -1;
    v6 = 583;
  }
  v7 = -2147024362;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, v6, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xD8u, 0LL);
  return v7;
}
