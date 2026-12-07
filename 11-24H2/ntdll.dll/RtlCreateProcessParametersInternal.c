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
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned __int16 *v17; // r9
  unsigned __int64 v18; // r15
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r11
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdx
  unsigned __int16 *v31; // r8
  unsigned __int16 *v32; // r10
  unsigned __int16 *v33; // r11
  unsigned __int16 *v34; // rax
  unsigned __int16 *v35; // r8
  unsigned __int16 *v36; // r9
  unsigned __int16 *v37; // rsi
  __int64 v38; // rcx
  unsigned __int16 *v39; // rdi
  __int64 v40; // rax
  unsigned __int64 v41; // rdi
  size_t BlockSize; // rsi
  size_t i; // r14
  _RTL_USER_PROCESS_PARAMETERS *Heap; // rax
  PRTL_USER_PROCESS_PARAMETERS v45; // rbx
  char *v46; // rsi
  _RTL_USER_PROCESS_PARAMETERS *v47; // rsi
  int v48; // eax
  unsigned int v49; // r9d
  size_t v51; // r8
  __int64 v52; // r9
  char v53; // [rsp+20h] [rbp-40h]
  unsigned __int64 v54; // [rsp+28h] [rbp-38h] BYREF
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // [rsp+30h] [rbp-30h]
  unsigned __int16 *v56; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v57; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v58; // [rsp+48h] [rbp-18h]
  unsigned __int16 *v59; // [rsp+50h] [rbp-10h]
  unsigned __int16 *v60; // [rsp+58h] [rbp-8h]

  if ( (a12 & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( (int)ValidateStringParameter((__int64)a2, (__int64)ProcessParameters, a5) < 0
    || (int)ValidateOptionalString((__int64)a3, v13, v14) < 0 )
  {
    return 3221225485LL;
  }
  v53 = 0;
  v18 = 0LL;
  if ( v17 )
  {
    v18 = (unsigned __int64)*v17 >> 1;
    if ( (int)ValidateStringParameter((__int64)v17, v15, v16) < 0 || !v18 )
    {
      return 3221225485LL;
    }
    if ( *(_WORD *)(*(_QWORD *)(v52 + 8) + 2 * v18 - 2) != 92 )
    {
      if ( v18 > 0x103 )
      {
        return 3221225485LL;
      }
      v53 = 1;
    }
  }
  if ( (int)ValidateOptionalString(v16, v15, v16) < 0
    || (int)ValidateOptionalString((__int64)a7, v19, v20) < 0
    || (int)ValidateOptionalString((__int64)a8, v21, v22) < 0
    || (int)ValidateOptionalString((__int64)a9, v23, v24) < 0
    || (int)ValidateOptionalString(v27, v25, v26) < 0
    || (int)ValidateOptionalString((__int64)a11, v28, v29) < 0 )
  {
    return 3221225485LL;
  }
  v34 = v32;
  if ( v31 )
  {
    v34 = v31;
  }
  v56 = v34;
  v35 = (unsigned __int16 *)&RtlpNullString;
  v36 = (unsigned __int16 *)&RtlpNullString;
  if ( a7 )
  {
    v36 = a7;
  }
  v37 = (unsigned __int16 *)&RtlpNullString;
  v38 = *v34;
  v57 = v36;
  if ( a8 )
  {
    v37 = a8;
  }
  v39 = (unsigned __int16 *)&RtlpNullString;
  v58 = v37;
  if ( a9 )
  {
    v39 = a9;
  }
  v59 = v39;
  v40 = v37[1];
  if ( v33 )
  {
    v35 = v33;
  }
  v60 = v35;
  v41 = ((v36[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((*v32 + 9LL) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v40 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v38 + 9) & 0xFFFFFFFFFFFFFFF8uLL)
      + ((v39[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL)
      + 1624;
  if ( *v35 )
  {
    v41 += (v35[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  if ( a3 )
  {
    v41 += (a3[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  if ( a11 )
  {
    v41 += (a11[1] + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  if ( Src )
  {
    BlockSize = RtlpGetBlockSizeEx(Src, 1);
  }
  else
  {
    BlockSize = *(_QWORD *)(v30 + 1008);
  }
  for ( i = (BlockSize + 7) & 0xFFFFFFFFFFFFFFF8uLL; ; i = v54 )
  {
    if ( i < BlockSize || i + v41 < v41 )
    {
      return 3221225621LL;
    }
    Heap = (_RTL_USER_PROCESS_PARAMETERS *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i + v41);
    v45 = Heap;
    if ( !Heap )
    {
      return 3221225626LL;
    }
    if ( Src )
    {
      memmove((char *)Heap + v41, Src, BlockSize);
      v46 = (char *)v45 + v41;
      goto LABEL_35;
    }
    RtlEnterCriticalSection(&FastPebLock);
    BlockSize = ProcessParameters->EnvironmentSize;
    v54 = (BlockSize + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( BlockSize <= i )
    {
      break;
    }
    RtlLeaveCriticalSection(&FastPebLock);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v45);
  }
  v51 = BlockSize;
  v46 = (char *)v45 + v41;
  memmove((char *)v45 + v41, ProcessParameters->Environment, v51);
  RtlLeaveCriticalSection(&FastPebLock);
  i = v54;
LABEL_35:
  memset_thunk_772440563353939046(v45, 0, 0x450uLL);
  v45->Environment = v46;
  v47 = ProcessParameters;
  v45->MaximumLength = v41;
  v45->Length = v41;
  v45->EnvironmentSize = i;
  v54 = (unsigned __int64)&v45[1];
  v45->Flags = 1;
  v45->ConsoleFlags = v47->ConsoleFlags & 1;
  if ( a4 )
  {
    RtlpCopyProcString((void **)&v54, (__int64)&v45->CurrentDirectory, a4, 0x208u);
    if ( v53 )
    {
      v45->CurrentDirectory.DosPath.Buffer[v18] = 92;
      v45->CurrentDirectory.DosPath.Length += 2;
    }
  }
  else
  {
    RtlEnterCriticalSection(&FastPebLock);
    RtlpCopyProcString((void **)&v54, (__int64)&v45->CurrentDirectory, &v47->CurrentDirectory.DosPath.Length, 0x208u);
    RtlLeaveCriticalSection(&FastPebLock);
  }
  if ( a3 )
  {
    RtlpCopyProcString((void **)&v54, (__int64)&v45->DllPath, a3, a3[1]);
  }
  if ( a11 )
  {
    RtlpCopyProcString((void **)&v54, (__int64)&v45->RedirectionDllName, a11, a11[1]);
  }
  RtlpCopyProcString((void **)&v54, (__int64)&v45->ImagePathName, a2, *a2 + 2);
  v48 = *v56;
  if ( (_WORD)v48 == v56[1] )
  {
    v49 = v56[1];
  }
  else
  {
    v49 = v48 + 2;
  }
  RtlpCopyProcString((void **)&v54, (__int64)&v45->CommandLine, v56, v49);
  RtlpCopyProcString((void **)&v54, (__int64)&v45->WindowTitle, v57, v57[1]);
  RtlpCopyProcString((void **)&v54, (__int64)&v45->DesktopInfo, v58, v58[1]);
  RtlpCopyProcString((void **)&v54, (__int64)&v45->ShellInfo, v59, v59[1]);
  if ( *v60 )
  {
    RtlpCopyProcString((void **)&v54, (__int64)&v45->RuntimeData, v60, v60[1]);
  }
  if ( (a12 & 1) == 0 )
  {
    v45 = RtlDeNormalizeProcessParams(v45);
  }
  *a1 = v45;
  return 0LL;
}
