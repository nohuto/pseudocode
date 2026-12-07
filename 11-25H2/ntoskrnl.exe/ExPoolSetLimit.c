/*
 * XREFs of ExPoolSetLimit
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpTrackTableInsertLimit
 *     ExSystemExceptionFilter
 *     memmove
 *     RtlRunOnceExecuteOnce
 *     RtlULongLongMult
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExPoolSetLimit(void *Src, size_t Size, KPROCESSOR_MODE PreviousMode)
{
  _DWORD *v5; // rdi
  int inserted; // ebx
  _DWORD *Pool2; // rax
  int v8; // eax
  unsigned __int64 v9; // r8
  __int64 v10; // r10
  _DWORD *v11; // r9
  __int64 i; // rcx
  ULONGLONG pullResult; // [rsp+58h] [rbp+20h] BYREF

  pullResult = 0LL;
  v5 = 0LL;
  if ( PreviousMode && !SeSinglePrivilegeCheck(SeIncreaseQuotaPrivilege, PreviousMode) )
  {
    inserted = -1073741727;
    goto LABEL_28;
  }
  if ( Size < 0x38 )
  {
    goto LABEL_5;
  }
  inserted = RtlRunOnceExecuteOnce(&ExpPlInitOnceVar, ExpPlRunOnceInit, 0LL, 0LL);
  if ( inserted >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Size, 'looP');
    v5 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, Src, Size);
      if ( *v5 == 1 && (v8 = v5[1]) != 0 )
      {
        inserted = RtlULongLongMult((unsigned int)(v8 - 1), 0x30uLL, &pullResult);
        if ( inserted >= 0 )
        {
          if ( pullResult < 0xFFFFFFFFFFFFFFC8uLL )
          {
            if ( pullResult + 56 > Size )
            {
LABEL_5:
              inserted = -1073741820;
              goto LABEL_28;
            }
            v9 = 0LL;
            v10 = 0LL;
            v11 = v5 + 2;
            while ( v9 < (unsigned int)v5[1] )
            {
              if ( *v11 == 1819242320 || !*v11 )
              {
                goto LABEL_10;
              }
              for ( i = 0LL; i < 2; ++i )
              {
                if ( (v5[4 * v10 + 4 + 4 * i] & 0xF) != 0 || (v5[4 * v10 + 6 + 4 * i] & 0xF) != 0 )
                {
                  goto LABEL_10;
                }
              }
              ++v9;
              v11 += 12;
              v10 += 3LL;
            }
            inserted = ExpTrackTableInsertLimit((__int64)v5);
            if ( inserted >= 0 )
            {
              inserted = 0;
            }
          }
          else
          {
            inserted = -1073741675;
          }
        }
      }
      else
      {
LABEL_10:
        inserted = -1073741811;
      }
    }
    else
    {
      inserted = -1073741670;
    }
  }
LABEL_28:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  return (unsigned int)inserted;
}
