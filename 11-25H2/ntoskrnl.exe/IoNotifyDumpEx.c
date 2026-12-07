/*
 * XREFs of IoNotifyDumpEx
 * Callers:
 *     IoNotifyDump
 *     KeBugCheck2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IoNotifyDumpEx(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 result; // rax

  if ( qword_140E661D0 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      v2 = v1 - 1;
      if ( v2 )
      {
        v3 = v2 - 1;
        if ( v3 )
        {
          v4 = v3 - 1;
          if ( v4 )
          {
            v5 = v4 - 1;
            if ( v5 )
            {
              v6 = v5 - 1;
              if ( v6 )
              {
                if ( v6 == 1 )
                {
                  return guard_dispatch_icall_no_overrides(12LL, 0LL);
                }
              }
              else
              {
                return guard_dispatch_icall_no_overrides(11LL, 0LL);
              }
            }
            else
            {
              return guard_dispatch_icall_no_overrides(9LL, 0LL);
            }
          }
          else
          {
            return guard_dispatch_icall_no_overrides(7LL, 0LL);
          }
        }
        else
        {
          return guard_dispatch_icall_no_overrides(5LL, 0LL);
        }
      }
      else
      {
        return guard_dispatch_icall_no_overrides(4LL, 0LL);
      }
    }
    else
    {
      return guard_dispatch_icall_no_overrides(3LL, 0LL);
    }
  }
  return result;
}
