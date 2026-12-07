/*
 * XREFs of RtlCopyContext
 * Callers:
 *     PspGetSetContextInternal
 *     PspInitializeThunkContext
 *     PspSetContextState
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 * Callees:
 *     RtlpCopyKernelCetChunk
 *     RtlpCopyLegacyContext
 *     RtlpCopyXStateChunk
 *     RtlpGetContextFlagsLocation
 *     RtlpValidateContextFlags
 */

NTSTATUS RtlCopyContext(PCONTEXT Context, ULONG ContextFlags, PCONTEXT Source)
{
  _M128A *v6; // rdi
  _M128A *XmmRegisters; // rsi
  NTSTATUS result; // eax
  int v9; // edx
  int *v10; // rax
  int *v11; // r8
  int v12; // r12d
  int v13; // ebp
  ULONG v14; // ebp
  NTSTATUS v15; // ebx
  char v16; // bp
  int v17; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *ContextFlagsLocation; // [rsp+38h] [rbp-30h]
  int v19; // [rsp+88h] [rbp+20h] BYREF

  v17 = 0;
  v19 = 0;
  v6 = 0LL;
  XmmRegisters = 0LL;
  result = RtlpValidateContextFlags(ContextFlags, 0LL);
  if ( result >= 0 )
  {
    ContextFlagsLocation = (_DWORD *)RtlpGetContextFlagsLocation((__int64)Context, ContextFlags);
    v10 = (int *)RtlpGetContextFlagsLocation((__int64)Source, v9);
    v12 = *v11;
    v13 = *v10;
    result = RtlpValidateContextFlags(ContextFlags | *v10 | *v11, 0LL);
    if ( result >= 0 )
    {
      v14 = ContextFlags & v13;
      result = RtlpValidateContextFlags(v14, &v17);
      if ( result >= 0 )
      {
        result = RtlpValidateContextFlags(v12, &v19);
        v15 = result;
        if ( result >= 0 )
        {
          if ( (~v19 & v17) != 0 )
          {
            return STATUS_BUFFER_OVERFLOW;
          }
          else
          {
            RtlpCopyLegacyContext(1, (__int64)Context, v14, (__int64)Source);
            *ContextFlagsLocation |= v12;
            if ( (v19 & 0xFFFFFFFE) != 0 )
            {
              if ( (v14 & 0x10000) != 0 )
              {
                XmmRegisters = (_M128A *)((char *)&Source->1 + 460);
                v6 = (_M128A *)((char *)&Context->1 + 460);
                if ( (v14 & 0x10020) == 0x10020 && (v12 & 0x10020) != 0x10020 )
                {
                  *((_DWORD *)&Context->1 + 118) = 716;
                }
              }
              else if ( (ContextFlags & 0x100000) != 0 )
              {
                XmmRegisters = (_M128A *)&Source[1];
                v6 = (_M128A *)&Context[1];
              }
              else if ( (ContextFlags & 0x200000) != 0 )
              {
                XmmRegisters = Source->FltSave.XmmRegisters;
                v6 = Context->FltSave.XmmRegisters;
              }
              else if ( (ContextFlags & 0x400000) != 0 )
              {
                XmmRegisters = &Source->VectorRegister[9];
                v6 = &Context->VectorRegister[9];
              }
            }
            v16 = v17;
            if ( (v17 & 2) == 0
              || (result = RtlpCopyXStateChunk(
                             1,
                             (__int64)v6,
                             (__int64)v6,
                             (__int64)XmmRegisters,
                             (__int64)XmmRegisters),
                  v15 = result,
                  result >= 0) )
            {
              if ( (v16 & 4) == 0 )
              {
                return v15;
              }
              result = RtlpCopyKernelCetChunk(1, (__int64)v6, (__int64)v6, (__int64)XmmRegisters, (__int64)XmmRegisters);
              v15 = result;
              if ( result >= 0 )
              {
                return v15;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
