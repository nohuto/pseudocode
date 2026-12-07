/*
 * XREFs of HalpGetMcaExtendedLogStatusBlock
 * Callers:
 *     HalpCreateMcaMemoryErrorRecord
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpVerifyGenericError
 */

_DWORD *__fastcall HalpGetMcaExtendedLogStatusBlock(__int64 a1)
{
  _DWORD *v1; // rbx
  unsigned __int64 v3; // rdx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx

  v1 = 0LL;
  if ( HalpMcaExtendedLoggingSupported )
  {
    if ( qword_140E3EC70 )
    {
      if ( (int)guard_dispatch_icall_no_overrides(*(unsigned int *)(a1 + 16)) >= 0 )
      {
        v3 = *(unsigned int *)(a1 + 36);
        if ( v3 < qword_140E3EC78 )
        {
          v4 = *(_QWORD *)(qword_140E3EC70 + 8 * v3 + 64);
          if ( v4 < 0 )
          {
            v5 = v4 & 0x7FFFFFFFFFFFFFFFLL;
            if ( v5 >= qword_140E3EC88 && v5 + 4096 <= qword_140E3EC88 + qword_140E3EC98 )
            {
              v1 = (_DWORD *)(qword_140E3EC90 + v5 - qword_140E3EC88);
              if ( !*v1 )
              {
                return 0LL;
              }
              if ( (int)HalpVerifyGenericError((_QWORD *)a1, (_DWORD *)(qword_140E3EC90 + v5 - qword_140E3EC88)) < 0 )
              {
                *v1 = 0;
                return 0LL;
              }
            }
          }
        }
      }
    }
  }
  return v1;
}
