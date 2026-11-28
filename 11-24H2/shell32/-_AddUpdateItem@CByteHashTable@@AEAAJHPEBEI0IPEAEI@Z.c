/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1801328CC
 * Callers:
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x1802D4270 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18048EF18 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180494250 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180103278 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18013BC44 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memcmp_0 @ 0x1805E6FA8 (memcmp_0.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        const unsigned __int8 *a3,
        int *a4,
        const unsigned __int8 *Src,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned int a8)
{
  size_t v9; // r14
  int ValueWorker; // edi
  unsigned __int64 v12; // rdx
  __int64 i; // r8
  int v14; // ecx
  unsigned int v15; // ebp
  __int64 *v16; // rsi
  __int64 v17; // r12
  _QWORD *v19; // rax
  _QWORD *v20; // rsi
  unsigned int v21; // eax
  size_t Size; // [rsp+28h] [rbp-30h]

  v9 = (unsigned int)a4;
  ValueWorker = -2147467259;
  if ( *((_QWORD *)this + 2) )
  {
    if ( *(_QWORD *)this )
    {
      v15 = (*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(
              a3,
              (unsigned int)a4,
              *((unsigned int *)this + 3));
    }
    else
    {
      v12 = 0LL;
      for ( i = 314159269LL; v12 < (unsigned int)a4; i = (((unsigned int)i >> 2) + 2080 * (_DWORD)i + v14) ^ (unsigned int)i )
        v14 = a3[v12++];
      LODWORD(i) = i & 0x7FFFFFFF;
      v15 = (unsigned int)i % *((_DWORD *)this + 3);
    }
    v16 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v15);
    if ( !v16 )
      goto LABEL_15;
    v17 = *((unsigned int *)this + 8);
    do
    {
      if ( (_DWORD)v9 == *((_DWORD *)v16 + 2) && !memcmp_0(a3, (char *)v16 + v17, v9) )
        break;
      v16 = (__int64 *)*v16;
    }
    while ( v16 );
    if ( v16 )
    {
      if ( !a2 )
      {
        LODWORD(Size) = a8;
        ValueWorker = CByteHashTable::_GetValueWorker(
                        this,
                        (struct CByteHashTable::BHASHENTRY *)v16,
                        (unsigned __int8 **)i,
                        a4,
                        0LL,
                        Size);
        if ( ValueWorker >= 0 )
        {
          v21 = *((_DWORD *)this + 6);
          if ( a6 == v21 )
          {
            ValueWorker = 0;
            memcpy_0((char *)v16 + *((unsigned int *)this + 7), Src, v21);
          }
          else
          {
            return (unsigned int)-2147467259;
          }
        }
      }
    }
    else
    {
LABEL_15:
      if ( a6 == *((_DWORD *)this + 6) && v15 < *((_DWORD *)this + 3) )
      {
        v19 = LocalAlloc(0x40u, (unsigned int)(v9 + *((_DWORD *)this + 8)));
        v20 = v19;
        if ( v19 )
        {
          *((_DWORD *)v19 + 2) = v9;
          ValueWorker = 0;
          memcpy_0((char *)v19 + *((unsigned int *)this + 8), a3, v9);
          memcpy_0((char *)v20 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
          *v20 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v15);
          *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v15) = v20;
          if ( ++*((_DWORD *)this + 2) > *((_DWORD *)this + 3) )
            CByteHashTable::_GrowTable(this);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)ValueWorker;
}
