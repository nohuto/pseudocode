/*
 * XREFs of KiSetStandardizedCacheInformation
 * Callers:
 *     KiSetCacheInformation
 *     KiSetCacheInformationAmd
 * Callees:
 *     __security_check_cookie
 *     KeAddGroupAffinityEx
 */

__int64 __fastcall KiSetStandardizedCacheInformation(struct _KPRCB *a1, unsigned int a2)
{
  unsigned int v2; // r15d
  _CACHE_DESCRIPTOR *Cache; // r14
  __int64 result; // rax
  unsigned int v9; // edi
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  char v14; // al
  __int64 v15; // r13
  int v16; // edi
  unsigned int v17; // ecx
  __int64 v18; // rdi
  int v19; // ebx
  unsigned int v20; // r12d
  __int64 v21; // rbp
  int v22; // [rsp+20h] [rbp-68h]
  _CACHE_DESCRIPTOR *v24; // [rsp+28h] [rbp-60h]

  v2 = 0;
  Cache = a1->Cache;
  v22 = 0;
  result = a2;
  v24 = a1->Cache;
  do
  {
    __asm { cpuid }
    v9 = result;
    v10 = (int)((_DWORD)result << 27) >> 27;
    if ( !v10 )
    {
      break;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      Cache->Type = CacheData;
      goto LABEL_11;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      Cache->Type = CacheInstruction;
      goto LABEL_11;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      Cache->Type = CacheUnified;
      goto LABEL_11;
    }
    if ( v13 == 2 )
    {
      Cache->Type = CacheTrace;
LABEL_11:
      if ( (result & 0x200) != 0 )
      {
        v14 = -1;
      }
      else
      {
        v14 = ((unsigned int)_RBX >> 22) + 1;
      }
      Cache->Associativity = v14;
      Cache->Level = (v9 >> 5) & 7;
      Cache->LineSize = (_RBX & 0xFFF) + 1;
      v15 = v2;
      Cache->Size = (_RCX + 1)
                  * ((_RBX & 0xFFF) + 1)
                  * (((unsigned int)_RBX >> 22) + 1)
                  * ((((unsigned int)_RBX >> 12) & 0x3FF) + 1);
      KeAddGroupAffinityEx(&a1->CacheProcessorSet[v15].Count, a1->Group, a1->GroupSetMember);
      v16 = (v9 >> 14) & 0xFFF;
      if ( v16 )
      {
        _BitScanReverse(&v17, 2 * v16 + 1);
        v18 = 0LL;
        v19 = ~((1 << v17) - 1);
        v20 = v19 & a1->InitialApicId;
        if ( (_DWORD)KeNumberProcessors_0 )
        {
          do
          {
            v21 = *((_QWORD *)&KiProcessorBlock + v18);
            if ( (v19 & *(_DWORD *)(v21 + 212)) == v20 )
            {
              KeAddGroupAffinityEx(
                &a1->CacheProcessorSet[v15].Count,
                *(unsigned __int8 *)(v21 + 208),
                *(_QWORD *)(v21 + 200));
              KeAddGroupAffinityEx((unsigned __int16 *)(v21 + v15 * 264 + 44800), a1->Group, a1->GroupSetMember);
            }
            v18 = (unsigned int)(v18 + 1);
          }
          while ( (unsigned int)v18 < (unsigned int)KeNumberProcessors_0 );
          Cache = v24;
          v2 = v22;
        }
      }
      ++Cache;
      ++a1->CacheCount;
      v24 = Cache;
    }
    result = a2;
    v22 = ++v2;
  }
  while ( a1->CacheCount < 5 );
  return result;
}
