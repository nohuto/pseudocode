/*
 * XREFs of SetProcessMitigationPolicy @ 0x1800FBF70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessMitigationPolicy(PROCESS_MITIGATION_POLICY MitigationPolicy, PVOID lpBuffer, SIZE_T dwLength)
{
  __int32 v3; // ecx
  NTSTATUS v4; // eax
  __int32 v6; // ecx
  __int32 v7; // ecx
  __int32 v8; // ecx
  int v9; // ecx
  NTSTATUS v10; // ecx
  __int32 v11; // ecx
  __int32 v12; // ecx
  __int32 v13; // ecx
  __int32 v14; // ecx
  int v15; // ecx
  int ProcessInformation; // [rsp+48h] [rbp+28h] BYREF
  int v17; // [rsp+4Ch] [rbp+2Ch]

  if ( MitigationPolicy <= ProcessSignaturePolicy )
  {
    if ( MitigationPolicy == ProcessSignaturePolicy )
    {
      if ( dwLength == 4 )
      {
        ProcessInformation = 8;
        goto LABEL_5;
      }
    }
    else
    {
      if ( MitigationPolicy == ProcessDEPPolicy )
      {
        v10 = -1073741637;
        goto LABEL_15;
      }
      v11 = MitigationPolicy - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 2;
              if ( v15 )
              {
                if ( v15 == 1 && dwLength == 4 )
                {
                  ProcessInformation = 7;
                  goto LABEL_5;
                }
              }
              else if ( dwLength == 4 )
              {
                ProcessInformation = 6;
                goto LABEL_5;
              }
            }
            else if ( dwLength == 4 )
            {
              ProcessInformation = 4;
              goto LABEL_5;
            }
          }
          else if ( dwLength == 4 )
          {
            ProcessInformation = 3;
            goto LABEL_5;
          }
        }
        else if ( dwLength == 4 )
        {
          ProcessInformation = 2;
          goto LABEL_5;
        }
      }
      else if ( dwLength == 4 )
      {
        ProcessInformation = 1;
        goto LABEL_5;
      }
    }
    goto LABEL_28;
  }
  v3 = MitigationPolicy - 9;
  if ( v3 )
  {
    v6 = v3 - 1;
    if ( v6 )
    {
      v7 = v6 - 3;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( dwLength == 4 && v9 == 1 )
            {
              ProcessInformation = 16;
              goto LABEL_5;
            }
          }
          else if ( dwLength == 4 )
          {
            ProcessInformation = 15;
            goto LABEL_5;
          }
        }
        else if ( dwLength == 4 )
        {
          ProcessInformation = 14;
          goto LABEL_5;
        }
      }
      else if ( dwLength == 4 )
      {
        ProcessInformation = 13;
        goto LABEL_5;
      }
    }
    else if ( dwLength == 4 )
    {
      ProcessInformation = 10;
      goto LABEL_5;
    }
LABEL_28:
    v10 = -1073741811;
    goto LABEL_15;
  }
  if ( dwLength != 4 )
    goto LABEL_28;
  ProcessInformation = 9;
LABEL_5:
  v17 = *(_DWORD *)lpBuffer;
  v4 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, &ProcessInformation, 8u);
  if ( v4 >= 0 )
    return 1;
  v10 = v4;
LABEL_15:
  BaseSetLastNTError(v10);
  return 0;
}
