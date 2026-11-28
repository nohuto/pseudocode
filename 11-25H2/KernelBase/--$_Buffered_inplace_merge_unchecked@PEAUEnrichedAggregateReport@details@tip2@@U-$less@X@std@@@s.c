/*
 * XREFs of ??$_Buffered_inplace_merge_unchecked@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016F730
 * Callers:
 *     ??$_Buffered_inplace_merge_divide_and_conquer2@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@0011@Z @ 0x18016F51C (--$_Buffered_inplace_merge_divide_and_conquer2@PEAUEnrichedAggregateReport@details@tip2@@U-$less.c)
 * Callees:
 *     ??Mtip2@@YA_NAEBUAggregateReportId@0@0@Z @ 0x18011E6BC (--Mtip2@@YA_NAEBUAggregateReportId@0@0@Z.c)
 *     ??$_Buffered_inplace_merge_divide_and_conquer@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00_J1QEAU123@_JU?$less@X@0@@Z @ 0x18016F60C (--$_Buffered_inplace_merge_divide_and_conquer@PEAUEnrichedAggregateReport@details@tip2@@U-$less@.c)
 *     ??$_Inplace_merge_buffer_left@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00QEAU123@U?$less@X@0@@Z @ 0x180170424 (--$_Inplace_merge_buffer_left@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YAX.c)
 *     ??$_Inplace_merge_buffer_right@PEAUEnrichedAggregateReport@details@tip2@@U?$less@X@std@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00QEAU123@U?$less@X@0@@Z @ 0x180170558 (--$_Inplace_merge_buffer_right@PEAUEnrichedAggregateReport@details@tip2@@U-$less@X@std@@@std@@YA.c)
 *     ??$_Rotate_one_left@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00@Z @ 0x180170F18 (--$_Rotate_one_left@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXPEAUEnrichedAggregateRepo.c)
 *     ??$_Rotate_one_right@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXPEAUEnrichedAggregateReport@details@tip2@@00@Z @ 0x180170F7C (--$_Rotate_one_right@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXPEAUEnrichedAggregateRep.c)
 */

void __fastcall std::_Buffered_inplace_merge_unchecked<tip2::details::EnrichedAggregateReport *,std::less<void>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        __int64 a7,
        char a8)
{
  __int64 v8; // rbx
  __int64 v9; // r10
  _DWORD *v10; // r11
  unsigned int v11; // eax
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // r8
  unsigned int v16; // eax

  if ( a2 == a3 )
    return;
  v8 = a3;
  v9 = a2;
  v10 = a1;
  if ( a1 == (_DWORD *)a2 )
    return;
  while ( 1 )
  {
    v11 = v10[6];
    if ( *(_DWORD *)(v9 + 24) != v11 )
      break;
    if ( tip2::operator<(v9, (__int64)v10) )
      goto LABEL_5;
LABEL_11:
    v10 += 9;
    --a4;
    if ( v10 == (_DWORD *)v9 )
      return;
  }
  if ( *(_DWORD *)(v9 + 24) >= v11 )
    goto LABEL_11;
LABEL_5:
  v13 = v9 - 36;
  do
  {
    while ( 1 )
    {
      v14 = a5;
      v15 = v8;
      v8 -= 36LL;
      --a5;
      if ( v9 == v8 )
      {
        std::_Rotate_one_right<tip2::details::EnrichedAggregateReport *>(v10);
        return;
      }
      v16 = *(_DWORD *)(v13 + 24);
      if ( *(_DWORD *)(v8 + 24) != v16 )
        break;
      if ( tip2::operator<(v8, v13) )
        goto LABEL_14;
    }
  }
  while ( *(_DWORD *)(v8 + 24) >= v16 );
LABEL_14:
  if ( a4 == 1 )
  {
    std::_Rotate_one_left<tip2::details::EnrichedAggregateReport *>(v10, v9);
  }
  else if ( a4 > v14 || a4 > a7 )
  {
    if ( v14 > a7 )
      std::_Buffered_inplace_merge_divide_and_conquer<tip2::details::EnrichedAggregateReport *,std::less<void>>(
        (__int64)v10,
        (char *)v9,
        v15,
        a4,
        v14,
        a6,
        a7,
        a8);
    else
      std::_Inplace_merge_buffer_right<tip2::details::EnrichedAggregateReport *,std::less<void>>(v10);
  }
  else
  {
    std::_Inplace_merge_buffer_left<tip2::details::EnrichedAggregateReport *,std::less<void>>(v10);
  }
}
