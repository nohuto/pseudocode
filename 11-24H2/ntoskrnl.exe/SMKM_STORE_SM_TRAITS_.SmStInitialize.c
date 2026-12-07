/*
 * XREFs of ?SmStInitialize@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callers:
 *     SmProcessCreateRequest
 * Callees:
 *     ?StInitialize@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     memset_0
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStInitialize(__int64 a1)
{
  __int64 result; // rax

  memset_0((void *)a1, 0, 0x1DC0uLL);
  *(_BYTE *)(a1 + 6820) = 2;
  ST_STORE<SM_TRAITS>::StInitialize(a1);
  *(_QWORD *)(a1 + 6888) = a1 + 6880;
  *(_QWORD *)(a1 + 6880) = 0LL;
  *(_QWORD *)(a1 + 6904) = a1 + 6896;
  *(_QWORD *)(a1 + 6896) = 0LL;
  *(_QWORD *)(a1 + 6920) = a1 + 6912;
  *(_QWORD *)(a1 + 6912) = 0LL;
  *(_QWORD *)(a1 + 6984) = a1 + 6976;
  *(_QWORD *)(a1 + 6976) = a1 + 6976;
  *(_QWORD *)(a1 + 6960) = a1 + 6952;
  *(_QWORD *)(a1 + 6952) = a1 + 6952;
  *(_QWORD *)(a1 + 7008) = a1 + 7000;
  *(_QWORD *)(a1 + 7000) = a1 + 7000;
  *(_QWORD *)(a1 + 6872) = 0LL;
  *(_WORD *)(a1 + 6968) = 0;
  *(_BYTE *)(a1 + 6970) = 6;
  *(_DWORD *)(a1 + 6972) = 0;
  *(_WORD *)(a1 + 6944) = 0;
  *(_BYTE *)(a1 + 6946) = 6;
  *(_DWORD *)(a1 + 6948) = 0;
  *(_WORD *)(a1 + 6992) = 1;
  *(_BYTE *)(a1 + 6994) = 6;
  *(_DWORD *)(a1 + 6996) = 0;
  memset_0((void *)(a1 + 7464), 0, 0x78uLL);
  *(_DWORD *)(a1 + 7476) = 0;
  result = a1 + 7480;
  *(_QWORD *)(a1 + 7496) = 0LL;
  *(_WORD *)(a1 + 7472) = 1;
  *(_BYTE *)(a1 + 7474) = 6;
  *(_QWORD *)(a1 + 7488) = a1 + 7480;
  *(_QWORD *)(a1 + 7480) = a1 + 7480;
  *(_QWORD *)(a1 + 6824) = 0LL;
  *(_QWORD *)(a1 + 6848) = 0LL;
  return result;
}
