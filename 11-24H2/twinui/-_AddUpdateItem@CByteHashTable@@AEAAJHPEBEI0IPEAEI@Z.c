/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180295BE0
 * Callers:
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18028AE30 (-CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedC.c)
 *     ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z @ 0x18029EFF0 (-AddPtr@-$CHashTable@XG@@QEAAJPEBGPEAX@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093270 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x180296FF0 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x18029703C (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x180297764 (-_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z.c)
 *     memcpy_0 @ 0x1803B62D8 (memcpy_0.c)
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        const unsigned __int8 *a3,
        unsigned int a4,
        const unsigned __int8 *Src,
        unsigned int a6,
        unsigned __int8 *a7,
        size_t Size)
{
  unsigned __int8 *v8; // rbx
  int v9; // r14d
  size_t v11; // r15
  int ValueWorker; // esi
  struct CByteHashTable::BHASHENTRY *v15; // rax
  void *v16; // rcx
  unsigned __int8 **v17; // r8
  int *v18; // r9
  struct CByteHashTable::BHASHENTRY *v19; // rbp
  __int64 v20; // rbp
  int v21; // r8d
  unsigned __int8 *v22; // rbx
  size_t v24; // [rsp+28h] [rbp-30h]

  v8 = a7;
  v9 = Size;
  v11 = a4;
  if ( a7 )
    memset_0(a7, 0, (unsigned int)Size);
  ValueWorker = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    a6 = 0;
    v15 = CByteHashTable::_LookupEntry(this, a3, v11, &a6, 0LL);
    v19 = v15;
    if ( v15 )
    {
      if ( !a2 )
      {
        LODWORD(v24) = v9;
        ValueWorker = CByteHashTable::_GetValueWorker(this, v15, v17, v18, v8, v24);
        if ( ValueWorker >= 0 )
        {
          if ( *((_DWORD *)this + 6) == 8 )
          {
            ValueWorker = 0;
            memcpy_0((char *)v19 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
          }
          else
          {
            return (unsigned int)-2147467259;
          }
        }
      }
    }
    else if ( *((_DWORD *)this + 6) == 8 )
    {
      v20 = a6;
      if ( a6 < *((_DWORD *)this + 3) )
      {
        v21 = *((_DWORD *)this + 8);
        a7 = 0LL;
        ValueWorker = CTLocalAllocPolicy::Alloc(v16, 64, (unsigned int)(v11 + v21), (void **)&a7);
        if ( ValueWorker >= 0 )
        {
          v22 = a7;
          *((_DWORD *)a7 + 2) = v11;
          memcpy_0(&v22[*((unsigned int *)this + 8)], a3, v11);
          memcpy_0(&v22[*((unsigned int *)this + 7)], Src, *((unsigned int *)this + 6));
          *(_QWORD *)v22 = *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v20);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v20) = v22;
          if ( ++*((_DWORD *)this + 2) > *((_DWORD *)this + 3) )
            CByteHashTable::_GrowTable(this);
        }
      }
    }
  }
  return (unsigned int)ValueWorker;
}
