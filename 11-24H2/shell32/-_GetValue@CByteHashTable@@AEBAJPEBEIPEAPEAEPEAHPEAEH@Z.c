/*
 * XREFs of ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18011D1F8
 * Callers:
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x18011D168 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 *     ?GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18048EB3C (-GetCurrentIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18048EF18 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 * Callees:
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     memcmp_0 @ 0x1805E6FA8 (memcmp_0.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CByteHashTable::_GetValue(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        int *a5,
        unsigned __int8 *a6,
        unsigned int Size)
{
  unsigned int v7; // ebx
  size_t v9; // r14
  unsigned int v11; // r8d
  size_t v12; // rdx
  int v13; // ecx
  unsigned int v14; // eax
  __int64 *v15; // rdi
  __int64 v16; // r12

  v7 = 0;
  v9 = a3;
  if ( a6 )
    memset_0(a6, 0, (int)Size);
  if ( !*((_QWORD *)this + 2) )
    return (unsigned int)-2147467259;
  if ( *(_QWORD *)this )
  {
    v14 = (*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD, unsigned __int8 **))this)(
            a2,
            (unsigned int)v9,
            *((unsigned int *)this + 3),
            a4);
  }
  else
  {
    v11 = 314159269;
    v12 = 0LL;
    if ( (_DWORD)v9 )
    {
      do
      {
        v13 = a2[v12++];
        v11 ^= (v11 >> 2) + 2080 * v11 + v13;
      }
      while ( v12 < v9 );
    }
    v14 = (v11 & 0x7FFFFFFF) % *((_DWORD *)this + 3);
  }
  v15 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v14);
  if ( !v15 )
    return (unsigned int)-2147319765;
  v16 = *((unsigned int *)this + 8);
  do
  {
    if ( (_DWORD)v9 == *((_DWORD *)v15 + 2) && !memcmp_0(a2, (char *)v15 + v16, v9) )
      break;
    v15 = (__int64 *)*v15;
  }
  while ( v15 );
  if ( !v15 )
    return (unsigned int)-2147319765;
  if ( a6 )
  {
    if ( Size == *((_DWORD *)this + 6) )
    {
      memcpy_0(a6, (char *)v15 + *((unsigned int *)this + 7), Size);
      return v7;
    }
    return (unsigned int)-2147319765;
  }
  return v7;
}
