/*
 * XREFs of RtlCopyContext
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCopyKernelCetChunk
 *     RtlpCopyLegacyContextAmd64
 *     RtlpCopyLegacyContextArm
 *     RtlpCopyLegacyContextArm64
 *     RtlpCopyLegacyContextX86
 *     RtlpCopyXStateChunk
 */

NTSTATUS RtlCopyContext(PCONTEXT Context, ULONG ContextFlags, PCONTEXT Source)
{
  __int64 v3; // rsi
  PCONTEXT v4; // r11
  PCONTEXT v6; // r10
  bool v7; // cl
  int *p_ContextFlags; // rbp
  int *v9; // rbx
  int v10; // ebp
  int v11; // ebx
  ULONG v12; // r9d
  bool v13; // cl
  ULONG v14; // ebx
  bool v15; // cl
  int v16; // r13d
  int v17; // r12d
  __int64 v18; // rcx
  NTSTATUS v19; // r14d
  __int64 XmmRegisters; // rdi
  NTSTATUS result; // eax
  _DWORD *v24; // [rsp+A8h] [rbp+20h]

  v3 = 0LL;
  v4 = Source;
  v6 = Context;
  if ( (ContextFlags & 0x27FFFF80) != 0x10000
    && (ContextFlags & 0x7FFFF20) != 0x100000
    && (ContextFlags & 0x7FFFFF0) != 0x200000
    && ((ContextFlags & 0x400000) == 0 || (ContextFlags & 0x7BFFF00) != 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = 0;
  if ( (ContextFlags & 0x400020) != 0x400020 )
  {
    v7 = (ContextFlags & 0x10040) != 65600 && (ContextFlags & 0x100040) != 1048640;
  }
  if ( !v7 && !SharedUserData.XState.EnabledFeatures || (ContextFlags & 0x100080) == 0x100080 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( (ContextFlags & 0x10000) != 0 )
  {
    p_ContextFlags = (int *)v6;
    v24 = v6;
    v9 = (int *)Source;
  }
  else if ( (ContextFlags & 0x100000) != 0 )
  {
    p_ContextFlags = (int *)&v6->ContextFlags;
    v24 = &v6->ContextFlags;
    v9 = (int *)&Source->ContextFlags;
  }
  else if ( (ContextFlags & 0x200000) != 0 )
  {
    v9 = (int *)Source;
    v24 = v6;
    p_ContextFlags = (int *)v6;
  }
  else if ( (ContextFlags & 0x400000) != 0 )
  {
    v9 = (int *)Source;
    v24 = v6;
    p_ContextFlags = (int *)v6;
  }
  else
  {
    v9 = 0LL;
    v24 = 0LL;
    p_ContextFlags = 0LL;
  }
  v10 = *p_ContextFlags;
  v11 = *v9;
  v12 = ContextFlags | v11 | v10;
  if ( (v12 & 0x27FFFF80) != 0x10000
    && (v12 & 0x7FFFF20) != 0x100000
    && (v12 & 0x7FFFFF0) != 0x200000
    && ((v12 & 0x400000) == 0 || (v12 & 0x7BFFF00) != 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v13 = 0;
  if ( (v12 & 0x400020) != 0x400020 )
  {
    v13 = (v12 & 0x10040) != 65600 && (v12 & 0x100040) != 1048640;
  }
  if ( !v13 && !SharedUserData.XState.EnabledFeatures || (v12 & 0x100080) == 0x100080 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v14 = ContextFlags & v11;
  if ( (v14 & 0x27FFFF80) != 0x10000
    && (v14 & 0x7FFFF20) != 0x100000
    && (v14 & 0x7FFFFF0) != 0x200000
    && ((v14 & 0x400000) == 0 || (v14 & 0x7BFFF00) != 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v15 = 0;
  v16 = 1;
  v17 = 1;
  if ( (v14 & 0x400020) != 0x400020 )
  {
    v15 = (v14 & 0x10040) != 65600 && (v14 & 0x100040) != 1048640;
  }
  if ( !v15 )
  {
    if ( !SharedUserData.XState.EnabledFeatures )
    {
      return STATUS_NOT_SUPPORTED;
    }
    v17 = 3;
  }
  if ( (v14 & 0x100080) == 0x100080 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( (v10 & 0x27FFFF80) != 0x10000
    && (v10 & 0x7FFFF20) != 0x100000
    && (v10 & 0x7FFFFF0) != 0x200000
    && ((v10 & 0x400000) == 0 || (v10 & 0x7BFFF00) != 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v18 = 0LL;
  if ( (v10 & 0x400020) != 0x400020 )
  {
    v18 = ((v10 & 0x10040) != 65600) & (unsigned __int8)((v10 & 0x100040) != 1048640);
  }
  if ( !(_BYTE)v18 )
  {
    if ( SharedUserData.XState.EnabledFeatures )
    {
      v16 = 3;
      goto LABEL_36;
    }
    return STATUS_NOT_SUPPORTED;
  }
LABEL_36:
  if ( (v10 & 0x100080) == 0x100080 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v19 = 0;
  if ( (~v16 & v17) != 0 )
  {
    return STATUS_BUFFER_OVERFLOW;
  }
  if ( (v14 & 0x10000) != 0 )
  {
    RtlpCopyLegacyContextX86(v18, (__int64)v6, v14, (__int64)Source);
    goto LABEL_40;
  }
  if ( (v14 & 0x100000) != 0 )
  {
    RtlpCopyLegacyContextAmd64(v18, (__int64)v6, v14, (__int64)Source);
LABEL_76:
    v6 = Context;
    v4 = Source;
    goto LABEL_40;
  }
  if ( (v14 & 0x200000) == 0 )
  {
    if ( (v14 & 0x400000) == 0 )
    {
      goto LABEL_40;
    }
    RtlpCopyLegacyContextArm64(v18, (__int64)v6, v14, (__int64)Source);
    goto LABEL_76;
  }
  RtlpCopyLegacyContextArm(v18, (__int64)v6, v14, (__int64)Source);
  v6 = Context;
  v4 = Source;
LABEL_40:
  *v24 |= v10;
  if ( (v16 & 0xFFFFFFFE) != 0 )
  {
    if ( (v14 & 0x10000) != 0 )
    {
      XmmRegisters = (__int64)&v4->1 + 460;
      v3 = (__int64)&v6->1 + 460;
      LOBYTE(v18) = (v10 & 0x10020) != 65568;
      if ( ((unsigned __int8)v18 & ((v14 & 0x10020) == 65568)) != 0 )
      {
        *((_DWORD *)&v6->1 + 118) = 716;
      }
      goto LABEL_44;
    }
    if ( (ContextFlags & 0x100000) != 0 )
    {
      XmmRegisters = (__int64)&v4[1];
      v3 = (__int64)&v6[1];
      goto LABEL_44;
    }
    if ( (ContextFlags & 0x200000) != 0 )
    {
      XmmRegisters = (__int64)v4->FltSave.XmmRegisters;
      v3 = (__int64)v6->FltSave.XmmRegisters;
      goto LABEL_44;
    }
    if ( (ContextFlags & 0x400000) != 0 )
    {
      XmmRegisters = (__int64)&v4->VectorRegister[9];
      v3 = (__int64)&v6->VectorRegister[9];
      goto LABEL_44;
    }
  }
  XmmRegisters = 0LL;
LABEL_44:
  if ( (v17 & 2) == 0 )
  {
    return v19;
  }
  result = RtlpCopyXStateChunk(v18, v3, v3, XmmRegisters, XmmRegisters);
  v19 = result;
  if ( result >= 0 )
  {
    return v19;
  }
  return result;
}
