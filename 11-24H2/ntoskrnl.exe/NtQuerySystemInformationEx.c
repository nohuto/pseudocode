/*
 * XREFs of NtQuerySystemInformationEx
 * Callers:
 *     <none>
 * Callees:
 *     ExpQuerySystemInformation
 *     ExRaiseDatatypeMisalignment
 */

NTSTATUS NtQuerySystemInformationEx(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID SystemInformation,
        ULONG SystemInformationLength,
        PULONG ReturnLength)
{
  __int32 v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  int v13; // edx
  int v14; // ecx
  int v15; // ecx
  bool v16; // zf
  __int32 v17; // ecx
  __int32 v18; // ecx
  __int32 v19; // ecx
  __int32 v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  __int32 v24; // ecx
  __int32 v25; // ecx
  __int32 v26; // ecx
  __int32 v27; // ecx
  int v28; // ecx
  int v29; // ecx
  __int32 v30; // ecx
  __int32 v31; // ecx
  __int32 v32; // ecx
  __int32 v33; // ecx
  int v34; // ecx
  int v35; // ecx

  if ( !InputBuffer || !InputBufferLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( SystemInformationClass > SystemInterruptSteeringInformation )
  {
    if ( SystemInformationClass > SystemSupportedProcessorArchitectures2 )
    {
      v30 = SystemInformationClass - 231;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 6;
          if ( !v32 )
          {
            goto LABEL_31;
          }
          v33 = v32 - 1;
          if ( v33 )
          {
            v34 = v33 - 1;
            if ( v34 )
            {
              v35 = v34 - 14;
              if ( !v35 )
              {
                goto LABEL_31;
              }
              if ( v35 != 2 )
              {
                return STATUS_INVALID_INFO_CLASS;
              }
            }
          }
        }
      }
    }
    else
    {
      if ( SystemInformationClass == SystemSupportedProcessorArchitectures2 )
      {
        goto LABEL_31;
      }
      v24 = SystemInformationClass - 181;
      if ( !v24 )
      {
        goto LABEL_31;
      }
      v25 = v24 - 13;
      if ( v25 )
      {
        v26 = v25 - 15;
        if ( !v26 )
        {
          goto LABEL_31;
        }
        v27 = v26 - 1;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( !v28 )
          {
            goto LABEL_31;
          }
          v29 = v28 - 11;
          if ( v29 )
          {
            v16 = v29 == 1;
            goto LABEL_30;
          }
        }
      }
    }
LABEL_19:
    v13 = 4;
    goto LABEL_12;
  }
  if ( SystemInformationClass == SystemInterruptSteeringInformation )
  {
    goto LABEL_19;
  }
  if ( SystemInformationClass <= SystemLogicalProcessorAndGroupInformation )
  {
    if ( SystemInformationClass != SystemLogicalProcessorAndGroupInformation )
    {
      v17 = SystemInformationClass - 8;
      if ( !v17 )
      {
        goto LABEL_11;
      }
      v18 = v17 - 15;
      if ( !v18 )
      {
        goto LABEL_11;
      }
      v19 = v18 - 19;
      if ( !v19 )
      {
        goto LABEL_11;
      }
      v20 = v19 - 19;
      if ( !v20 )
      {
        goto LABEL_11;
      }
      v21 = v20 - 11;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 )
        {
          goto LABEL_11;
        }
        v23 = v22 - 10;
        if ( !v23 || v23 == 17 )
        {
          goto LABEL_11;
        }
        return STATUS_INVALID_INFO_CLASS;
      }
    }
    goto LABEL_19;
  }
  v9 = SystemInformationClass - 108;
  if ( v9 )
  {
    v10 = v9 - 13;
    if ( v10 )
    {
      v11 = v10 - 20;
      if ( v11 )
      {
        v12 = v11 - 19;
        if ( v12 )
        {
          v14 = v12 - 5;
          if ( !v14 )
          {
            goto LABEL_31;
          }
          v15 = v14 - 10;
          if ( !v15 )
          {
            goto LABEL_31;
          }
          v16 = v15 == 3;
LABEL_30:
          if ( v16 )
          {
LABEL_31:
            v13 = 8;
            goto LABEL_12;
          }
          return STATUS_INVALID_INFO_CLASS;
        }
      }
    }
  }
LABEL_11:
  v13 = 2;
LABEL_12:
  if ( KeGetCurrentThread()->PreviousMode )
  {
    if ( ((v13 - 1) & (unsigned int)InputBuffer) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  return ExpQuerySystemInformation(
           SystemInformationClass,
           (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)InputBuffer,
           InputBufferLength,
           (unsigned __int64)SystemInformation,
           SystemInformationLength,
           ReturnLength);
}
