/*
 * XREFs of RtlLookupFunctionEntry
 * Callers:
 *     KiInitDynamicTraceSupport
 *     KiTpBuildExcludedKernelTracepointBitmap
 *     MmWriteSystemImageTracepoint
 *     RtlDispatchException
 *     RtlInitializeHistoryTable
 *     RtlpInitMachineFrameEntries
 *     RtlpSameFunction
 *     RtlRaiseException
 *     RtlUnwindEx
 *     sub_140BFA610
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     RtlpxLookupFunctionTable
 */

PRUNTIME_FUNCTION RtlLookupFunctionEntry(DWORD64 ControlPc, PDWORD64 ImageBase, PUNWIND_HISTORY_TABLE HistoryTable)
{
  unsigned int *v6; // rsi
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v7; // r9
  __int64 v8; // r8
  unsigned __int128 v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r10
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v13; // rdi
  int v14; // r8d
  int i; // r11d
  int v16; // edx
  unsigned __int64 v17; // rdx
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v18; // rcx
  __int64 UnwindInfoAddress; // rax
  PRUNTIME_FUNCTION result; // rax
  BYTE GlobalHint; // cl
  unsigned int k; // edx
  unsigned int *v23; // r9
  unsigned __int64 v24; // r8
  __int64 Count; // rcx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  DWORD j; // r8d
  ULONG_PTR v29; // r11
  PRUNTIME_FUNCTION FunctionEntry; // r10
  __int64 v31; // rax
  unsigned __int64 v32; // rdx
  __int128 v33; // [rsp+20h] [rbp-28h] BYREF
  __int64 v34; // [rsp+30h] [rbp-18h]

  if ( !HistoryTable )
  {
LABEL_2:
    v34 = 0LL;
    v33 = 0LL;
    if ( ControlPc < *((_QWORD *)&xmmword_141200030 + 1)
      || ControlPc >= *((_QWORD *)&xmmword_141200030 + 1) + (unsigned __int64)(unsigned int)qword_141200040 )
    {
      v6 = (unsigned int *)RtlpxLookupFunctionTable(ControlPc, (__int64)&v33);
    }
    else
    {
      v6 = (unsigned int *)xmmword_141200030;
      v33 = xmmword_141200030;
      v34 = qword_141200040;
    }
    v7 = 0LL;
    if ( !v6 )
    {
      return 0LL;
    }
    v8 = *((_QWORD *)&v33 + 1);
    v9 = HIDWORD(v34) * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL;
    *ImageBase = *((_QWORD *)&v33 + 1);
    v10 = *((_QWORD *)&v9 + 1) >> 3;
    if ( (_DWORD)v10 )
    {
      v11 = ControlPc - v8;
      v12 = v6[3 * (unsigned int)(v10 - 1)];
      v13 = (_IMAGE_RUNTIME_FUNCTION_ENTRY *)&v6[3 * (unsigned int)(v10 - 1)];
      if ( v11 < v12 )
      {
        v14 = v10 - 2;
        for ( i = 0; v14 >= i; LODWORD(v12) = v13->BeginAddress )
        {
          v16 = (i + v14) >> 1;
          v13 = (_IMAGE_RUNTIME_FUNCTION_ENTRY *)&v6[3 * v16];
          if ( v11 < v13->BeginAddress )
          {
            v14 = v16 - 1;
          }
          else
          {
            LODWORD(v12) = v13->BeginAddress;
            if ( v11 < v13[1].BeginAddress )
            {
              break;
            }
            i = v16 + 1;
          }
        }
      }
      if ( v11 >= (unsigned int)v12 && v11 < v13->EndAddress )
      {
        v7 = v13;
      }
    }
    if ( v7 )
    {
      if ( HistoryTable )
      {
        if ( !HistoryTable->Search )
        {
          Count = HistoryTable->Count;
          if ( (unsigned int)Count < 0xC )
          {
            HistoryTable->Count = Count + 1;
            HistoryTable->Entry[Count].ImageBase = *ImageBase;
            HistoryTable->Entry[(unsigned int)Count].FunctionEntry = v7;
            v26 = *ImageBase + v7->BeginAddress;
            v27 = *ImageBase + v7->EndAddress;
            if ( v26 < HistoryTable->LowAddress )
            {
              HistoryTable->LowAddress = v26;
            }
            if ( v27 > HistoryTable->HighAddress )
            {
              HistoryTable->HighAddress = v27;
              v18 = v7;
              v17 = *ImageBase;
              goto LABEL_19;
            }
          }
        }
      }
    }
    v17 = *ImageBase;
    v18 = v7;
    if ( v7 )
    {
LABEL_19:
      UnwindInfoAddress = v7->UnwindInfoAddress;
      if ( (UnwindInfoAddress & 1) != 0 )
      {
        v18 = (_IMAGE_RUNTIME_FUNCTION_ENTRY *)(v17 + UnwindInfoAddress - 1);
        if ( v17 <= 0x7FFFFFFEFFFFLL && ((unsigned __int8)v18 & 3) != 0 )
        {
          goto LABEL_54;
        }
      }
    }
    return v18;
  }
  if ( HistoryTable->Once
    && (HistoryTable->Once = 0,
        v32 = *(_QWORD *)&RtlpUnwindHistoryTable[4 * (unsigned __int8)byte_141201945 + 6],
        (result = *(PRUNTIME_FUNCTION *)&RtlpUnwindHistoryTable[4 * (unsigned __int8)byte_141201945 + 8]) != 0LL)
    && ControlPc >= v32 + result->BeginAddress
    && ControlPc < v32 + result->EndAddress )
  {
    *ImageBase = v32;
  }
  else
  {
    if ( !HistoryTable->Search )
    {
      goto LABEL_2;
    }
    if ( ControlPc >= qword_141201950 || ControlPc < qword_141201948 )
    {
LABEL_38:
      if ( ControlPc < HistoryTable->LowAddress || ControlPc >= HistoryTable->HighAddress )
      {
        goto LABEL_2;
      }
      for ( j = HistoryTable->LocalHint; ; ++j )
      {
        if ( j >= HistoryTable->Count )
        {
          goto LABEL_2;
        }
        v29 = HistoryTable->Entry[j].ImageBase;
        FunctionEntry = HistoryTable->Entry[j].FunctionEntry;
        if ( ControlPc >= v29 + FunctionEntry->BeginAddress && ControlPc < v29 + FunctionEntry->EndAddress )
        {
          break;
        }
      }
      ++HistoryTable->LocalHint;
      *ImageBase = v29;
      v31 = FunctionEntry->UnwindInfoAddress;
      if ( (v31 & 1) != 0 )
      {
        FunctionEntry = (PRUNTIME_FUNCTION)(v29 + v31 - 1);
        if ( v29 <= 0x7FFFFFFEFFFFLL && ((unsigned __int8)FunctionEntry & 3) != 0 )
        {
LABEL_54:
          ExRaiseDatatypeMisalignment();
        }
      }
      return FunctionEntry;
    }
    else
    {
      GlobalHint = HistoryTable->GlobalHint;
      for ( k = GlobalHint; ; ++k )
      {
        if ( k >= RtlpUnwindHistoryTable[0] )
        {
          goto LABEL_38;
        }
        v23 = *(unsigned int **)&RtlpUnwindHistoryTable[4 * k + 8];
        v24 = *(_QWORD *)&RtlpUnwindHistoryTable[4 * k + 6];
        if ( ControlPc >= v24 + *v23 && ControlPc < v24 + v23[1] )
        {
          break;
        }
      }
      result = *(PRUNTIME_FUNCTION *)&RtlpUnwindHistoryTable[4 * k + 8];
      HistoryTable->GlobalHint = GlobalHint + 1;
      *ImageBase = v24;
    }
  }
  return result;
}
