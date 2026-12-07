/*
 * XREFs of TopologyCountComponents
 * Callers:
 *     TopologyBuildFilterTopology
 * Callees:
 *     Feature_3534377273__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall TopologyCountComponents(__int64 **a1, _DWORD *a2, int *a3, int *a4, int *a5)
{
  __int64 *v6; // rdi
  unsigned int v10; // ecx
  int v11; // ebp
  int IsEnabledDeviceUsageNoInline; // eax
  int v13; // ecx
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // edx
  int v20; // r8d
  int v21; // edx
  int v22; // eax

  v6 = *a1;
  *a2 = 0;
  *a3 = 0;
  *a5 = 0;
  *a4 = 0;
  if ( v6 != (__int64 *)a1 )
  {
    while ( 1 )
    {
      v10 = *((_DWORD *)v6 + 5);
      if ( v10 < 2 )
      {
        v21 = *a4;
        ++*a3;
        *a4 = v21 + 1;
        if ( v10 == 1 )
        {
          *a4 = *((_DWORD *)v6 + 8) + v21 + 1;
        }
        if ( *((_DWORD *)v6 + 17) == 257 )
        {
          v22 = *a5;
          if ( (*a5 & (1 << v10)) == 0 )
          {
            ++*a2;
            *a5 = (1 << v10) | v22;
          }
        }
        goto LABEL_28;
      }
      if ( v10 == 2 )
      {
        v18 = *((_DWORD *)v6 + 17);
        if ( v18 )
        {
          v19 = *a4;
          v20 = *a3;
          do
          {
            ++v19;
            ++v20;
            v18 &= v18 - 1;
          }
          while ( v18 );
          *a3 = v20;
          *a4 = v19;
        }
        goto LABEL_28;
      }
      if ( v10 == 3 || v10 == 4 )
      {
        goto LABEL_18;
      }
      if ( v10 != 5 )
      {
        break;
      }
      v16 = *((_DWORD *)v6 + 8);
      *a3 += v16 + 1;
      v17 = 2 * v16;
LABEL_17:
      *a4 += v17;
LABEL_28:
      v6 = (__int64 *)*v6;
      if ( v6 == (__int64 *)a1 )
      {
        return;
      }
    }
    if ( v10 != 7 )
    {
      if ( v10 == 8 )
      {
        v11 = *((_DWORD *)v6 + 16);
        IsEnabledDeviceUsageNoInline = Feature_3534377273__private_IsEnabledDeviceUsageNoInline();
        v13 = *((_DWORD *)v6 + 8);
        if ( !IsEnabledDeviceUsageNoInline || v13 )
        {
          *a4 += v13 - 1;
        }
        if ( v11 )
        {
          v14 = *a4;
          v15 = *a3;
          do
          {
            ++v14;
            ++v15;
            v11 &= v11 - 1;
          }
          while ( v11 );
          *a3 = v15;
          *a4 = v14;
        }
      }
      goto LABEL_28;
    }
LABEL_18:
    ++*a3;
    v17 = *((_DWORD *)v6 + 8);
    goto LABEL_17;
  }
}
