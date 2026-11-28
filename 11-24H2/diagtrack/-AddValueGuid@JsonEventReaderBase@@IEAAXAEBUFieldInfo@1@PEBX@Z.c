/*
 * XREFs of ?AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18010477C
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::AddValueGuid(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        int *a3)
{
  int *v3; // rbp
  __int64 v6; // rbx
  int *v7; // rdi
  __int64 v8; // r13
  size_t v9; // r8
  __int64 v10; // r12
  unsigned int v11; // esi
  int *v12; // rcx
  int v13; // eax
  int *v14; // rsi
  int *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax
  int *v18; // rdx
  unsigned int v19; // [rsp+70h] [rbp+8h]
  size_t Size; // [rsp+88h] [rbp+20h]

  v3 = a3;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, int *))(*(_QWORD *)this + 56LL))(
         this,
         a2,
         16LL,
         a3) )
  {
    v6 = *((_QWORD *)this + 5);
    if ( *(_QWORD *)a2 != v6 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v6);
    v7 = *(int **)v6;
    if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v8 = *(unsigned int *)(v6 + 8);
    v19 = *((_DWORD *)a2 + 6);
    v9 = 2LL * v19;
    v10 = (unsigned int)v8 + (unsigned int)((v9 + 15) >> 2);
    v11 = v10 + 4;
    if ( (int)v10 + 4 <= (unsigned int)v8 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v6 + 12) < v11 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v6, v11);
      v9 = 2LL * v19;
    }
    *(_DWORD *)(v6 + 8) = v11;
    v12 = *(int **)v6;
    Size = (size_t)v12;
    v13 = *(_DWORD *)(*(_QWORD *)v6 + 4 * v8 + 4);
    v12[v8] = 0;
    v12[v8 + 1] ^= (v19 ^ v13) & 0xFFFFFF;
    HIBYTE(v12[v8 + 1]) = -5;
    v14 = *(int **)v6;
    v15 = (int *)*((_QWORD *)a2 + 2);
    if ( v7 != *(int **)v6 && v7 < v15 && v15 < &v7[v8] )
      v15 = (int *)((char *)v15 + (char *)v14 - (char *)v7);
    memcpy_0(&v12[v8 + 3], v15, v9);
    *(_DWORD *)(Size + 4 * v8 + 8) = 16;
    if ( v3 )
    {
      if ( v7 != v14 && v7 < v3 && v3 < &v7[v8] )
        v3 = (int *)((char *)v3 + (char *)v14 - (char *)v7);
      *(_OWORD *)(*(_QWORD *)v6 + 4 * v10) = *(_OWORD *)v3;
    }
    v16 = *((unsigned int *)a2 + 2);
    v17 = *(unsigned int *)(*(_QWORD *)v6 + 4 * v16 + 8);
    *(_DWORD *)(*(_QWORD *)v6 + 4 * v16 + 8) = v8;
    v18 = *(int **)v6;
    v18[v8] = *(_DWORD *)(*(_QWORD *)v6 + 4 * v17);
    v18[(unsigned int)v17] = v8;
  }
}
