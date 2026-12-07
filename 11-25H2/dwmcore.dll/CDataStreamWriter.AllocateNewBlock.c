/*
 * XREFs of ?AllocateNewBlock@CDataStreamWriter@@IEAAJI@Z
 * Callers:
 *     ?AsyncFlush@CChannel@@UEAAJII@Z
 *     ?BeginCommand@CChannel@@AEAAJPEAXII@Z
 *     ?EnsureSize@CDataStreamWriter@@IEAAJI@Z
 *     ?Initialize@CDataStreamWriter@@QEAAJI@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CDataStreamWriter::AllocateNewBlock(CDataStreamWriter *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int v5; // ebp
  _DWORD *v6; // rax
  CDataStreamWriter *v7; // rcx
  unsigned int v8; // ebx
  CDataStreamWriter **v10; // rdx

  v2 = *((_DWORD *)this + 10);
  v5 = v2 + a2;
  if ( v2 + a2 < v2 )
  {
    v8 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x221u, 0LL);
  }
  else
  {
    v6 = MIDL_user_allocate(a2 + 28LL);
    if ( v6 )
    {
      v6[5] = 0;
      *(_QWORD *)v6 = 0LL;
      *((_QWORD *)v6 + 1) = 0LL;
      v6[4] = a2;
      v7 = (CDataStreamWriter *)*((_QWORD *)this + 4);
      if ( v7 )
      {
        v10 = (CDataStreamWriter **)*((_QWORD *)this + 1);
        if ( *v10 != this )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v7 = this;
        *((_QWORD *)v7 + 1) = v10;
        *v10 = v7;
        *((_QWORD *)this + 1) = v7;
      }
      *((_QWORD *)this + 4) = v6;
      *((_DWORD *)this + 10) = v5;
      return 0;
    }
    else
    {
      v8 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x225u, 0LL);
    }
  }
  return v8;
}
