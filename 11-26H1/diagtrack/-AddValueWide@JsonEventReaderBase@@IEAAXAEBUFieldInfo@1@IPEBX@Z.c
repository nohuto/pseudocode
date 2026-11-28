/*
 * XREFs of ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180144328
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800677E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::AddValueWide(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        int a3,
        int *a4)
{
  unsigned int v4; // r12d
  __int64 v8; // rbx
  int *v9; // rdi
  __int64 v10; // r13
  size_t v11; // r8
  unsigned int v12; // esi
  int *v13; // rcx
  int v14; // eax
  int *v15; // rsi
  int *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int *v19; // r8
  __int64 v20; // [rsp+30h] [rbp-48h]
  int *v21; // [rsp+80h] [rbp+8h]

  v4 = a3 & 0xFFFFFFFE;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD))(*(_QWORD *)this + 56LL))(
         this,
         a2,
         a3 & 0xFFFFFFFE) )
  {
    v8 = *((_QWORD *)this + 5);
    if ( *(_QWORD *)a2 != v8 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v8);
    v9 = *(int **)v8;
    if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( v4 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v10 = *(unsigned int *)(v8 + 8);
    v20 = *((unsigned int *)a2 + 6);
    v11 = 2 * v20;
    v12 = v10 + ((unsigned __int64)(2 * v20 + 15) >> 2) + (((unsigned __int64)v4 + 3) >> 2);
    if ( v12 <= (unsigned int)v10 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v8 + 12) < v12 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v8, v12);
      v11 = 2 * v20;
    }
    *(_DWORD *)(v8 + 8) = v12;
    v13 = *(int **)v8;
    v21 = v13;
    v14 = (v20 ^ *(_DWORD *)(*(_QWORD *)v8 + 4 * v10 + 4)) & 0xFFFFFF;
    v13[v10] = 0;
    v13[v10 + 1] ^= v14;
    HIBYTE(v13[v10 + 1]) = -11;
    v15 = *(int **)v8;
    v16 = (int *)*((_QWORD *)a2 + 2);
    if ( v9 != *(int **)v8 && v9 < v16 && v16 < &v9[v10] )
      v16 = (int *)((char *)v16 + (char *)v15 - (char *)v9);
    memcpy_0(&v13[v10 + 3], v16, v11);
    v21[v10 + 2] = v4;
    if ( a4 )
    {
      if ( v9 != v15 && v9 < a4 && a4 < &v9[v10] )
        a4 = (int *)((char *)a4 + (char *)v15 - (char *)v9);
      memcpy_0(
        (void *)(*(_QWORD *)v8 + 4LL * ((unsigned int)v10 + (unsigned int)((unsigned __int64)(2 * v20 + 15) >> 2))),
        a4,
        v4);
    }
    v17 = *((unsigned int *)a2 + 2);
    v18 = *(unsigned int *)(*(_QWORD *)v8 + 4 * v17 + 8);
    *(_DWORD *)(*(_QWORD *)v8 + 4 * v17 + 8) = v10;
    v19 = *(int **)v8;
    v19[v10] = *(_DWORD *)(*(_QWORD *)v8 + 4 * v18);
    v19[v18] = v10;
  }
}
