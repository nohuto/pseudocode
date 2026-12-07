/*
 * XREFs of NtTranslateFilePath
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpTranslateArcPath
 *     ExpTranslateEfiPath
 *     ExpTranslateNtPath
 *     ExpVerifyFilePath
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ProbeForWrite
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtTranslateFilePath(
        PFILE_PATH InputFilePath,
        ULONG OutputType,
        PFILE_PATH OutputFilePath,
        PULONG OutputFilePathLength)
{
  KPROCESSOR_MODE v8; // dl
  unsigned __int64 p_Length; // r15
  __int64 v10; // rcx
  unsigned int v11; // r15d
  ULONG v12; // edi
  _DWORD *Pool2; // rax
  _DWORD *v14; // r14
  _DWORD *v15; // rsi
  ULONG v16; // eax
  NTSTATUS v18; // ebx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  NTSTATUS v23; // eax
  KPROCESSOR_MODE PreviousMode; // [rsp+20h] [rbp-68h]
  ULONG v25; // [rsp+24h] [rbp-64h] BYREF
  unsigned int v27; // [rsp+2Ch] [rbp-5Ch]
  PVOID v28; // [rsp+30h] [rbp-58h]
  PVOID P; // [rsp+38h] [rbp-50h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-38h]

  v25 = 0;
  P = 0LL;
  v28 = 0LL;
  if ( dword_140EFF310 != 2 )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  if ( OutputType - 1 <= 4 )
  {
    if ( !PsIsCurrentThreadInServerSilo() )
    {
      CurrentThread = KeGetCurrentThread();
      v8 = CurrentThread->PreviousMode;
      PreviousMode = v8;
      p_Length = (unsigned __int64)&InputFilePath->Length;
      v10 = 0x7FFFFFFF0000LL;
      if ( v8 )
      {
        if ( p_Length >= 0x7FFFFFFF0000LL )
        {
          p_Length = 0x7FFFFFFF0000LL;
        }
        v11 = *(_DWORD *)p_Length;
        v27 = v11;
      }
      else
      {
        v11 = *(_DWORD *)p_Length;
        v27 = v11;
      }
      if ( v11 < 0xC )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( v8 )
      {
        if ( ((unsigned __int8)InputFilePath & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( (unsigned __int64)OutputFilePathLength < 0x7FFFFFFF0000LL )
        {
          v10 = (__int64)OutputFilePathLength;
        }
        *(_DWORD *)v10 = *(_DWORD *)v10;
        v12 = *OutputFilePathLength;
        v25 = v12;
        v16 = v12;
        if ( !OutputFilePath )
        {
          v12 = 0;
          v25 = 0;
          v16 = 0;
        }
        if ( v16 )
        {
          ProbeForWrite(OutputFilePath, v16, 4u);
        }
        if ( !SeSinglePrivilegeCheck(SeSystemEnvironmentPrivilege, PreviousMode) )
        {
          return STATUS_PRIVILEGE_NOT_HELD;
        }
        v11 = v27;
      }
      else
      {
        v12 = OutputFilePath != 0LL ? *OutputFilePathLength : 0;
        v25 = v12;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'rvnE');
      v14 = Pool2;
      P = Pool2;
      if ( !Pool2 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      memmove(Pool2, InputFilePath, v11);
      v14[1] = v11;
      if ( v12 )
      {
        v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'rvnE');
        v28 = v15;
        if ( !v15 )
        {
          ExFreePoolWithTag(v14, 0);
          P = 0LL;
          return STATUS_INSUFFICIENT_RESOURCES;
        }
      }
      else
      {
        v15 = 0LL;
        v28 = 0LL;
      }
      v18 = ExpVerifyFilePath(v14, (unsigned __int64)v14 + (unsigned int)v14[1]);
      if ( v18 >= 0 )
      {
        v19 = v14[2];
        if ( OutputType == v19 )
        {
          if ( v12 < v11 )
          {
            v18 = STATUS_BUFFER_TOO_SMALL;
          }
          else
          {
            memmove(v15, v14, v11);
          }
          v12 = v11;
          v25 = v11;
        }
        else
        {
          v20 = v19 - 1;
          if ( v20 && (v21 = v20 - 1) != 0 )
          {
            v22 = v21 - 1;
            if ( v22 )
            {
              if ( v22 != 1 )
              {
                v18 = STATUS_INVALID_PARAMETER;
                goto LABEL_32;
              }
              v23 = ExpTranslateEfiPath((__int64)v14, OutputType, v15, &v25);
            }
            else
            {
              v23 = ExpTranslateNtPath((__int64)v14, OutputType, (char *)v15, &v25);
            }
          }
          else
          {
            v23 = ExpTranslateArcPath((__int64)v14, OutputType, (char *)v15, &v25);
          }
          v18 = v23;
          v12 = v25;
        }
      }
LABEL_32:
      ExFreePoolWithTag(v14, 0);
      if ( v18 >= 0 )
      {
        if ( !v15 )
        {
LABEL_37:
          *OutputFilePathLength = v12;
          return v18;
        }
        memmove(OutputFilePath, v15, v12);
      }
      if ( v15 )
      {
        ExFreePoolWithTag(v15, 0);
        v28 = 0LL;
      }
      goto LABEL_37;
    }
    return STATUS_NOT_IMPLEMENTED;
  }
  return STATUS_INVALID_PARAMETER;
}
