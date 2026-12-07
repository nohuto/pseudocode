/*
 * XREFs of ProcessorpFindAffinitizedIdtEntries
 * Callers:
 *     ProcessorpFindIdtEntriesApic
 * Callees:
 *     __security_check_cookie
 *     IcCheckIrqConflict
 *     IcIsInterruptTypeSecondary
 *     WPP_RECORDER_SF_DDqDss
 *     WPP_RECORDER_SF_qDss
 */

NTSTATUS __fastcall ProcessorpFindAffinitizedIdtEntries(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        char a4,
        unsigned int a5,
        unsigned int a6,
        char a7,
        int a8,
        unsigned int *a9,
        _BYTE *a10)
{
  __int64 *v10; // r14
  char IsInterruptTypeSecondary; // al
  __int64 v12; // r9
  NTSTATUS result; // eax
  int v14; // ecx
  int v15; // r10d
  BOOLEAN v16; // dl
  __int64 v17; // r8
  int v18; // ecx
  unsigned int i; // eax
  unsigned int v20; // r8d
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 v24; // r14
  unsigned int v25; // edi
  unsigned __int8 v26; // r15
  ULONG ProcessorIndexFromNumber; // eax
  struct _RTL_RANGE_LIST *v28; // r10
  BOOLEAN (__stdcall *Callback)(PVOID, struct _RTL_RANGE *); // r9
  struct _RTL_RANGE_LIST *v30; // rcx
  unsigned int j; // r14d
  char v32; // al
  int v33; // ebx
  const char *v34; // rax
  const char *v35; // rdx
  const char *v36; // rax
  const char *v37; // rdx
  int AttributeAvailableMask; // [rsp+20h] [rbp-B1h]
  BOOLEAN Available; // [rsp+60h] [rbp-71h] BYREF
  char v40; // [rsp+61h] [rbp-70h]
  char v41; // [rsp+62h] [rbp-6Fh]
  char v42; // [rsp+63h] [rbp-6Eh] BYREF
  _PROCESSOR_NUMBER v43; // [rsp+64h] [rbp-6Dh]
  int v44; // [rsp+68h] [rbp-69h]
  int v45; // [rsp+6Ch] [rbp-65h]
  unsigned int v46; // [rsp+70h] [rbp-61h]
  unsigned int v47; // [rsp+74h] [rbp-5Dh]
  __int64 *v48; // [rsp+78h] [rbp-59h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+80h] [rbp-51h] BYREF
  unsigned int v50; // [rsp+88h] [rbp-49h]
  int v51; // [rsp+8Ch] [rbp-45h]
  unsigned int v52; // [rsp+90h] [rbp-41h]
  __int128 Context; // [rsp+98h] [rbp-39h] BYREF
  _DWORD v54[3]; // [rsp+A8h] [rbp-29h]
  int v55; // [rsp+B4h] [rbp-1Dh]
  __int64 v56; // [rsp+B8h] [rbp-19h]
  __int64 v57; // [rsp+C0h] [rbp-11h]

  v41 = a4;
  v10 = a2;
  v48 = a2;
  v56 = a1;
  Available = 0;
  v43 = 0;
  Context = 0LL;
  if ( a10 )
  {
    *a10 = 0;
  }
  if ( a5 != (a5 & -a5) || a5 > 0x10 )
  {
    if ( a10 )
    {
      *a10 = 1;
    }
    return STATUS_INVALID_PARAMETER_5;
  }
  IsInterruptTypeSecondary = IcIsInterruptTypeSecondary(a6);
  if ( IsInterruptTypeSecondary && a5 > 1 )
  {
    if ( a10 )
    {
      *a10 = 1;
    }
    return STATUS_INVALID_PARAMETER_5;
  }
  v14 = v55;
  v54[0] = 2;
  v15 = IsInterruptTypeSecondary != 0 ? 0x100 : 0;
  v54[1] = 1;
  v51 = v15;
  v54[2] = 3;
  if ( IsInterruptTypeSecondary )
  {
    v14 = 0;
  }
  v55 = v14;
  v16 = 0;
  Available = 0;
  v17 = (unsigned int)(IsInterruptTypeSecondary != 0) + 3;
  v18 = 0;
  LOBYTE(v12) = a7 & 1;
  v52 = (IsInterruptTypeSecondary != 0) + 3;
  v40 = a7 & 1;
LABEL_15:
  v44 = v18;
  if ( v18 > 1 )
  {
    v33 = -1073741275;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = "edge";
      if ( !v40 )
      {
        v36 = "level";
      }
      v37 = "share";
      if ( !v41 )
      {
        v37 = "noshare";
      }
      WPP_RECORDER_SF_qDss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v37,
        v17,
        v12,
        AttributeAvailableMask,
        *v10,
        a6,
        v37,
        v36);
    }
  }
  else
  {
    for ( i = 0; ; i = v47 + 1 )
    {
      v47 = i;
      if ( i >= (unsigned int)v17 )
      {
        v18 = v44 + 1;
        goto LABEL_15;
      }
      v12 = i;
      v20 = 0;
      v57 = i;
LABEL_19:
      v46 = v20;
      if ( v20 < 0x10 )
      {
        break;
      }
      v17 = v52;
    }
    v21 = 16;
    v22 = (unsigned __int8)-(char)a5 & (unsigned __int8)(a5 + ProcessorVectorColumnBias - 1 + v20) & 0xF;
    v50 = v22;
    while ( 1 )
    {
      v45 = v21;
      if ( !v21 )
      {
        v20 = a5 + v46;
        goto LABEL_19;
      }
      v23 = ((_BYTE)v21 + (_BYTE)ProcessorVectorRowBias - 1) & 0xF;
      if ( ProcessorIdtRowPriority[v23] == v54[v12] )
      {
        break;
      }
LABEL_48:
      v22 = v50;
      v21 = v45 - 1;
      v15 = v51;
      v12 = v57;
    }
    v24 = *v10;
    v25 = v15 | v22 | (16 * v23);
    v26 = 0;
    while ( v24 )
    {
      if ( _bittest64(&v24, v26) )
      {
        *(_WORD *)&v43.Number = v26;
        v43.Group = *((_WORD *)v48 + 4);
        ProcNumber = v43;
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
        if ( ProcessorIndexFromNumber == -1 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( ProcessorIndexFromNumber >= ProcessorInstanceCount )
        {
          return STATUS_INVALID_PARAMETER;
        }
        v28 = (struct _RTL_RANGE_LIST *)*((_QWORD *)ProcessorByNtNumber + ProcessorIndexFromNumber);
        if ( !v28 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( v44 == 1 )
        {
          Callback = ProcessorpRangeConflictCallback;
          *(_QWORD *)&Context = v56;
          DWORD2(Context) = a6;
          WORD6(Context) = v40 != 0;
          BYTE14(Context) = v41;
        }
        else
        {
          Callback = 0LL;
          Context = 0LL;
        }
        v30 = v28 + 1;
        if ( a8 != 1 )
        {
          v30 = v28;
        }
        result = RtlIsRangeAvailable(v30, v25, v25 + a5 - 1LL, 0, 0, &Context, Callback, &Available);
        if ( result < 0 )
        {
          return result;
        }
        v16 = Available;
        if ( !Available )
        {
          goto LABEL_47;
        }
      }
      v24 &= ~(1LL << v26++);
    }
    if ( !v16 )
    {
LABEL_47:
      v10 = v48;
      goto LABEL_48;
    }
    v42 = 0;
    if ( a6 < 0xFFF00000 )
    {
      for ( j = v25; j < v25 + a5; ++j )
      {
        if ( (int)IcCheckIrqConflict(a6, j, a7, &v42) < 0 )
        {
          v32 = 1;
          goto LABEL_45;
        }
      }
      v32 = v42;
LABEL_45:
      if ( v32 )
      {
        v16 = Available;
        goto LABEL_47;
      }
    }
    if ( a9 )
    {
      *a9 = v25;
    }
    v33 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = "edge";
      if ( !v40 )
      {
        v34 = "level";
      }
      v35 = "share";
      if ( !v41 )
      {
        v35 = "noshare";
      }
      WPP_RECORDER_SF_DDqDss(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v35,
        v22,
        v12,
        AttributeAvailableMask,
        v25,
        v25 + a5 - 1,
        *v48,
        a6,
        v35,
        v34);
    }
  }
  return v33;
}
