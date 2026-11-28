/*
 * XREFs of ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801435A8
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800677E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::AddValueHex(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        unsigned __int8 *a4)
{
  unsigned int v8; // esi
  char v9; // r12
  int v10; // r15d
  __int64 v11; // rbx
  char v12; // r12
  int *v13; // r14
  unsigned int v14; // ebp
  unsigned int v15; // edx
  size_t v16; // r9
  unsigned int v17; // r15d
  int *v18; // r8
  __int64 v19; // r15
  int v20; // eax
  int *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  int *v24; // r8
  char *v25; // rdi
  char *v26; // r9
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int *v30; // [rsp+30h] [rbp-48h]
  __int64 v31; // [rsp+38h] [rbp-40h]
  int v32; // [rsp+80h] [rbp+8h]

  v8 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    v9 = *((_BYTE *)this + 33);
    v10 = 2 * a3;
    v11 = *((_QWORD *)this + 5);
    v12 = v9 & 2;
    if ( *(_QWORD *)a2 != v11 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v11);
    v13 = *(int **)v11;
    if ( *(_BYTE *)(*(_QWORD *)v11 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
      __int2c();
    v14 = 2 * (v10 + (v12 != 0 ? 2 : 0));
    if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( v14 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v15 = *(_DWORD *)(v11 + 8);
    v31 = *((unsigned int *)a2 + 6);
    v16 = 2 * v31;
    v32 = v15;
    v17 = v15 + ((unsigned __int64)(2 * v31 + 15) >> 2) + (((unsigned __int64)v14 + 3) >> 2);
    if ( v17 <= v15 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v11 + 12) < v17 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v11, v17);
      v15 = v32;
      v16 = 2 * v31;
    }
    *(_DWORD *)(v11 + 8) = v17;
    v18 = *(int **)v11;
    v19 = v15;
    v30 = v18;
    v20 = (v31 ^ *(_DWORD *)(*(_QWORD *)v11 + 4LL * v15 + 4)) & 0xFFFFFF;
    v18[v15] = 0;
    v18[v15 + 1] ^= v20;
    HIBYTE(v18[v15 + 1]) = -11;
    v21 = (int *)*((_QWORD *)a2 + 2);
    if ( v13 != *(int **)v11 && v13 < v21 && v21 < &v13[v19] )
      v21 = (int *)((char *)v21 + *(_QWORD *)v11 - (_QWORD)v13);
    memcpy_0(&v18[v19 + 3], v21, v16);
    v30[v19 + 2] = v14;
    v22 = *((unsigned int *)a2 + 2);
    v23 = *(unsigned int *)(*(_QWORD *)v11 + 4 * v22 + 8);
    *(_DWORD *)(*(_QWORD *)v11 + 4 * v22 + 8) = v32;
    v24 = *(int **)v11;
    v24[v19] = *(_DWORD *)(*(_QWORD *)v11 + 4 * v23);
    v24[v23] = v32;
    v25 = (char *)(*(_QWORD *)v11
                 + 4 * v19
                 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v11 + 4 * v19 + 4) & 0xFFFFFF) + 15) >> 2));
    memcpy_0(v25, L"0x", v12 != 0 ? 4 : 0);
    v26 = &v25[v12 != 0 ? 4 : 0];
    if ( a3 )
    {
      do
      {
        v27 = 2 * v8++;
        v28 = (unsigned __int64)*a4 >> 4;
        v29 = *a4++ & 0xF;
        *(_WORD *)&v26[2 * v27] = a0123456789abcd[v28];
        *(_WORD *)&v26[2 * v27 + 2] = a0123456789abcd[v29];
      }
      while ( v8 < a3 );
    }
  }
}
