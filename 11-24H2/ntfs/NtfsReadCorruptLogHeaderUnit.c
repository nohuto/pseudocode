/*
 * XREFs of NtfsReadCorruptLogHeaderUnit @ 0x1400BC5D4
 * Callers:
 *     NtfsStartCorruptLog @ 0x140223A64 (NtfsStartCorruptLog.c)
 * Callees:
 *     Feature_3124199737__private_IsEnabledDeviceUsageNoInline @ 0x140045728 (Feature_3124199737__private_IsEnabledDeviceUsageNoInline.c)
 */

char __fastcall NtfsReadCorruptLogHeaderUnit(int *a1, int a2, unsigned int a3, int **a4)
{
  int v4; // eax
  unsigned int v9; // ecx
  bool v10; // cc
  int *v11; // rdx
  int v12; // r8d
  __int64 v13; // rax
  unsigned __int64 v14; // r8

  v4 = *a1;
  if ( a2 == *a1 )
  {
    if ( v4 == 1682466390 || v4 == 1682469443 )
    {
      *a4 = a1;
      a4[1] = a1 + 4;
      if ( (unsigned int)Feature_3124199737__private_IsEnabledDeviceUsageNoInline() )
      {
        v11 = *a4;
        v12 = (*a4)[3];
        if ( v12 )
        {
          v13 = 20LL;
          if ( v12 != 2 )
            v13 = 16LL;
        }
        else
        {
          v13 = 16LL;
        }
        v9 = v11[2];
        if ( v9 != (_DWORD)v13 )
          return 0;
        v14 = (unsigned int)v11[1];
        if ( v14 < v13 + 40 )
          return 0;
        v10 = (unsigned int)v14 <= a3;
      }
      else
      {
        v9 = (*a4)[2];
        v10 = v9 <= a3;
      }
      if ( v10 )
      {
        a4[2] = (int *)((char *)a1 + v9);
        return 1;
      }
    }
    else if ( v4 == 1716933460 || v4 == 1917014868 )
    {
      a4[1] = 0LL;
      a4[2] = 0LL;
      *a4 = a1;
      return 1;
    }
  }
  return 0;
}
