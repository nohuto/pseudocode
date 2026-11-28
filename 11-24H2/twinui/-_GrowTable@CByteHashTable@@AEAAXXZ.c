/*
 * XREFs of ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x18029703C
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180295BE0 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D320 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093270 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x180295D80 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 */

void __fastcall CByteHashTable::_GrowTable(CByteHashTable *this)
{
  int v1; // eax
  unsigned int v3; // ebp
  void *v4; // rcx
  _QWORD *v5; // r14
  __int64 i; // rdi
  __int64 *v7; // rsi
  int v8; // eax
  _QWORD *v9; // rdx
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_DWORD *)this + 3);
  v11 = 0LL;
  v10 = 0LL;
  v3 = 2 * v1 - 1;
  if ( (int)ULongLongMult(v3, 8uLL, &v10) >= 0 && (int)CTLocalAllocPolicy::Alloc(v4, 64, v10, &v11) >= 0 )
  {
    v5 = v11;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
    {
      v7 = *(__int64 **)(*((_QWORD *)this + 2) + 8 * i);
      while ( v7 )
      {
        v8 = CByteHashTable::_CalculateHashKey(
               this,
               (unsigned __int8 *)v7 + *((unsigned int *)this + 8),
               *((_DWORD *)v7 + 2),
               v3);
        v9 = v7;
        v7 = (__int64 *)*v7;
        *v9 = v5[v8];
        v5[v8] = v9;
      }
    }
    LocalFree(*((HLOCAL *)this + 2));
    *((_QWORD *)this + 2) = v5;
    *((_DWORD *)this + 3) = v3;
  }
}
