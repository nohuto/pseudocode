/*
 * XREFs of ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180064AC8
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18006501C (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddPopSample(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  unsigned __int64 v5; // rbx
  __int64 v6; // rsi
  unsigned int v7; // r14d
  unsigned __int64 v8; // r8
  const wchar_t *v9; // rcx
  unsigned __int64 v10; // rdx
  _QWORD *v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  __int64 result; // rax
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(double *)(a1 + 296) != 100.0 )
  {
    v3 = a1 + 16;
    v15[0] = *(_QWORD *)(a1 + 296);
    if ( *(_QWORD *)a2 != a1 + 16 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)(a1 + 16));
    v4 = *(unsigned int *)(a2 + 8);
    v5 = *(_QWORD *)v3;
    if ( *(_BYTE *)(*(_QWORD *)v3 + 4 * v4 + 7) < 0xFEu )
      __int2c();
    v6 = *(unsigned int *)(v3 + 8);
    v7 = v6 + 10;
    if ( (int)v6 + 10 < (unsigned int)v6 )
      std::_Xlength_error("JsonBuilder - too much data");
    JsonInternal::PodVector<unsigned int>::reserve(v3, v7);
    *(_DWORD *)(v3 + 8) = v7;
    v8 = *(_QWORD *)v3;
    v9 = L"popSample";
    *(_DWORD *)(v8 + 4 * v6 + 4) &= 0xFF000009;
    *(_DWORD *)(v8 + 4 * v6 + 4) |= 9u;
    *(_BYTE *)(v8 + 4 * v6 + 7) = -8;
    *(_DWORD *)(v8 + 4 * v6) = 0;
    v10 = *(_QWORD *)v3;
    if ( v5 != *(_QWORD *)v3 && v5 < (unsigned __int64)L"popSample" && (unsigned __int64)L"popSample" < v5 + 4 * v6 )
      v9 = (wchar_t *)((char *)L"popSample" + v10 - v5);
    *(_OWORD *)(v8 + 4 * v6 + 12) = *(_OWORD *)v9;
    *(_WORD *)(v8 + 4 * v6 + 28) = v9[8];
    *(_DWORD *)(v8 + 4 * v6 + 8) = 8;
    v11 = v15;
    if ( v5 != v10 && v5 < (unsigned __int64)v15 && (unsigned __int64)v15 < v5 + 4 * v6 )
      v11 = (_QWORD *)((char *)v15 + v10 - v5);
    *(_QWORD *)(*(_QWORD *)v3 + 4LL * (unsigned int)(v6 + 8)) = *v11;
    v12 = *(unsigned int *)(*(_QWORD *)v3 + 4 * v4 + 8);
    *(_DWORD *)(*(_QWORD *)v3 + 4 * v4 + 8) = v6;
    v13 = *(_QWORD *)v3;
    result = *(unsigned int *)(*(_QWORD *)v3 + 4 * v12);
    *(_DWORD *)(v13 + 4 * v6) = result;
    *(_DWORD *)(v13 + 4 * v12) = v6;
  }
  return result;
}
