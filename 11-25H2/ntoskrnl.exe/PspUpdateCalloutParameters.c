/*
 * XREFs of PspUpdateCalloutParameters
 * Callers:
 *     ExpWin32CloseProcedure
 *     ExpWin32DeleteProcedure
 *     ExpWin32OkayToCloseProcedure
 *     ExpWin32OpenProcedure
 *     ExpWin32ParseProcedure
 *     KeUserModeCallback
 *     PfpQueryGpuUtilization
 *     PsApplyDeepFreezeOptimizations
 *     PsConvertToGuiThread
 *     PsInvokeWin32Callout
 *     PspExitLastThread
 *     PspExitThread
 * Callees:
 *     <none>
 */

__int64 __fastcall PspUpdateCalloutParameters(int a1, __int64 a2, int a3, __int64 a4)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  bool v8; // zf
  bool v9; // zf
  int v10; // ecx
  int v11; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx

  if ( a1 <= 24 )
  {
    if ( a1 == 24 )
    {
      goto LABEL_13;
    }
    if ( a1 > 11 )
    {
      v13 = a1 - 12;
      if ( !v13 )
      {
        goto LABEL_13;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        goto LABEL_13;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        goto LABEL_13;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        goto LABEL_13;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        goto LABEL_13;
      }
      v10 = v17 - 2;
      v9 = v10 == 0;
      goto LABEL_10;
    }
    if ( a1 == 11 )
    {
      goto LABEL_13;
    }
    if ( a1 > 5 )
    {
      v10 = a1 - 7;
      v9 = v10 == 0;
      goto LABEL_10;
    }
    if ( a1 == 5 )
    {
      goto LABEL_13;
    }
    v8 = a1 == 0;
LABEL_8:
    if ( v8 )
    {
      goto LABEL_13;
    }
    v10 = a1 - 1;
    v9 = v10 == 0;
LABEL_10:
    if ( !v9 )
    {
      goto LABEL_11;
    }
LABEL_13:
    *(_DWORD *)a2 = a3;
    *(_QWORD *)(a2 + 8) = a4;
    return 1LL;
  }
  if ( a1 > 35 )
  {
    v4 = a1 - 36;
    if ( !v4 )
    {
      goto LABEL_13;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      goto LABEL_13;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      goto LABEL_13;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      goto LABEL_13;
    }
    a1 = v7 - 1;
    v8 = a1 == 0;
    goto LABEL_8;
  }
  if ( a1 == 35 )
  {
    goto LABEL_13;
  }
  if ( a1 > 30 )
  {
    v10 = a1 - 31;
    v9 = v10 == 0;
    goto LABEL_10;
  }
  if ( a1 == 30 )
  {
    goto LABEL_13;
  }
  v18 = a1 - 25;
  if ( !v18 )
  {
    goto LABEL_13;
  }
  v10 = v18 - 1;
  if ( !v10 )
  {
    return 1LL;
  }
LABEL_11:
  v11 = v10 - 1;
  if ( !v11 || (unsigned int)(v11 - 1) <= 1 )
  {
    goto LABEL_13;
  }
  return 0LL;
}
