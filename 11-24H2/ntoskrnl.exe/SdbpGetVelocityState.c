/*
 * XREFs of SdbpGetVelocityState
 * Callers:
 *     SdbpCheckContainment
 * Callees:
 *     _wcsicmp
 *     Feature_CompatPreallocatedVelocity55922052__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922058__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922060__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922061__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922062__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922063__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922064__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922065__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922067__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922068__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922069__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922070__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922071__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922072__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922073__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922074__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922075__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922076__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922077__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity55922078__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251948__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251949__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251950__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251951__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251953__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251954__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251957__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251958__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251961__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251962__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251963__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251965__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251967__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251968__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251970__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251972__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251975__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251976__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251979__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251980__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251981__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251982__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251986__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251992__private_IsEnabledDeviceUsageNoInline
 *     Feature_CompatPreallocatedVelocity64251996__private_IsEnabledDeviceUsageNoInline
 */

_BOOL8 __fastcall SdbpGetVelocityState(int *a1, BOOL *a2, const wchar_t *a3, unsigned int a4)
{
  BOOL v4; // ebx
  int v9; // ebp
  BOOL v10; // r14d
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v16; // edi
  unsigned int v17; // edi
  unsigned int v18; // edi
  unsigned int v19; // edi
  unsigned int v20; // edi
  unsigned int v21; // edi
  unsigned int v22; // edi
  unsigned int v23; // edi
  unsigned int v24; // edi
  unsigned int v25; // edi
  unsigned int v26; // edi
  unsigned int v27; // edi
  unsigned int v28; // edi
  unsigned int v29; // edi
  unsigned int v30; // edi
  unsigned int v31; // edi
  unsigned int v32; // edi
  unsigned int v33; // edi
  unsigned int v34; // edi
  unsigned int v35; // edi
  unsigned int v36; // edi
  unsigned int v37; // edi
  unsigned int v38; // edi
  unsigned int v39; // edi
  unsigned int v40; // edi
  unsigned int v41; // edi
  unsigned int v42; // edi
  unsigned int v43; // edi
  _BOOL8 result; // rax

  v4 = 0;
  v9 = 1;
  if ( wcsicmp(a3, L"Velocity") )
  {
    v10 = wcsicmp(a3, L"KIR") == 0;
    goto LABEL_100;
  }
  v10 = 1;
  if ( a4 > 0x3D4682E )
  {
    if ( a4 > 0x3D46852 )
    {
      v43 = a4 - 64251992;
      if ( !v43 )
      {
        v4 = Feature_CompatPreallocatedVelocity64251992__private_IsEnabledDeviceUsageNoInline() != 0;
        goto LABEL_101;
      }
      if ( v43 == 4 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251996__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_18;
      }
    }
    else
    {
      if ( a4 == 64251986 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251986__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_18;
      }
      if ( a4 > 0x3D4683F )
      {
        v35 = a4 - 64251968;
        if ( !v35 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251968__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v36 = v35 - 2;
        if ( !v36 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251970__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v37 = v36 - 2;
        if ( !v37 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251972__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v38 = v37 - 3;
        if ( !v38 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251975__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v39 = v38 - 1;
        if ( !v39 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251976__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v40 = v39 - 3;
        if ( !v40 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251979__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v41 = v40 - 1;
        if ( !v41 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251980__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v42 = v41 - 1;
        if ( !v42 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251981__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        if ( v42 == 1 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251982__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
      }
      else
      {
        if ( a4 == 64251967 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251967__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v27 = a4 - 64251951;
        if ( !v27 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251951__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v28 = v27 - 2;
        if ( !v28 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251953__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v29 = v28 - 1;
        if ( !v29 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251954__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v30 = v29 - 3;
        if ( !v30 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251957__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v31 = v30 - 1;
        if ( !v31 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251958__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v32 = v31 - 3;
        if ( !v32 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251961__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v33 = v32 - 1;
        if ( !v33 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251962__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251963__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
        if ( v34 == 2 )
        {
          IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251965__private_IsEnabledDeviceUsageNoInline();
          goto LABEL_18;
        }
      }
    }
    goto LABEL_100;
  }
  if ( a4 == 64251950 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251950__private_IsEnabledDeviceUsageNoInline();
    goto LABEL_18;
  }
  if ( a4 > 0x3554D96 )
  {
    if ( a4 > 0x3554D9C )
    {
      v24 = a4 - 55922077;
      if ( !v24 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922077__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_18;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922078__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_18;
      }
      v26 = v25 - 8329870;
      if ( !v26 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251948__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_18;
      }
      if ( v26 == 1 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity64251949__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_18;
      }
    }
    else
    {
      if ( a4 == 55922076 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922076__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_18;
      }
      v20 = a4 - 55922071;
      if ( !v20 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922071__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_18;
      }
      v21 = v20 - 1;
      if ( !v21 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922072__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_18;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922073__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_18;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922074__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_18;
      }
      if ( v23 == 1 )
      {
        IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922075__private_IsEnabledDeviceUsageNoInline();
        goto LABEL_18;
      }
    }
    goto LABEL_100;
  }
  if ( a4 == 55922070 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922070__private_IsEnabledDeviceUsageNoInline();
    goto LABEL_18;
  }
  if ( a4 > 0x3554D8F )
  {
    v16 = a4 - 55922064;
    if ( !v16 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922064__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922065__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    }
    v18 = v17 - 2;
    if ( !v18 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922067__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922068__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    }
    if ( v19 == 1 )
    {
      IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922069__private_IsEnabledDeviceUsageNoInline();
      goto LABEL_18;
    }
    goto LABEL_100;
  }
  if ( a4 == 55922063 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922063__private_IsEnabledDeviceUsageNoInline();
    goto LABEL_18;
  }
  v11 = a4 - 55922052;
  if ( !v11 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922052__private_IsEnabledDeviceUsageNoInline();
    goto LABEL_18;
  }
  v12 = v11 - 6;
  if ( !v12 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922058__private_IsEnabledDeviceUsageNoInline();
    goto LABEL_18;
  }
  v13 = v12 - 2;
  if ( !v13 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922060__private_IsEnabledDeviceUsageNoInline();
    goto LABEL_18;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922061__private_IsEnabledDeviceUsageNoInline();
    goto LABEL_18;
  }
  if ( v14 != 1 )
  {
LABEL_100:
    v9 = 0;
    goto LABEL_101;
  }
  IsEnabledDeviceUsageNoInline = Feature_CompatPreallocatedVelocity55922062__private_IsEnabledDeviceUsageNoInline();
LABEL_18:
  LOBYTE(v4) = IsEnabledDeviceUsageNoInline != 0;
LABEL_101:
  result = v10;
  *a1 = v9;
  *a2 = v4;
  return result;
}
