/*
 * XREFs of AppModelPolicy_GetPolicy_Internal
 * Callers:
 *     PspAllocateProcess
 *     SeQuerySigningPolicyWorker
 * Callees:
 *     RtlQueryPackageClaimsEx
 */

__int64 __fastcall AppModelPolicy_GetPolicy_Internal(__int64 a1, int a2, _DWORD *a3, _QWORD *a4, _QWORD *a5)
{
  int PackageClaims; // eax
  unsigned int v9; // r8d
  int *v10; // rdx
  int v11; // eax
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx

  PackageClaims = RtlQueryPackageClaimsEx(a1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, a4, a5);
  v9 = PackageClaims;
  if ( PackageClaims == -1073741275 )
  {
    *a5 = 0LL;
    v9 = 0;
    *(_DWORD *)a4 = 0;
    *a3 = 0;
  }
  else
  {
    *a3 = 0;
    if ( PackageClaims < 0 )
    {
      return v9;
    }
  }
  if ( (*a5 & 1) != 0 )
  {
    if ( (*a5 & 8) != 0 )
    {
      v10 = (int *)byte_14002BA40;
    }
    else
    {
      v11 = *(_DWORD *)a4;
      if ( (*(_DWORD *)a4 & 0x10000) != 0 )
      {
        v10 = &dword_14002BA3C;
      }
      else if ( (v11 & 0x4000) != 0 )
      {
        v10 = &dword_14002BA44;
      }
      else if ( (v11 & 4) != 0 )
      {
        v10 = &dword_14002BA24;
      }
      else if ( (v11 & 0x400) != 0 )
      {
        v10 = &dword_14002BA34;
      }
      else if ( (v11 & 0x800) != 0 )
      {
        v10 = (int *)byte_14002BA38;
      }
      else if ( (v11 & 0x40) != 0 )
      {
        v10 = (int *)byte_14002BA30;
      }
      else if ( (v11 & 8) != 0 )
      {
        v10 = &dword_14002BA2C;
      }
      else
      {
        v10 = (int *)qword_14002BA48;
        if ( (v11 & 0x40000) == 0 )
        {
          v10 = (int *)`AppModelPolicy_GetPolicy_Internal'::`2'::AppModelPolicy_PolicyValue_Table;
        }
      }
    }
  }
  else
  {
    v10 = (int *)byte_14002BA28;
  }
  *a3 = v10[11 * (a2 - 1)];
  if ( (*(_DWORD *)a4 & 0x100000) != 0 )
  {
    v12 = a2 - 1;
    if ( v12 )
    {
      v13 = v12 - 10;
      if ( v13 )
      {
        v14 = v13 - 17;
        if ( v14 )
        {
          if ( v14 == 30 )
          {
            *a3 = 3801088;
          }
        }
        else
        {
          *a3 = 1835008;
        }
      }
      else
      {
        *a3 = 720897;
      }
    }
    else
    {
      *a3 = 65537;
    }
  }
  return v9;
}
