/*
 * XREFs of ??$emplace_back@$$V@?$vector_facade@USinkEntry@CCpuClipAntialiasSinkContext@@V?$buffer_impl@USinkEntry@CCpuClipAntialiasSinkContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 * Callees:
 *     ??$destruct_range@USinkEntry@CCpuClipAntialiasSinkContext@@@detail@@YAXPEAUSinkEntry@CCpuClipAntialiasSinkContext@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@std@@V?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@std@@V?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@stdext@@V?$move_iterator@PEAUSinkEntry@CCpuClipAntialiasSinkContext@@@0@0V12@@Z
 *     ??0SinkEntry@CCpuClipAntialiasSinkContext@@QEAA@$$QEAU01@@Z
 *     ??1SinkEntry@CCpuClipAntialiasSinkContext@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     memset_0
 */

__int64 *__fastcall detail::vector_facade<CCpuClipAntialiasSinkContext::SinkEntry,detail::buffer_impl<CCpuClipAntialiasSinkContext::SinkEntry,2,1,detail::liberal_expansion_policy>>::emplace_back<>(
        detail::liberal_expansion_policy *a1)
{
  signed __int64 v1; // rbx
  __int64 *v2; // r15
  unsigned __int64 v3; // r13
  __int64 v4; // r8
  __int64 *v5; // rsi
  __int64 v6; // r9
  unsigned __int64 v7; // r14
  CCpuClipAntialiasSinkContext::SinkEntry *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rax
  CCpuClipAntialiasSinkContext::SinkEntry *v12; // rbx
  CCpuClipAntialiasSinkContext::SinkEntry *i; // rdi
  __int64 v14; // rbx
  __int64 *v15; // rax
  __int64 *result; // rax
  unsigned __int64 v17; // rdi
  LPVOID v18; // rax
  __int64 *v19; // r8
  __int64 *v20; // rdx
  LPVOID v21; // rbx
  __int64 *v22; // rcx
  bool v23; // zf
  __int64 v24; // rax
  __int64 v25; // rdi
  __int128 v26; // [rsp+20h] [rbp-60h] BYREF
  __int64 v27; // [rsp+30h] [rbp-50h]
  __int128 v28; // [rsp+40h] [rbp-40h] BYREF
  signed __int64 v29; // [rsp+50h] [rbp-30h]
  _BYTE v30[16]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v31; // [rsp+70h] [rbp-10h]
  __int64 *v32; // [rsp+C0h] [rbp+40h]

  v2 = (__int64 *)*((_QWORD *)a1 + 1);
  v3 = 0x84BDA12F684BDA13uLL;
  v4 = 0LL;
  v5 = *(__int64 **)a1;
  v6 = 1LL;
  v7 = 0x84BDA12F684BDA13uLL * (((__int64)v2 - *(_QWORD *)a1) >> 4);
  if ( 0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v2) >> 4) )
  {
    goto LABEL_2;
  }
  if ( v7 + 1 >= v7 )
  {
    v17 = detail::liberal_expansion_policy::expand(
            a1,
            0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)a1 + 2) - (_QWORD)v5) >> 4),
            v7 + 1);
    v18 = operator new[](saturated_mul(v17, 0x1B0uLL));
    v19 = (__int64 *)*((_QWORD *)a1 + 1);
    v20 = *(__int64 **)a1;
    *(_QWORD *)&v28 = v18;
    *((_QWORD *)&v28 + 1) = v7;
    v21 = v18;
    v29 = 0LL;
    v26 = v28;
    v27 = 0LL;
    std::uninitialized_move<std::move_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>,stdext::checked_array_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>>(
      (__int64)v30,
      v20,
      v19,
      &v26);
    detail::destruct_range<CCpuClipAntialiasSinkContext::SinkEntry>(*(void ***)a1, *((void ***)a1 + 1));
    v22 = *(__int64 **)a1;
    v23 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
    *(_QWORD *)a1 = v21;
    if ( v23 )
    {
      v22 = 0LL;
    }
    operator delete(v22);
    v5 = *(__int64 **)a1;
    *((_QWORD *)a1 + 2) = *(_QWORD *)a1 + 432 * v17;
    v2 = &v5[54 * v7];
    v4 = 0LL;
    *((_QWORD *)a1 + 1) = v2;
    v6 = 1LL;
LABEL_2:
    v29 = 0LL;
    v1 = 0x84BDA12F684BDA13uLL * (((char *)v2 - (char *)v5) >> 4);
    v31 = 0LL;
    *((_QWORD *)&v28 + 1) = 1LL;
    v3 = v1 - v7;
    v9 = (CCpuClipAntialiasSinkContext::SinkEntry *)&v5[2 * (((char *)v2 - (char *)v5) >> 4)];
    *(_QWORD *)&v28 = v9;
    if ( !v9 )
    {
      goto LABEL_10;
    }
    v31 = 1LL;
    v10 = 0x84BDA12F684BDA13uLL * (((char *)v2 - (char *)v5) >> 4) - v7;
    if ( v3 > 1 )
    {
      v10 = 1LL;
    }
    v26 = v28;
    v11 = 432 * v10;
    v27 = 1LL;
    v32 = &v2[v11 / 0xFFFFFFFFFFFFFFF8uLL];
    if ( v2 == &v2[v11 / 0xFFFFFFFFFFFFFFF8uLL] )
    {
      goto LABEL_6;
    }
    goto LABEL_24;
  }
  std::_Xoverflow_error((__int64)"overflow");
  __debugbreak();
LABEL_24:
  v24 = v27;
  v25 = v6;
  while ( 1 )
  {
    v2 -= 54;
    if ( (_QWORD)v26 == v4 )
    {
      goto LABEL_10;
    }
    if ( !v25 )
    {
      goto LABEL_10;
    }
    v25 = v24 - 1;
    if ( (unsigned __int64)(v24 - 1) >= *((_QWORD *)&v26 + 1) )
    {
      goto LABEL_10;
    }
    CCpuClipAntialiasSinkContext::SinkEntry::SinkEntry((_QWORD *)(v26 + 432 * v25), v2);
    if ( v2 == v32 )
    {
      break;
    }
    v24 = v25;
    v4 = 0LL;
  }
  v9 = (CCpuClipAntialiasSinkContext::SinkEntry *)v28;
LABEL_6:
  if ( v3 <= 1 )
  {
    goto LABEL_7;
  }
  if ( v1 && (!v5 || v1 < 0) )
  {
LABEL_10:
    _invalid_parameter_noinfo_noreturn();
  }
  *(_QWORD *)&v28 = v5;
  *((_QWORD *)&v28 + 1) = v1;
  v29 = v1;
  std::move_backward<std::move_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>,stdext::checked_array_iterator<CCpuClipAntialiasSinkContext::SinkEntry *>>(
    (__int64)v30,
    &v5[54 * v7],
    &v5[54 * v1 - 54],
    &v28);
LABEL_7:
  v12 = (CCpuClipAntialiasSinkContext::SinkEntry *)&v5[54 * v7 + 54];
  if ( v9 < v12 )
  {
    v12 = v9;
  }
  for ( i = (CCpuClipAntialiasSinkContext::SinkEntry *)&v5[54 * v7];
        i != v12;
        i = (CCpuClipAntialiasSinkContext::SinkEntry *)((char *)i + 432) )
  {
    CCpuClipAntialiasSinkContext::SinkEntry::~SinkEntry(i);
  }
  *((_QWORD *)a1 + 1) += 432LL;
  v14 = 54 * v7;
  memset_0(&v5[54 * v7 + 2], 0, 0x1A0uLL);
  v15 = &v5[54 * v7 + 4];
  v5[v14] = 0LL;
  v5[v14 + 1] = (__int64)v15;
  v5[v14 + 2] = (__int64)v15;
  result = &v5[54 * v7 + 54];
  v5[v14 + 3] = (__int64)result;
  return result;
}
