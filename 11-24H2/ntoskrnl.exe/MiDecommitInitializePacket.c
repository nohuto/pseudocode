/*
 * XREFs of MiDecommitInitializePacket
 * Callers:
 *     MiDecommitPages
 *     MiDeleteEmptyPageTables
 *     MiDeletePagablePteRange
 *     MiStoreDiscardPoisonedPage
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     MiDecommitComputeCheckPte
 *     MiIsStoreProcess
 *     MiMakeDemandZeroPte
 *     MiVadPureReserve
 *     MiVaToFlushVm
 */

unsigned __int64 __fastcall MiDecommitInitializePacket(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 *a8,
        __int64 a9)
{
  unsigned int v11; // r10d
  __int64 v12; // rsi
  __int64 v13; // r12
  char *v14; // rax
  char *v15; // r8
  int v16; // edx
  int v17; // eax
  unsigned __int64 result; // rax
  unsigned __int64 v19; // rax
  __int64 DemandZeroPte; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // [rsp+38h] [rbp-70h]
  _QWORD v23[3]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD *v24; // [rsp+58h] [rbp-50h] BYREF
  int v25; // [rsp+60h] [rbp-48h]
  int v26; // [rsp+64h] [rbp-44h]

  v22 = a2;
  if ( a5 && (a7 & 0x20) == 0 )
  {
    MiIsStoreProcess((__int64)KeGetCurrentThread()->ApcState.Process);
    a2 = v22;
  }
  v11 = 1;
  if ( a6 )
  {
    *(_QWORD *)a1 = a6;
    if ( (*(_DWORD *)(a6 + 48) & 0x4200000) == 0x4200000 )
    {
      *(_DWORD *)(a1 + 136) = 1;
    }
    *(_QWORD *)(a1 + 184) = 8
                          * ((*(unsigned int *)(a6 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a6 + 33) << 32)) & 0xFFFFFFFFFLL)
                          - 0x98000000000LL;
  }
  *(_QWORD *)(a1 + 24) = a9;
  *(_QWORD *)(a1 + 48) = a4;
  v12 = (__int64)(a2 << 25) >> 16;
  v13 = 16LL;
  *(_QWORD *)(a1 + 80) = a2 + 8 * (a3 - 1);
  if ( a5 )
  {
    v15 = (char *)(a5 + 1024);
    *(_QWORD *)(a1 + 32) = a5 + 1024;
    *(_QWORD *)(a1 + 8) = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a5 + 1198));
    if ( (a7 & 0x20) == 0 )
    {
      *(_QWORD *)(a1 + 168) = MiMakeDemandZeroPte(16);
    }
  }
  else
  {
    v14 = MiVaToFlushVm((__int64)(a2 << 25) >> 16);
    *(_QWORD *)(a1 + 32) = v14;
    v11 = 1;
    v15 = v14;
    *(_QWORD *)(a1 + 8) = *((_QWORD *)qword_140E30108 + *((unsigned __int16 *)v14 + 87));
  }
  v16 = *((_DWORD *)v15 + 46) & 0xF;
  *(_DWORD *)(a1 + 40) = v16;
  if ( v16 != 2 )
  {
    if ( v16 == 3 )
    {
      if ( (a7 & 0x20) == 0 )
      {
        *(_QWORD *)(a1 + 168) = MiMakeDemandZeroPte(16);
      }
    }
    else if ( v16 != 4 )
    {
      goto LABEL_7;
    }
  }
  if ( (BYTE4(PerfGlobalGroupMask) & (unsigned __int8)v11) != 0 )
  {
    v23[2] = (unsigned int)a3;
    v23[1] = v12;
    if ( v16 - 3 <= v11 )
    {
      v21 = 6LL;
    }
    else
    {
      v21 = 4LL;
    }
    v26 = 0;
    v23[0] = v21;
    v25 = 24;
    v24 = v23;
    EtwTraceKernelEvent((unsigned int)&v24, v11, 536870913, 633, 290462468);
  }
LABEL_7:
  *(_QWORD *)(a1 + 176) = *(_QWORD *)(a1 + 168);
  if ( !a5 )
  {
    goto LABEL_15;
  }
  if ( a8 )
  {
    DemandZeroPte = *a8;
    goto LABEL_32;
  }
  if ( !a6 )
  {
    goto LABEL_15;
  }
  if ( (*(unsigned int *)(a6 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a6 + 34) << 32)) == 0x7FFFFFFFELL )
  {
    if ( (a7 & 0x20) != 0 )
    {
      goto LABEL_15;
    }
    DemandZeroPte = MiMakeDemandZeroPte((*(_DWORD *)(a6 + 48) >> 7) & 0x1F);
LABEL_32:
    *(_QWORD *)(a1 + 168) = DemandZeroPte;
    *(_QWORD *)(a1 + 176) = DemandZeroPte;
    goto LABEL_15;
  }
  v17 = *(_DWORD *)(a6 + 48);
  if ( (v17 & 0x2000000) == 0 )
  {
    if ( (v17 & 0xC200000) != 0x8200000 )
    {
      *(_QWORD *)(a1 + 176) = 0LL;
    }
    *(_QWORD *)(a1 + 184) = 0LL;
    *(_DWORD *)(a1 + 152) = MiVadPureReserve(a6);
  }
LABEL_15:
  *(_DWORD *)(a1 + 204) = 3;
  *(_QWORD *)(a1 + 144) = 1LL;
  *(_QWORD *)(a1 + 192) = 1LL;
  if ( a6 )
  {
    v19 = *(unsigned int *)(a6 + 48);
    if ( (v19 & 0x200000) != 0 && (v19 & 0x800000) != 0 )
    {
      *(_QWORD *)(a1 + 144) = MiVadPageSizes[(v19 >> 19) & 3];
      if ( MiVadPageSizes[(*(_DWORD *)(a6 + 48) >> 19) & 3] != 16 )
      {
        v13 = 1LL;
      }
      *(_QWORD *)(a1 + 192) = v13;
      *(_DWORD *)(a1 + 204) = MiVadPageIndices[(*(_DWORD *)(a6 + 48) >> 19) & 3];
    }
  }
  *(_DWORD *)(a1 + 156) = a7;
  result = MiDecommitComputeCheckPte(a1, v22);
  *(_BYTE *)(a1 + 44) = 17;
  return result;
}
