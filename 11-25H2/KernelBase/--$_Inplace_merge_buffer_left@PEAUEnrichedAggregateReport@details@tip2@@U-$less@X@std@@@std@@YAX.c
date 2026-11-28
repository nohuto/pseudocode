/*
 * XREFs of ??$_Inplace_merge_buffer_left@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00QEAU123@U?$less@X@0@@Z @ 0x180170424
 * Callers:
 *     ??$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016F730 (--$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@s.c)
 *     ??$_Buffered_inplace_merge_unchecked_impl@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016F868 (--$_Buffered_inplace_merge_unchecked_impl@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@st.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E6BC (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

void *__fastcall std::_Inplace_merge_buffer_left<tip2::details::EnrichedAggregateReport *,std::less<void>>(
        char *Src,
        __int64 a2,
        _BYTE *a3,
        _OWORD *a4)
{
  __int64 v5; // rbx
  _OWORD *v8; // rsi
  char *v9; // r8
  __int64 v10; // rbx
  char *v11; // rdi
  _DWORD *v12; // rbp
  unsigned int v13; // eax
  bool v14; // al
  char *v15; // r14
  char *v16; // rcx
  int v17; // eax
  int v18; // eax
  void *result; // rax
  size_t v20; // r15
  __int128 v21; // xmm0
  int v22; // ebx
  __int128 v23; // [rsp+20h] [rbp-38h]

  v5 = a2 - (_QWORD)Src;
  v8 = a4;
  memmove_0(a4, Src, a2 - (_QWORD)Src);
  v9 = (char *)v8 + v5;
  v10 = (__int64)v8 + v5 - 36;
  *(_OWORD *)Src = *(_OWORD *)a2;
  *((_OWORD *)Src + 1) = *(_OWORD *)(a2 + 16);
  *((_DWORD *)Src + 8) = *(_DWORD *)(a2 + 32);
  v11 = Src + 36;
  v12 = (_DWORD *)(a2 + 36);
  while ( 1 )
  {
    v13 = *((_DWORD *)v8 + 6);
    if ( v12[6] != v13 )
      break;
    v14 = tip2::operator<((__int64)v12, (__int64)v8);
    v15 = v11 + 36;
    v16 = v11 + 36;
    if ( !v14 )
      goto LABEL_4;
LABEL_7:
    *(_OWORD *)v11 = *(_OWORD *)v12;
    *((_OWORD *)v11 + 1) = *((_OWORD *)v12 + 1);
    v18 = v12[8];
    v12 += 9;
    *((_DWORD *)v11 + 8) = v18;
    if ( v12 == (_DWORD *)a3 )
      return memmove_0(v15, v8, v9 - (char *)v8);
LABEL_5:
    v11 = v16;
  }
  v15 = v11 + 36;
  v16 = v11 + 36;
  if ( v12[6] < v13 )
    goto LABEL_7;
LABEL_4:
  *(_OWORD *)v11 = *v8;
  *((_OWORD *)v11 + 1) = v8[1];
  v17 = *((_DWORD *)v8 + 8);
  v8 = (_OWORD *)((char *)v8 + 36);
  *((_DWORD *)v11 + 8) = v17;
  if ( v8 != (_OWORD *)v10 )
    goto LABEL_5;
  v20 = a3 - (_BYTE *)v12;
  v23 = *(_OWORD *)v10;
  v21 = *(_OWORD *)(v10 + 16);
  v22 = *(_DWORD *)(v10 + 32);
  result = memmove_0(v15, v12, v20);
  *(_OWORD *)&v15[v20] = v23;
  *(_OWORD *)&v15[v20 + 16] = v21;
  *(_DWORD *)&v15[v20 + 32] = v22;
  return result;
}
