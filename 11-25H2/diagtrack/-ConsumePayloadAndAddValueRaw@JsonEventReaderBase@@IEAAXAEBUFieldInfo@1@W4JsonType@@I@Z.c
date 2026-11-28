/*
 * XREFs of ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1800524A4
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180052C00 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800544B8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall JsonEventReaderBase::ConsumePayloadAndAddValueRaw(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v6; // rcx
  char *v9; // rbx
  int v10; // eax
  bool (__fastcall *v11)(UtcJsonEtwReader *__hidden, const struct JsonEventReaderBase::FieldInfo *, unsigned int, const void *); // rax
  JsonBuilder *v12; // rdi
  char *v13; // rsi
  unsigned int v14; // ecx
  size_t v15; // r8
  __int64 v16; // rbp
  int v17; // eax
  char *v18; // r13
  char *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  char *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // r12
  unsigned int v27; // ebp
  char *v28; // r14
  SIZE_T v29; // r14
  HANDLE ProcessHeap; // rax
  char *v31; // rax
  char *v32; // rdx
  int v33; // eax
  __int64 v34; // rax
  unsigned int NewCapacity; // [rsp+30h] [rbp-58h]
  int v37; // [rsp+34h] [rbp-54h]
  char *lpMem; // [rsp+38h] [rbp-50h]
  size_t Size; // [rsp+40h] [rbp-48h]
  size_t v40; // [rsp+48h] [rbp-40h]
  unsigned int v41; // [rsp+90h] [rbp+8h]
  int dwFlags; // [rsp+A8h] [rbp+20h]

  v6 = *((unsigned int *)a1 + 15);
  v9 = (char *)a1[8];
  if ( (unsigned int)v6 < a4 )
  {
    *((_DWORD *)a1 + 15) = 0;
    a1[8] = &v9[v6];
    v34 = *a1;
    *((_DWORD *)a1 + 14) = 13;
    LOBYTE(v10) = (*(__int64 (**)(_QWORD *, __int64, __int64, const wchar_t *, ...))(v34 + 8))(
                    a1,
                    a2,
                    a2 + 16,
                    L"[ERROR:ConsumePayload(%u)]",
                    a4);
  }
  else
  {
    LOBYTE(v10) = (_BYTE)v9 + a4;
    a1[8] = &v9[a4];
    *((_DWORD *)a1 + 15) = v6 - a4;
    if ( v9 )
    {
      v11 = *(bool (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEventReaderBase::FieldInfo *, unsigned int, const void *))(*a1 + 56LL);
      LOBYTE(v10) = v11 == UtcJsonEtwReader::OnShouldAddValue
                  ? UtcJsonEtwReader::OnShouldAddValue(
                      (UtcJsonEtwReader *)a1,
                      (const struct JsonEventReaderBase::FieldInfo *)a2,
                      a4,
                      v9)
                  : v11((UtcJsonEtwReader *)a1, (const struct JsonEventReaderBase::FieldInfo *)a2, a4, v9);
      if ( (_BYTE)v10 )
      {
        v12 = (JsonBuilder *)a1[5];
        if ( *(JsonBuilder **)a2 != v12 )
          __int2c();
        JsonBuilder::EnsureRootExists(v12);
        v13 = *(char **)v12;
        if ( *(_BYTE *)(*(_QWORD *)v12 + 4LL * *(unsigned int *)(a2 + 8) + 7) < 0xFEu )
          __int2c();
        if ( *(_QWORD *)(a2 + 24) > 0xFFFFFFuLL )
          std::_Xlength_error("JsonBuilder - cchName too large");
        if ( a4 > 0xF0000000 )
          std::_Xlength_error("JsonBuilder - cbValue too large");
        v14 = *((_DWORD *)v12 + 2);
        v24 = 8LL;
        v25 = *(unsigned int *)(a2 + 24);
        v37 = *(_DWORD *)(a2 + 24);
        if ( a3 < 0xFE )
          v24 = a4;
        v41 = *((_DWORD *)v12 + 2);
        v40 = v24;
        v15 = 2 * v25;
        Size = 2 * v25;
        v26 = v14 + (unsigned int)((unsigned __int64)(2 * v25 + 15) >> 2);
        v27 = v26 + ((unsigned __int64)(v24 + 3) >> 2);
        if ( v27 <= v14 )
LABEL_28:
          std::_Xlength_error("JsonBuilder - too much data");
        v28 = *(char **)v12;
        if ( *((_DWORD *)v12 + 3) < v27 )
        {
          NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v27, v24);
          lpMem = *(char **)v12;
          v29 = 4LL * NewCapacity;
          dwFlags = *((_BYTE *)v12 + 16) != 0 ? 8 : 0;
          ProcessHeap = GetProcessHeap();
          if ( lpMem )
            v31 = (char *)HeapReAlloc(ProcessHeap, dwFlags, lpMem, v29);
          else
            v31 = (char *)HeapAlloc(ProcessHeap, dwFlags, v29);
          v28 = v31;
          if ( !v31 )
          {
            std::_Xbad_alloc();
            __debugbreak();
            goto LABEL_28;
          }
          v14 = v41;
          v15 = Size;
          *((_DWORD *)v12 + 3) = NewCapacity;
          *(_QWORD *)v12 = v31;
        }
        *((_DWORD *)v12 + 2) = v27;
        v16 = v14;
        v17 = v37 ^ *(_DWORD *)&v28[4 * v14 + 4];
        *(_DWORD *)&v28[4 * v14] = 0;
        *(_DWORD *)&v28[4 * v14 + 4] ^= v17 & 0xFFFFFF;
        v28[4 * v14 + 7] = a3;
        v18 = *(char **)v12;
        v19 = *(char **)(a2 + 16);
        if ( v13 != *(char **)v12 && v13 < v19 && v19 < &v13[4 * v14] )
          v19 += v18 - v13;
        memcpy_0(&v28[4 * v14 + 12], v19, v15);
        if ( a3 >= 0xFE )
        {
          *(_DWORD *)&v28[4 * v16 + 8] = v26;
          v32 = *(char **)v12;
          v33 = **(_DWORD **)v12;
          *(_DWORD *)&v32[4 * v26 + 4] &= 0xFF000000;
          v32[4 * v26 + 7] = -3;
          *(_DWORD *)&v32[4 * v26] = v33;
          *(_DWORD *)v32 = v26;
        }
        else
        {
          *(_DWORD *)&v28[4 * v16 + 8] = v40;
          if ( v13 != v18 && v13 < v9 && v9 < &v13[4 * v16] )
            v9 = &v18[v9 - v13];
          memcpy_0((void *)(*(_QWORD *)v12 + 4 * v26), v9, v40);
        }
        v20 = *(unsigned int *)(a2 + 8);
        v21 = *(unsigned int *)(*(_QWORD *)v12 + 4 * v20 + 8);
        *(_DWORD *)(*(_QWORD *)v12 + 4 * v20 + 8) = v41;
        v22 = (unsigned int)v21;
        v23 = *(char **)v12;
        v10 = *(_DWORD *)(*(_QWORD *)v12 + 4 * v21);
        *(_DWORD *)&v23[4 * v16] = v10;
        *(_DWORD *)&v23[4 * v22] = v41;
      }
    }
  }
  return v10;
}
