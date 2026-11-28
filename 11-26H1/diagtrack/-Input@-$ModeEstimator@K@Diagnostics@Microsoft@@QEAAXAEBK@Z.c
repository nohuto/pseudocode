/*
 * XREFs of ?Input@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z @ 0x18028F3C8
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x180291B70 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     ??$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z @ 0x1800B1F50 (--$_Next_linear_congruential_value@I$0LMIP@$0A@$0HPPPPPPP@@std@@YAII@Z.c)
 *     ??$swap@KK$0A@@std@@YAXAEAU?$pair@KK@0@0@Z @ 0x18027E610 (--$swap@KK$0A@@std@@YAXAEAU-$pair@KK@0@0@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<unsigned long>::Input(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // rcx
  _DWORD *i; // r8
  int linear_congruential; // eax
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // rcx
  unsigned __int64 result; // rax
  __int64 v11; // r9
  __int64 v12; // rcx

  v3 = *(_DWORD **)(a1 + 16);
  for ( i = v3; i != *(_DWORD **)(a1 + 24); i += 2 )
  {
    if ( (unsigned int)*(_QWORD *)i == *a2 && HIDWORD(*(_QWORD *)i) )
      break;
  }
  if ( i == *(_DWORD **)(a1 + 24) )
  {
    *v3 = *a2;
    v3[1] = 1;
  }
  else
  {
    ++i[1];
  }
  linear_congruential = std::_Next_linear_congruential_value<unsigned int,48271,0,2147483647>(*(_DWORD *)(a1 + 8));
  v8 = (unsigned int)(unsigned __int16)linear_congruential + 1;
  *(_DWORD *)(v7 + 8) = linear_congruential;
  while ( 1 )
  {
    v12 = *(_QWORD *)(v7 + 16);
    result = ((*(_QWORD *)(v7 + 24) - v12) >> 3) - 1;
    if ( v6 >= result )
      break;
    v9 = v12 + 8 * v6;
    result = *(unsigned int *)(v9 + 12);
    if ( (v8 * (unsigned __int64)(unsigned int)(*(_DWORD *)(v7 + 4) + 16 * *(_DWORD *)(v9 + 4))) >> 20 < result )
      break;
    std::swap<unsigned long,unsigned long,0>();
    v6 = v11 + 1;
  }
  ++*(_DWORD *)v7;
  return result;
}
