/*
 * XREFs of ?_CreateMessageRange@MessageFilterTable@MessageFilter@@AEAAPEAUMessageRange@12@_K@Z
 * Callers:
 *     ?SetMessagePermissions@MessageFilterTable@MessageFilter@@QEAA_NIUMessageFilterPermissions@2@@Z
 * Callees:
 *     ?_AllocateHashBuckets@MessageFilterTable@MessageFilter@@CAPEAX_KPEAX@Z
 *     ?SpbApcRundown@@YAXPEAU_KAPC@@@Z
 */

struct MessageFilter::MessageFilterTable::MessageRange *__fastcall MessageFilter::MessageFilterTable::_CreateMessageRange(
        unsigned __int64 this,
        __int64 a2)
{
  __int64 v2; // rbx
  char *HashBuckets; // r8
  char v6; // cl
  unsigned __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // r9
  __int64 v10; // r14
  _QWORD *v11; // r10
  __int64 v12; // rdx
  struct _KAPC *v13; // rcx
  int v14; // eax
  struct MessageFilter::MessageFilterTable::MessageRange *result; // rax
  unsigned int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // [rsp+50h] [rbp+8h]
  __int64 v20; // [rsp+50h] [rbp+8h]

  v2 = (unsigned int)(2 * (*(_DWORD *)(this + 4) >> 5));
  if ( *(_DWORD *)this >= (unsigned int)v2 )
  {
    if ( (unsigned int)v2 < 4 )
    {
      v2 = 4LL;
    }
    HashBuckets = (char *)MessageFilter::MessageFilterTable::_AllocateHashBuckets(8LL * (unsigned int)v2, 0LL);
    if ( HashBuckets )
    {
      if ( (((_DWORD)v2 - 1) & (unsigned int)v2) != 0 )
      {
        v6 = -1;
        do
        {
          ++v6;
          LODWORD(v2) = (unsigned int)v2 >> 1;
        }
        while ( (_DWORD)v2 );
        v2 = (unsigned int)(1 << v6);
      }
      if ( (unsigned int)v2 > 0x4000000 )
      {
        v2 = 0x4000000LL;
      }
      v7 = (unsigned int)v2;
      if ( HashBuckets > &HashBuckets[8 * v2] )
      {
        v7 = 0LL;
      }
      if ( v7 )
      {
        memset64(HashBuckets, this | 1, v7);
      }
      v8 = 0;
      v9 = -1LL << (*(_BYTE *)(this + 4) & 0x1F);
      if ( (*(_DWORD *)(this + 4) & 0xFFFFFFE0) != 0 )
      {
        do
        {
          v10 = *(_QWORD *)(this + 8);
          while ( 1 )
          {
            v11 = *(_QWORD **)(v10 + 8LL * v8);
            if ( ((unsigned __int8)v11 & 1) != 0 )
            {
              break;
            }
            *(_QWORD *)(v10 + 8LL * v8) = *v11;
            v19 = v9 & v11[1];
            v12 = (37
                 * (BYTE6(v19)
                  + 37
                  * (BYTE5(v19)
                   + 37
                   * (BYTE4(v19)
                    + 37 * (BYTE3(v19) + 37 * (BYTE2(v19) + 37 * (BYTE1(v19) + 37 * ((unsigned __int8)v19 + 11623883)))))))
                 + HIBYTE(v19)) & (unsigned int)(v2 - 1);
            *v11 = *(_QWORD *)&HashBuckets[8 * v12];
            *(_QWORD *)&HashBuckets[8 * v12] = v11;
          }
          ++v8;
        }
        while ( v8 < *(_DWORD *)(this + 4) >> 5 );
      }
      v13 = *(struct _KAPC **)(this + 8);
      v14 = (32 * v2) | *(_DWORD *)(this + 4) & 0x1F;
      *(_QWORD *)(this + 8) = HashBuckets;
      *(_DWORD *)(this + 4) = v14;
      if ( v13 )
      {
        SpbApcRundown(v13);
      }
    }
    else if ( *(_DWORD *)(this + 4) < 0x20u )
    {
      return 0LL;
    }
  }
  result = (struct MessageFilter::MessageFilterTable::MessageRange *)Win32AllocPoolZInit(144LL, 1819112277LL);
  if ( !result )
  {
    return 0LL;
  }
  *((_QWORD *)result + 1) = a2;
  v16 = *(_DWORD *)(this + 4);
  v20 = a2 & (-1LL << (v16 & 0x1F));
  v17 = *(_QWORD *)(this + 8);
  v18 = (37
       * (BYTE6(v20)
        + 37
        * (BYTE5(v20)
         + 37
         * (BYTE4(v20)
          + 37 * (BYTE3(v20) + 37 * (BYTE2(v20) + 37 * (BYTE1(v20) + 37 * ((unsigned __int8)v20 + 11623883)))))))
       + HIBYTE(v20)) & ((v16 >> 5) - 1);
  *(_QWORD *)result = *(_QWORD *)(v17 + 8 * v18);
  *(_QWORD *)(v17 + 8 * v18) = result;
  ++*(_DWORD *)this;
  return result;
}
