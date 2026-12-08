/*
 * XREFs of RtlCreateProcessParametersInternal
 * Callers:
 *     RtlCreateProcessParameters
 *     RtlCreateProcessParametersEx
 *     RtlCreateProcessParametersWithTemplate
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 *     RtlDeNormalizeProcessParams
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlLeaveCriticalSection
 *     RtlpCopyProcString
 *     RtlpGetBlockSizeEx
 *     ValidateOptionalString
 *     ValidateStringParameter
 */

__int64 __fastcall RtlCreateProcessParametersInternal(
        PRTL_USER_PROCESS_PARAMETERS *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5,
        char *Src,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        __int64 a10,
        unsigned __int16 *a11,
        int a12)
{
  __int64 v13; // r8
  unsigned __int16 *v14; // r9
  unsigned __int64 v15; // r15
  __int64 v16; // r11
  __int64 v17; // rdx
  unsigned __int16 *v18; // r8
  unsigned __int16 *v19; // r10
  unsigned __int16 *v20; // r11
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // r8
  unsigned __int16 *v23; // r9
  unsigned __int16 *v24; // rsi
  __int64 v25; // rcx
  unsigned __int16 *v26; // rdi
  __int64 v27; // rax
  unsigned __int64 v28; // rdi
  size_t BlockSize; // rsi
  size_t i; // r14
  _RTL_USER_PROCESS_PARAMETERS *Heap; // rax
  PRTL_USER_PROCESS_PARAMETERS v32; // rbx
  char *v33; // rsi
  _RTL_USER_PROCESS_PARAMETERS *v34; // rsi
  int v35; // eax
  unsigned int v36; // r9d
  size_t v38; // r8
  __int64 v39; // r9
  char v40; // [rsp+20h] [rbp-40h]
  unsigned __int64 v41; // [rsp+28h] [rbp-38h] BYREF
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // [rsp+30h] [rbp-30h]
  unsigned __int16 *v43; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v44; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v45; // [rsp+48h] [rbp-18h]
  unsigned __int16 *v46; // [rsp+50h] [rbp-10h]
  unsigned __int16 *v47; // [rsp+58h] [rbp-8h]

  if ( (a12 & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( (int)ValidateStringParameter((__int64)a2) < 0 || (int)ValidateOptionalString((__int64)a3) < 0 )
  {
    return 3221225485LL;
  }
  v40 = 0;
  v15 = 0LL;
  if ( v14 )
  {
    v15 = (unsigned __int64)*v14 >> 1;
    if ( (int)ValidateStringParameter((__int64)v14) < 0 || !v15 )
    {
      return 3221225485LL;
    }
    if ( *(_WORD *)(*(_QWORD *)(v39 + 8) + 2 * v15 - 2) != 92 )
    {
      if ( v15 > 0x103 )
      {
        return 3221225485LL;
      }
      v40 = 1;
    }
  }
  if ( (int)ValidateOptionalString(v13) < 0
    || (int)ValidateOptionalString((__int64)a7) < 0
    || (int)ValidateOptionalString((__int64)a8) < 0
    || (int)ValidateOptionalString((__int64)a9) < 0
    || (int)ValidateOptionalString(v16) < 0
    || (int)ValidateOptionalString((__int64)a11) < 0 )
  {
    return 3221225485LL;
  }
  v21 = v19;
  if ( v18 )
  {
    v21 = v18;
  }
  v43 = v21;
  v22 = (unsigned __int16 *)&RtlpNullString;
  v23 = (unsigned __int16 *)&RtlpNullString;
  if ( a7 )
  {
    v23 = a7;
  }
  v24 = (unsigned __int16 *)&RtlpNullString;
  v25 = *v21;
  v44 = v23;
  if ( a8 )
  {
    v24 = a8;
  }
  v26 = (unsigned __int16 *)&RtlpNullString;
  v45 = v24;
  if ( a9 )
  {
    v26 = a9;
  }
  v46 = v26;
  v27 = v24[1];
  if ( v20 )
  {
    v22 = v20;
  }
  v47 = v22;
  v28 = ((v23[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((*v19 + 9LL) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v27 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v25 + 9) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v26[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL)
      + 1624;
  if ( *v22 )
  {
    v28 += (v22[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  if ( a3 )
  {
    v28 += (a3[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  if ( a11 )
  {
    v28 += (a11[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  if ( Src )
  {
    BlockSize = RtlpGetBlockSizeEx(Src, 1);
  }
  else
  {
    BlockSize = *(_QWORD *)(v17 + 1008);
  }
  for ( i = (BlockSize + 7) & 0xFFFFFFFFFFFFFFF8uLL; ; i = v41 )
  {
    if ( i < BlockSize || i + v28 < v28 )
    {
      return 3221225621LL;
    }
    Heap = (_RTL_USER_PROCESS_PARAMETERS *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i + v28);
    v32 = Heap;
    if ( !Heap )
    {
      return 3221225626LL;
    }
    if ( Src )
    {
      memmove((char *)Heap + v28, Src, BlockSize);
      v33 = (char *)v32 + v28;
      goto LABEL_35;
    }
    RtlEnterCriticalSection(&FastPebLock);
    BlockSize = ProcessParameters->EnvironmentSize;
    v41 = (BlockSize + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( BlockSize <= i )
    {
      break;
    }
    RtlLeaveCriticalSection(&FastPebLock);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
  }
  v38 = BlockSize;
  v33 = (char *)v32 + v28;
  memmove((char *)v32 + v28, ProcessParameters->Environment, v38);
  RtlLeaveCriticalSection(&FastPebLock);
  i = v41;
LABEL_35:
  memset_thunk_772440563353939046(v32, 0, 0x450uLL);
  v32->Environment = v33;
  v34 = ProcessParameters;
  v32->MaximumLength = v28;
  v32->Length = v28;
  v32->EnvironmentSize = i;
  v41 = (unsigned __int64)&v32[1];
  v32->Flags = 1;
  v32->ConsoleFlags = v34->ConsoleFlags & 1;
  if ( a4 )
  {
    RtlpCopyProcString((void **)&v41, (__int64)&v32->CurrentDirectory, a4, 0x208u);
    if ( v40 )
    {
      v32->CurrentDirectory.DosPath.Buffer[v15] = 92;
      v32->CurrentDirectory.DosPath.Length += 2;
    }
  }
  else
  {
    RtlEnterCriticalSection(&FastPebLock);
    RtlpCopyProcString((void **)&v41, (__int64)&v32->CurrentDirectory, &v34->CurrentDirectory.DosPath.Length, 0x208u);
    RtlLeaveCriticalSection(&FastPebLock);
  }
  if ( a3 )
  {
    RtlpCopyProcString((void **)&v41, (__int64)&v32->DllPath, a3, a3[1]);
  }
  if ( a11 )
  {
    RtlpCopyProcString((void **)&v41, (__int64)&v32->RedirectionDllName, a11, a11[1]);
  }
  RtlpCopyProcString((void **)&v41, (__int64)&v32->ImagePathName, a2, *a2 + 2);
  v35 = *v43;
  if ( (_WORD)v35 == v43[1] )
  {
    v36 = v43[1];
  }
  else
  {
    v36 = v35 + 2;
  }
  RtlpCopyProcString((void **)&v41, (__int64)&v32->CommandLine, v43, v36);
  RtlpCopyProcString((void **)&v41, (__int64)&v32->WindowTitle, v44, v44[1]);
  RtlpCopyProcString((void **)&v41, (__int64)&v32->DesktopInfo, v45, v45[1]);
  RtlpCopyProcString((void **)&v41, (__int64)&v32->ShellInfo, v46, v46[1]);
  if ( *v47 )
  {
    RtlpCopyProcString((void **)&v41, (__int64)&v32->RuntimeData, v47, v47[1]);
  }
  if ( (a12 & 1) == 0 )
  {
    v32 = RtlDeNormalizeProcessParams(v32);
  }
  *a1 = v32;
  return 0LL;
}
