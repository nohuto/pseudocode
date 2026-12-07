/*
 * XREFs of NtfsCalcCorruptLogSize
 * Callers:
 *     NtfsCreateCorruptLog
 *     NtfsInitializeCorruptLog
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsCalcCorruptLogSize(__int64 a1, char a2)
{
  unsigned __int64 v3; // r8
  int v4; // ecx

  v3 = *(_QWORD *)(a1 + 296) * *(unsigned int *)(a1 + 356);
  if ( v3 >= 0x4000000 && ((*(_DWORD *)(a1 + 24) & 0x10000) != 0 || v3 >= 0x780000000LL) )
  {
    if ( a2 )
    {
      if ( v3 >= 0x40000000 )
      {
        if ( v3 >= 0xC80000000LL )
        {
          if ( v3 >= 0x1900000000LL )
          {
            if ( v3 >= 0x10000000000LL )
            {
              v4 = 0x400000;
            }
            else
            {
              v4 = 409600 * (v3 / 0x1900000000LL + 1);
            }
          }
          else
          {
            v4 = 716800;
          }
        }
        else
        {
          v4 = 512000;
        }
      }
      else
      {
        v4 = 307200;
      }
    }
    else if ( v3 >= 0x40000000 )
    {
      if ( v3 >= 0x1900000000LL )
      {
        if ( v3 >= 0x3E80000000LL )
        {
          if ( v3 >= 0x10000000000LL )
          {
            v4 = 10485760;
          }
          else
          {
            v4 = 921600 * (v3 / 0x1900000000LL + 1);
          }
        }
        else
        {
          v4 = 2621440;
        }
      }
      else
      {
        v4 = 2359296;
      }
    }
    else
    {
      v4 = 0x200000;
    }
  }
  else
  {
    v4 = 0;
  }
  return *(_DWORD *)(a1 + 484) & (unsigned int)(v4 + *(_DWORD *)(a1 + 480));
}
