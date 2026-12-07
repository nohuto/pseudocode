/*
 * XREFs of ?StInitialize@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callers:
 *     ?SmStInitialize@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callees:
 *     ?StDmInitialize@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@0@Z
 *     memset_0
 *     SmCrEncInitialize
 *     StLcInitialize
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StInitialize(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  _QWORD *i; // rax
  unsigned int v6; // eax
  __int64 result; // rax

  memset_0((void *)(a1 + 1), 0, 0x1A9FuLL);
  *(_BYTE *)a1 = 2;
  ST_STORE<SM_TRAITS>::StDmInitialize(a1 + 80, a1 + 2416);
  ST_STORE<SM_TRAITS>::StDmInitialize(a1 + 2416, 0LL);
  *(_OWORD *)(a1 + 4760) = 0LL;
  *(_OWORD *)(a1 + 4776) = 0LL;
  *(_OWORD *)(a1 + 4792) = 0LL;
  *(_QWORD *)(a1 + 4808) = 0LL;
  SmCrEncInitialize((_DWORD *)(a1 + 4848));
  v2 = *(_DWORD *)(a1 + 5000) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 5008) = 3;
  *(_DWORD *)(a1 + 5000) = v2 | 6;
  memset_0((void *)(a1 + 5064), 0, 0x510uLL);
  *(_QWORD *)(a1 + 5056) = a1 + 5080;
  *(_QWORD *)(a1 + 5072) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 600000000LL;
  *(_QWORD *)(a1 + 6384) = 500LL;
  *(_QWORD *)(a1 + 6400) = 1000LL;
  *(_QWORD *)(a1 + 6416) = 3000LL;
  *(_QWORD *)(a1 + 6432) = 5000LL;
  *(_QWORD *)(a1 + 6448) = 10000LL;
  *(_QWORD *)(a1 + 6464) = 20000LL;
  *(_QWORD *)(a1 + 6480) = 50000LL;
  *(_QWORD *)(a1 + 6496) = 100000LL;
  StLcInitialize(a1 + 6360, v3, (unsigned int *)(a1 + 6384));
  memset_0((void *)(a1 + 6520), 0, 0xE8uLL);
  v4 = (_QWORD *)(a1 + 6688);
  for ( i = (_QWORD *)(a1 + 6520); i < v4; i += 3 )
  {
    *i = -1LL;
    i[1] = -1LL;
  }
  v6 = *(_DWORD *)(a1 + 6712) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 6720) = 5;
  *v4 = -1LL;
  *(_DWORD *)(a1 + 6712) = v6 | 6;
  result = *(_DWORD *)(a1 + 6752) & 0xFFFFFFF8 | 6;
  *(_DWORD *)(a1 + 6760) = 6;
  *(_DWORD *)(a1 + 6752) = result;
  return result;
}
