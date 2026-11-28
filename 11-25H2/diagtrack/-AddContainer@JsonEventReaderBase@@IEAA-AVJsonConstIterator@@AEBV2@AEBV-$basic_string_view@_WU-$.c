/*
 * XREFs of ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x180056AC4
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057080 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EAEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802F0360 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802F0590 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

_OWORD *__fastcall JsonEventReaderBase::AddContainer(__int64 a1, _OWORD *a2, __int64 a3, char **a4, unsigned int a5)
{
  __int64 v8; // rbx
  char *v9; // r14
  __int64 v10; // r12
  size_t v11; // r8
  __int64 v12; // rbp
  unsigned int v13; // edi
  char *v14; // r15
  int v15; // eax
  char *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  char *v19; // rdx
  _OWORD *result; // rax
  char *v21; // rdx
  int v22; // eax
  size_t Size[2]; // [rsp+30h] [rbp-48h]
  unsigned int v24; // [rsp+80h] [rbp+8h]

  if ( *(_DWORD *)(a1 + 36) )
  {
    *(_OWORD *)Size = *(_OWORD *)a3;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 40);
    if ( *(_QWORD *)a3 != v8 )
      __int2c();
    JsonBuilder::EnsureRootExists(*(int ***)(a1 + 40));
    v9 = *(char **)v8;
    if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * *(unsigned int *)(a3 + 8) + 7) < 0xFEu )
      __int2c();
    if ( (unsigned __int64)a4[1] > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v10 = *(unsigned int *)(v8 + 8);
    v24 = *((_DWORD *)a4 + 2);
    v11 = 2LL * v24;
    v12 = (unsigned int)v10 + (unsigned int)((v11 + 15) >> 2);
    v13 = v12 + ((unsigned __int8)(a5 >= 0xFE ? 8 : 0) >> 2);
    if ( v13 <= (unsigned int)v10 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v8 + 12) < v13 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v8, v13);
      v11 = 2LL * v24;
    }
    *(_DWORD *)(v8 + 8) = v13;
    v14 = *(char **)v8;
    v15 = v24 ^ *(_DWORD *)(*(_QWORD *)v8 + 4 * v10 + 4);
    *(_DWORD *)&v14[4 * v10] = 0;
    *(_DWORD *)&v14[4 * v10 + 4] ^= v15 & 0xFFFFFF;
    v14[4 * v10 + 7] = a5;
    v16 = *a4;
    if ( v9 != *(char **)v8 && v9 < v16 && v16 < &v9[4 * v10] )
      v16 += *(_QWORD *)v8 - (_QWORD)v9;
    memcpy_0(&v14[4 * v10 + 12], v16, v11);
    if ( a5 >= 0xFE )
    {
      *(_DWORD *)&v14[4 * v10 + 8] = v12;
      v21 = *(char **)v8;
      v22 = **(_DWORD **)v8;
      *(_DWORD *)&v21[4 * v12 + 4] &= 0xFF000000;
      v21[4 * v12 + 7] = -3;
      *(_DWORD *)&v21[4 * v12] = v22;
      *(_DWORD *)v21 = v12;
    }
    else
    {
      *(_DWORD *)&v14[4 * v10 + 8] = a5 >= 0xFE ? 8 : 0;
    }
    v17 = *(unsigned int *)(a3 + 8);
    Size[0] = v8;
    LODWORD(Size[1]) = v10;
    v18 = *(unsigned int *)(*(_QWORD *)v8 + 4 * v17 + 8);
    *(_DWORD *)(*(_QWORD *)v8 + 4 * v17 + 8) = v10;
    v19 = *(char **)v8;
    *(_DWORD *)&v19[4 * v10] = *(_DWORD *)(*(_QWORD *)v8 + 4 * v18);
    *(_DWORD *)&v19[4 * (unsigned int)v18] = v10;
  }
  result = a2;
  *a2 = *(_OWORD *)Size;
  return result;
}
