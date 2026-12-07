/*
 * XREFs of USBCaptureCopyRequestToBuffer
 * Callers:
 *     USBCaptureProcessPin
 * Callees:
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 */

int __fastcall USBCaptureCopyRequestToBuffer(__int64 a1, struct _KSSTREAM_POINTER *a2, _BYTE *a3)
{
  unsigned __int16 *v5; // r10
  __int64 v6; // r14
  __int64 v7; // r9
  __int64 v8; // rcx
  ULONG *v9; // rax
  bool v10; // dl
  ULONG Remaining; // ebp
  ULONG *v12; // r13
  unsigned int v13; // ebx
  const void *v14; // r15
  ULONG v15; // eax
  __int64 v16; // rdi
  ULONG *v17; // rcx
  char v18; // dl
  __int64 v20; // [rsp+20h] [rbp-78h]
  _QWORD *Context; // [rsp+A0h] [rbp+8h]

  *a3 = 0;
  v5 = *(unsigned __int16 **)(a1 + 24);
  Context = a2->Pin->Context;
  v6 = Context[19];
  v7 = *(unsigned int *)(v6 + 124);
  if ( *v5 < (unsigned __int64)(12 * v7 + 152) )
  {
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v9 = &WPP_RECORDER_INITIALIZED;
    if ( v18 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v9) = WPP_RECORDER_AND_TRACE_SF_qdd(
                      WPP_GLOBAL_Control->Logger,
                      v18,
                      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                      WPP_GLOBAL_Control->AutoLogContext,
                      v20,
                      3u,
                      0x14u,
                      (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
    }
  }
  else
  {
    v8 = *(unsigned int *)(a1 + 32);
    LODWORD(v9) = 3 * v8;
    v10 = *(int *)&v5[6 * v8 + 74] < 0 || !*(_DWORD *)&v5[6 * v8 + 72];
    if ( (unsigned int)v8 < (unsigned int)v7 )
    {
      Remaining = a2->OffsetOut.Remaining;
      v12 = (ULONG *)&v5[6 * v8 + 70];
      while ( v10 )
      {
        v17 = v12;
        v12 += 3;
        a2->StreamHeader->OptionsFlags |= 4u;
        ++*(_DWORD *)(a1 + 32);
        v10 = (v17[5] & 0x80000000) != 0 || !v17[4];
        LODWORD(v9) = *(_DWORD *)(v6 + 124);
        LODWORD(v8) = *(_DWORD *)(a1 + 32);
        LODWORD(v7) = (_DWORD)v9;
        if ( (unsigned int)v8 >= (unsigned int)v9 )
        {
          return (int)v9;
        }
      }
      if ( (unsigned int)v8 < (unsigned int)v7 )
      {
        v13 = v12[1];
        v14 = (const void *)(*(_QWORD *)(a1 + 48) + *v12);
        if ( v13 )
        {
          while ( Remaining && *(_BYTE *)(v6 + 112) )
          {
            v15 = Remaining;
            if ( Remaining >= v13 )
            {
              v15 = v13;
            }
            v16 = v15;
            memmove(a2->OffsetOut.Data, v14, v15);
            v13 -= v16;
            Context[10] += v16;
            KsStreamPointerAdvanceOffsets(a2, 0, v16, 0);
            Remaining -= v16;
            if ( Remaining )
            {
              while ( 1 )
              {
                LODWORD(v9) = *(_DWORD *)(a1 + 32) + 1;
                *(_DWORD *)(a1 + 32) = (_DWORD)v9;
                if ( (unsigned int)v9 >= *(_DWORD *)(v6 + 124) )
                {
                  break;
                }
                v9 = v12;
                v12 += 3;
                if ( (v9[5] & 0x80000000) == 0 )
                {
                  v14 = (const void *)(*(_QWORD *)(a1 + 48) + *v12);
                  v13 = v9[4];
                  break;
                }
                a2->StreamHeader->OptionsFlags |= 4u;
              }
              if ( !v13 )
              {
                return (int)v9;
              }
            }
            else
            {
              LODWORD(v9) = (_DWORD)a3;
              *a3 = 1;
              if ( !v13 )
              {
                ++*(_DWORD *)(a1 + 32);
                return (int)v9;
              }
              LODWORD(v9) = v12[1] - v13;
              v12[1] = v13;
              *v12 += (unsigned int)v9;
            }
          }
        }
      }
    }
  }
  return (int)v9;
}
