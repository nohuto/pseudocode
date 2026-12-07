/*
 * XREFs of WheapCallErrorSourceCreateRecord
 * Callers:
 *     WheapReportBootError
 *     WheaReportHwError
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall WheapCallErrorSourceCreateRecord(int *a1)
{
  int v2; // r10d
  signed __int32 v3; // eax
  _QWORD *v4; // rcx
  __int64 result; // rax

  if ( a1 )
  {
    if ( (unsigned int)a1[10] <= 0x12 )
    {
      v2 = a1[33] & 0x40000000;
      if ( a1[27] != 3 )
      {
        while ( 1 )
        {
          v3 = a1[23];
          if ( v3 < 0 )
          {
            break;
          }
          if ( v3 == _InterlockedCompareExchange(a1 + 23, v3 + 1, v3) )
          {
            v4 = &unk_140EEF1A0;
            if ( v2 )
            {
              v4 = &unk_140EEF6A0;
            }
            if ( v4[8 * (__int64)a1[10]] )
            {
              result = guard_dispatch_icall_no_overrides(a1 + 24);
              goto LABEL_10;
            }
            break;
          }
        }
      }
    }
  }
  result = 3221225474LL;
LABEL_10:
  _InterlockedDecrement(a1 + 23);
  return result;
}
