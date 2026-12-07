/*
 * XREFs of CrmStateMonitorSizeGet
 * Callers:
 *     CrmRegisterToStateMonitor
 * Callees:
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CrmStateMonitorSizeGet(int a1)
{
  unsigned int v1; // edx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx

  v1 = 0;
  if ( a1 > 22 )
  {
    if ( a1 > 34 )
    {
      if ( a1 <= 40 )
      {
        if ( a1 == 40 )
        {
          return 96;
        }
        v22 = a1 - 35;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            v24 = v23 - 1;
            if ( v24 )
            {
              v25 = v24 - 1;
              if ( v25 )
              {
                if ( v25 == 1 )
                {
                  return 160;
                }
                return v1;
              }
            }
            return 96;
          }
        }
        return 112;
      }
      v26 = a1 - 41;
      if ( !v26 )
      {
        return 96;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        return 96;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        return 128;
      }
      if ( v28 != 1 )
      {
        return v1;
      }
    }
    else
    {
      if ( a1 == 34 )
      {
        return 96;
      }
      if ( a1 > 28 )
      {
        v19 = a1 - 29;
        if ( !v19 )
        {
          return 128;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          return 96;
        }
        v21 = v20 - 1;
        if ( v21 )
        {
          if ( (unsigned int)(v21 - 1) > 1 )
          {
            return v1;
          }
          return 96;
        }
      }
      else
      {
        if ( a1 == 28 )
        {
          return 64;
        }
        v15 = a1 - 23;
        if ( !v15 )
        {
          return 96;
        }
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 )
            {
              if ( v18 == 1 )
              {
                return (unsigned int)Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline() != 0
                     ? 120
                     : 96;
              }
              return v1;
            }
            return 112;
          }
        }
      }
    }
    return 120;
  }
  if ( a1 == 22 )
  {
    return 96;
  }
  if ( a1 > 11 )
  {
    if ( a1 > 17 )
    {
      v12 = a1 - 18;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 == 1 )
            {
              return 144;
            }
          }
          else
          {
            return 192;
          }
        }
        else
        {
          return 184;
        }
        return v1;
      }
      return 80;
    }
    if ( a1 != 17 )
    {
      v8 = a1 - 12;
      if ( !v8 )
      {
        return 80;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( (unsigned int)(v10 - 1) > 1 )
          {
            return v1;
          }
        }
      }
    }
    return 96;
  }
  if ( a1 == 11 )
  {
    return 80;
  }
  if ( a1 > 5 )
  {
    v4 = a1 - 6;
    if ( !v4 )
    {
      return 72;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      return 72;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      return 72;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
      {
        return v1;
      }
      return 64;
    }
    return 96;
  }
  if ( a1 == 5 )
  {
    return 72;
  }
  if ( !a1 )
  {
    return 80;
  }
  v2 = a1 - 1;
  if ( !v2 )
  {
    return 80;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    return 128;
  }
  if ( (unsigned int)(v3 - 1) <= 1 )
  {
    return 72;
  }
  return v1;
}
