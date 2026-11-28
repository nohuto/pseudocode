/*
 * XREFs of ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800558C8
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v10; // r15
  size_t v11; // r8
  __int64 v12; // r13
  unsigned int v13; // esi
  int *v14; // rcx
  int v15; // eax
  int *v16; // rsi
  int *v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rax
  int *v20; // rdx
  size_t Size; // [rsp+30h] [rbp-48h]
  unsigned int v22; // [rsp+90h] [rbp+18h]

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
    v22 = *((_DWORD *)a2 + 6);
    v11 = 2LL * v22;
    v12 = (unsigned int)v10 + (unsigned int)((v11 + 15) >> 2);
    v13 = v12 + (((unsigned __int64)v4 + 3) >> 2);
    if ( v13 <= (unsigned int)v10 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v8 + 12) < v13 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v8, v13);
      v11 = 2LL * v22;
    }
    *(_DWORD *)(v8 + 8) = v13;
    v14 = *(int **)v8;
    Size = (size_t)v14;
    v15 = *(_DWORD *)(*(_QWORD *)v8 + 4 * v10 + 4);
    v14[v10] = 0;
    v14[v10 + 1] ^= (v22 ^ v15) & 0xFFFFFF;
    HIBYTE(v14[v10 + 1]) = -11;
    v16 = *(int **)v8;
    v17 = (int *)*((_QWORD *)a2 + 2);
    if ( v9 != *(int **)v8 && v9 < v17 && v17 < &v9[v10] )
      v17 = (int *)((char *)v17 + (char *)v16 - (char *)v9);
    memcpy_0(&v14[v10 + 3], v17, v11);
    *(_DWORD *)(Size + 4 * v10 + 8) = v4;
    if ( a4 )
    {
      if ( v9 != v16 && v9 < a4 && a4 < &v9[v10] )
        a4 = (int *)((char *)a4 + (char *)v16 - (char *)v9);
      memcpy_0((void *)(*(_QWORD *)v8 + 4 * v12), a4, v4);
    }
    v18 = *((unsigned int *)a2 + 2);
    v19 = *(unsigned int *)(*(_QWORD *)v8 + 4 * v18 + 8);
    *(_DWORD *)(*(_QWORD *)v8 + 4 * v18 + 8) = v10;
    v20 = *(int **)v8;
    v20[v10] = *(_DWORD *)(*(_QWORD *)v8 + 4 * v19);
    v20[(unsigned int)v19] = v10;
  }
}
