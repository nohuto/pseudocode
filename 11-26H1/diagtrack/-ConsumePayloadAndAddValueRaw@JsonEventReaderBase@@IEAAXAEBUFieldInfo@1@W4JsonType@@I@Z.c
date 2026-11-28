/*
 * XREFs of ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180131268
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800677E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall JsonEventReaderBase::ConsumePayloadAndAddValueRaw(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v6; // rcx
  int *v9; // rdi
  __int64 result; // rax
  int **v11; // rbx
  int *v12; // rsi
  __int64 v13; // rax
  bool v14; // cf
  __int64 v15; // r15
  __int64 v16; // rcx
  size_t v17; // r8
  __int64 v18; // r12
  unsigned int v19; // ebp
  int *v20; // r13
  int v21; // eax
  int *v22; // rbp
  int *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int *v26; // r8
  int *v27; // rdx
  int v28; // eax
  int v29; // [rsp+30h] [rbp-48h]
  size_t Size; // [rsp+38h] [rbp-40h]
  __int64 v31; // [rsp+80h] [rbp+8h]

  v6 = *(unsigned int *)(a1 + 60);
  v9 = *(int **)(a1 + 64);
  if ( (unsigned int)v6 < a4 )
  {
    *(_QWORD *)(a1 + 56) = 13LL;
    *(_QWORD *)(a1 + 64) = (char *)v9 + v6;
    return (*(__int64 (**)(__int64, __int64, __int64, const wchar_t *, ...))(*(_QWORD *)a1 + 8LL))(
             a1,
             a2,
             a2 + 16,
             L"[ERROR:ConsumePayload(%u)]",
             a4);
  }
  else
  {
    result = (__int64)v9 + a4;
    *(_QWORD *)(a1 + 64) = result;
    *(_DWORD *)(a1 + 60) = v6 - a4;
    if ( v9 )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)a1 + 56LL))(a1, a2, a4, v9);
      if ( (_BYTE)result )
      {
        v11 = *(int ***)(a1 + 40);
        if ( *(int ***)a2 != v11 )
          __int2c();
        JsonBuilder::EnsureRootExists(v11);
        v12 = *v11;
        if ( HIBYTE((*v11)[*(unsigned int *)(a2 + 8) + 1]) < 0xFEu )
          __int2c();
        if ( *(_QWORD *)(a2 + 24) > 0xFFFFFFuLL )
          std::_Xlength_error("JsonBuilder - cchName too large");
        if ( a4 > 0xF0000000 )
          std::_Xlength_error("JsonBuilder - cbValue too large");
        v13 = *(unsigned int *)(a2 + 24);
        v14 = a3 < 0xFE;
        v15 = *((unsigned int *)v11 + 2);
        v16 = 8LL;
        if ( v14 )
          v16 = a4;
        v29 = *(_DWORD *)(a2 + 24);
        Size = v16;
        v17 = 2 * v13;
        v31 = 2 * v13;
        v18 = (unsigned int)v15 + (unsigned int)((unsigned __int64)(2 * v13 + 15) >> 2);
        v19 = v18 + ((unsigned __int64)(v16 + 3) >> 2);
        if ( v19 <= (unsigned int)v15 )
          std::_Xlength_error("JsonBuilder - too much data");
        if ( *((_DWORD *)v11 + 3) < v19 )
        {
          JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v11, v19);
          v17 = v31;
        }
        *((_DWORD *)v11 + 2) = v19;
        v20 = *v11;
        v21 = (v29 ^ (*v11)[v15 + 1]) & 0xFFFFFF;
        v20[v15] = 0;
        v20[v15 + 1] ^= v21;
        HIBYTE(v20[v15 + 1]) = a3;
        v22 = *v11;
        v23 = *(int **)(a2 + 16);
        if ( v12 != *v11 && v12 < v23 && v23 < &v12[v15] )
          v23 = (int *)((char *)v23 + (char *)v22 - (char *)v12);
        memcpy_0(&v20[v15 + 3], v23, v17);
        if ( a3 >= 0xFE )
        {
          v20[v15 + 2] = v18;
          v27 = *v11;
          v28 = **v11;
          v27[v18 + 1] &= 0xFF000000;
          HIBYTE(v27[v18 + 1]) = -3;
          v27[v18] = v28;
          *v27 = v18;
        }
        else
        {
          v20[v15 + 2] = Size;
          if ( v12 != v22 && v12 < v9 && v9 < &v12[v15] )
            v9 = (int *)((char *)v9 + (char *)v22 - (char *)v12);
          memcpy_0(&(*v11)[v18], v9, Size);
        }
        v24 = *(unsigned int *)(a2 + 8);
        v25 = (unsigned int)(*v11)[v24 + 2];
        (*v11)[v24 + 2] = v15;
        v26 = *v11;
        result = (unsigned int)(*v11)[v25];
        v26[v15] = result;
        v26[v25] = v15;
      }
    }
  }
  return result;
}
