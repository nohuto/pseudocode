/*
 * XREFs of SetProcessInformation @ 0x1800FCE90
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl SetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  __int64 *p_ProcessInformationa; // rbx
  __int32 v6; // edx
  __int32 v7; // edx
  __int32 v8; // edx
  __int32 v9; // edx
  ULONG v10; // edi
  unsigned int v11; // eax
  int v12; // ebx
  PROCESSINFOCLASS v13; // edx
  int v15; // edx
  _BYTE *v16; // rdx
  int v17; // ecx
  unsigned __int64 v18; // rax
  int v19; // eax
  int v20; // [rsp+20h] [rbp-40h] BYREF
  __int64 v21; // [rsp+28h] [rbp-38h] BYREF
  _BYTE *ProcessInformationa; // [rsp+30h] [rbp-30h] BYREF
  int v23; // [rsp+38h] [rbp-28h]
  __int128 v24; // [rsp+40h] [rbp-20h] BYREF

  ProcessInformationa = 0LL;
  p_ProcessInformationa = (__int64 *)ProcessInformation;
  v23 = 0;
  v21 = 0LL;
  v20 = 0;
  v24 = 0LL;
  if ( ProcessInformationClass == ProcessMemoryPriority )
  {
    v13 = ProcessPagePriority;
    v10 = ProcessInformationSize;
    goto LABEL_14;
  }
  v6 = ProcessInformationClass - 1;
  if ( !v6 )
  {
    v10 = 16;
    if ( ProcessInformationSize != 16 )
      goto LABEL_21;
    if ( *(_WORD *)ProcessInformation != 1 )
      goto LABEL_21;
    if ( *((_DWORD *)ProcessInformation + 1) )
      goto LABEL_21;
    v18 = *((_QWORD *)ProcessInformation + 1);
    if ( v18 > 1 )
      goto LABEL_21;
    v13 = ProcessMemoryExhaustion;
    LOWORD(v24) = 1;
    DWORD1(v24) = 0;
    p_ProcessInformationa = (__int64 *)&v24;
    *((_QWORD *)&v24 + 1) = v18;
    goto LABEL_14;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    if ( ProcessInformationSize || ProcessInformation )
      goto LABEL_21;
    v13 = ProcessInPrivate;
    v10 = 0;
    goto LABEL_14;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( ProcessInformation )
    {
      v10 = 12;
      if ( ProcessInformationSize == 12 )
      {
        v13 = ProcessPowerThrottlingState;
        ProcessInformationa = *(_BYTE **)ProcessInformation;
        p_ProcessInformationa = (__int64 *)&ProcessInformationa;
        v23 = *((_DWORD *)ProcessInformation + 2);
        goto LABEL_14;
      }
LABEL_26:
      v12 = -1073741820;
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  v9 = v8 - 2;
  if ( v9 )
  {
    v15 = v9 - 2;
    if ( v15 )
    {
      if ( v15 != 2 || !ProcessInformation )
        goto LABEL_21;
      v10 = 4;
      if ( ProcessInformationSize != 4 )
        goto LABEL_26;
      v13 = ProcessAltPrefetchParam;
      v20 = *(_DWORD *)ProcessInformation;
      p_ProcessInformationa = (__int64 *)&v20;
LABEL_14:
      v12 = NtSetInformationProcess(hProcess, v13, p_ProcessInformationa, v10);
      if ( v12 >= 0 )
        return v12 >= 0;
LABEL_22:
      BaseSetLastNTError(v12);
      return v12 >= 0;
    }
    if ( ProcessInformation )
    {
      v10 = 8;
      if ( ProcessInformationSize != 8 )
        goto LABEL_26;
      if ( (*(_DWORD *)ProcessInformation & 0xFFFFFFFE) == 0 )
      {
        LODWORD(v21) = *(_DWORD *)ProcessInformation;
        v13 = ProcessLeapSecondInformation;
        p_ProcessInformationa = &v21;
        goto LABEL_14;
      }
    }
LABEL_21:
    v12 = -1073741811;
    goto LABEL_22;
  }
  if ( !ProcessInformation )
    goto LABEL_21;
  v10 = 24;
  if ( ProcessInformationSize != 24 )
    goto LABEL_26;
  v11 = *((_DWORD *)ProcessInformation + 3);
  if ( v11 >= 0xFFFFFF00 )
    goto LABEL_18;
  if ( v11 < MEMORY[0x7FFE037C] )
  {
    if ( !*((_DWORD *)ProcessInformation + 2) )
    {
      v16 = *(_BYTE **)ProcessInformation;
      v17 = -2128831035;
      if ( **(_BYTE **)ProcessInformation )
      {
        do
        {
          v19 = (char)*v16++;
          v17 = v19 + 16777619 * v17;
        }
        while ( *v16 );
        if ( !v17 )
          v17 = 1;
      }
      *((_DWORD *)ProcessInformation + 2) = v17;
    }
    if ( !EtwCheckCoverage((PTELEMETRY_COVERAGE_POINT)ProcessInformation) )
    {
LABEL_18:
      v13 = ProcessTelemetryCoverage;
      goto LABEL_14;
    }
  }
  v12 = 0;
  return v12 >= 0;
}
