/*
 * XREFs of EtwInitializeProcessor
 * Callers:
 *     EtwpInitialize
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     EtwpCCSwapDeleteProcessor
 *     EtwpStackDeleteProcessor
 *     EtwpStackInitializeProcessor
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall EtwInitializeProcessor(__int64 a1)
{
  _SLIST_HEADER *Pool2; // rax
  _SLIST_HEADER *v4; // rdi
  int v5; // ebx
  unsigned __int64 *p_Region; // rsi
  unsigned __int64 i; // rbx
  PVOID v8; // rax
  void *Region; // rcx
  void *Alignment; // rcx
  void *v11; // rcx
  PVOID v12; // rax
  PVOID v13; // rax
  PVOID v14; // rax

  if ( !EtwpHostSiloState )
  {
    return 0LL;
  }
  Pool2 = (_SLIST_HEADER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1C0uLL, 'pwtE');
  v4 = Pool2;
  if ( Pool2 )
  {
    p_Region = &Pool2[25].Region;
    for ( i = 0LL; i < 5; ++i )
    {
      if ( CCSwapNumLoggersPerClockType[i] )
      {
        if ( !*p_Region )
        {
          v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'wsCC');
          *p_Region = (unsigned __int64)v8;
          if ( !v8 )
          {
            goto LABEL_11;
          }
        }
      }
      ++p_Region;
    }
    v5 = EtwpStackInitializeProcessor(v4, *(_DWORD *)(a1 + 36));
    if ( v5 >= 0 )
    {
      v12 = ExAllocatePool2(
              POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
              8LL * *(unsigned int *)(EtwpHostSiloState + 16),
              'awtE');
      v4[20].Region = (unsigned __int64)v12;
      if ( v12 )
      {
        v13 = ExAllocatePool2(
                POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                8LL * *(unsigned int *)(EtwpHostSiloState + 16),
                'awtE');
        v4[20].Alignment = (unsigned __int64)v13;
        if ( v13 )
        {
          v14 = ExAllocatePool2(
                  POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                  8LL * *(unsigned int *)(EtwpHostSiloState + 16),
                  'awtE');
          v4[21].Alignment = (unsigned __int64)v14;
          if ( v14 )
          {
            *(_QWORD *)(a1 + 35752) = v4;
            return (unsigned int)v5;
          }
        }
      }
LABEL_11:
      v5 = -1073741801;
    }
    Region = (void *)v4[20].Region;
    if ( Region )
    {
      ExFreePoolWithTag(Region, 0);
    }
    Alignment = (void *)v4[20].Alignment;
    if ( Alignment )
    {
      ExFreePoolWithTag(Alignment, 0);
    }
    v11 = (void *)v4[21].Alignment;
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
    EtwpStackDeleteProcessor(v4);
    EtwpCCSwapDeleteProcessor((__int64)v4);
    ExFreePoolWithTag(v4, 0);
    *(_QWORD *)(a1 + 35752) = 0LL;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v5;
}
