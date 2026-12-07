/*
 * XREFs of ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 * Callers:
 *     SmProcessCreateRequest
 * Callees:
 *     ?SmStWorkerThreadStartThread@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAXP6AX1@ZPEAPEAU_ETHREAD@@@Z
 *     ?StStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_CREATE_PARAMS@@@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     memset_0
 *     SmAcquireReleaseCharges
 *     SmFpCleanup
 *     SmFpPreAllocate
 *     SmGetIdealProcessorFromNumaNode
 *     SmKmFileInfoDuplicate
 *     SmKmFileInfoInit
 *     SmKmStoreHelperInitialize
 *     SmKmStoreHelperStart
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStStart(__int64 a1, __int64 *a2)
{
  int *v2; // r15
  unsigned int v5; // ecx
  int v6; // edx
  int v7; // ecx
  int v9; // eax
  char v10; // dl
  char v11; // cl
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // edx
  int *p_IdealProcessorFromNumaNode; // rbx
  PVOID Pool2; // rax
  int v18; // eax
  int v19; // edi
  SIZE_T v20; // rbx
  PVOID v21; // rax
  __int128 v22; // xmm0
  int v23; // eax
  int started; // eax
  int v25; // eax
  unsigned int v26; // [rsp+20h] [rbp-49h] BYREF
  int IdealProcessorFromNumaNode; // [rsp+24h] [rbp-45h] BYREF
  __int128 v28; // [rsp+30h] [rbp-39h] BYREF
  int v29; // [rsp+40h] [rbp-29h]
  __int64 v30; // [rsp+48h] [rbp-21h]
  __int64 v31; // [rsp+50h] [rbp-19h]
  int v32; // [rsp+58h] [rbp-11h]
  __int64 v33; // [rsp+60h] [rbp-9h]
  __int64 v34; // [rsp+68h] [rbp-1h]
  int v35; // [rsp+70h] [rbp+7h]

  v2 = (int *)*a2;
  IdealProcessorFromNumaNode = 0;
  v26 = 1048581;
  v5 = *v2;
  if ( (unsigned __int8)*v2 >= 2u )
  {
    return (unsigned int)-1073741811;
  }
  if ( v2[5] )
  {
    return (unsigned int)-1073741811;
  }
  if ( (unsigned int)(v2[3] - 1) > 0x3FFFF )
  {
    return (unsigned int)-1073741811;
  }
  v6 = v2[2];
  if ( !v6 || ((v6 - 1) & v6) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (unsigned __int8)*v2 == 1 && (v5 & 0x100) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  if ( (v5 & 0x20000) == 0 && (v5 & 0x50000) != 0
    || (v5 & 0x50000) == 0x50000
    || (v5 & 0xA0000) == 0x80000
    || (v5 & 0x100000) != 0 && (_BYTE)v5 != 0
    || (v5 & 0x200000) != 0 && (_BYTE)v5 != 0
    || (v5 & 0x300000) == 0x100000
    || (v5 & 0xA00000) == 0x800000
    || (v5 & 0x420000) == 0x400000 )
  {
    return (unsigned int)-1073741811;
  }
  *(_QWORD *)(a1 + 7584) = a2[4];
  v9 = *((_DWORD *)a2 + 14);
  *(_DWORD *)(a1 + 7592) = v9;
  if ( !v9 )
  {
    *(_DWORD *)(a1 + 7592) = 7;
  }
  *(_BYTE *)(a1 + 6820) = *(_BYTE *)v2;
  v10 = *(_BYTE *)(a1 + 6821) ^ (*(_BYTE *)(a1 + 6821) ^ (4 * ((unsigned int)*v2 >> 17))) & 4;
  *(_BYTE *)(a1 + 6821) = v10;
  v11 = v10 ^ (v10 ^ (8 * *((_BYTE *)v2 + 2))) & 8;
  *(_BYTE *)(a1 + 6821) = v11;
  *(_BYTE *)(a1 + 6821) = v11 ^ (v11 ^ (32 * ((unsigned int)*v2 >> 18))) & 0x20;
  *(_DWORD *)(a1 + 7024) = v2[2];
  SmFpCleanup(a1 + 7464);
  v12 = *(_QWORD *)(a1 + 7584);
  memset_0((void *)(a1 + 7464), 0, 0x78uLL);
  *(_WORD *)(a1 + 7472) = 1;
  *(_BYTE *)(a1 + 7474) = 6;
  *(_DWORD *)(a1 + 7476) = 0;
  *(_QWORD *)(a1 + 7488) = a1 + 7480;
  *(_QWORD *)(a1 + 7480) = a1 + 7480;
  *(_QWORD *)(a1 + 7496) = v12;
  if ( *(_BYTE *)v2 )
  {
    SmKmFileInfoInit((void *)(a1 + 7032));
    *(_DWORD *)(a1 + 7028) = v2[3];
    v19 = v2[6];
    v25 = SmKmFileInfoDuplicate((_OWORD *)(a1 + 7032), *((_QWORD *)v2 + 6));
    goto LABEL_53;
  }
  if ( (*(_BYTE *)(a1 + 6821) & 4) == 0 )
  {
    goto LABEL_31;
  }
  SmKmStoreHelperInitialize(a1 + 7048, *((_BYTE *)a2 + 60));
  SmKmStoreHelperInitialize(a1 + 7192, *((_BYTE *)a2 + 60));
  memset_0((void *)(a1 + 7336), 0, 0x58uLL);
  *(_WORD *)(a1 + 7344) = 0;
  *(_BYTE *)(a1 + 7346) = 6;
  *(_DWORD *)(a1 + 7348) = 0;
  *(_QWORD *)(a1 + 7360) = a1 + 7352;
  *(_QWORD *)(a1 + 7352) = a1 + 7352;
  *(_WORD *)(a1 + 7368) = 0;
  *(_BYTE *)(a1 + 7370) = 6;
  *(_DWORD *)(a1 + 7372) = 0;
  *(_QWORD *)(a1 + 7384) = a1 + 7376;
  *(_QWORD *)(a1 + 7376) = a1 + 7376;
  *(_QWORD *)(a1 + 7400) = a1 + 7392;
  *(_QWORD *)(a1 + 7392) = 0LL;
  *(_QWORD *)(a1 + 7408) = 0LL;
  v13 = a2[5];
  *(_BYTE *)(a1 + 6821) |= 0x80u;
  *(_QWORD *)(a1 + 7440) = v13;
  v14 = *((unsigned __int8 *)a2 + 60);
  *(_BYTE *)(a1 + 7604) = v14;
  if ( (_BYTE)v14 != 0xFF
    && _InterlockedIncrement64((volatile signed __int64 *)(**(_QWORD **)(*(_QWORD *)(a1 + 7584) + 2096LL)
                                                         + 8 * v14
                                                         + 17752)) <= 1 )
  {
    __fastfail(0xEu);
  }
  v15 = *((_DWORD *)a2 + 16);
  *(_DWORD *)(a1 + 7596) = v15;
  if ( v15 )
  {
    IdealProcessorFromNumaNode = SmGetIdealProcessorFromNumaNode(*(_QWORD *)(a1 + 7584), v15 - 1);
    p_IdealProcessorFromNumaNode = &IdealProcessorFromNumaNode;
  }
  else
  {
    p_IdealProcessorFromNumaNode = 0LL;
  }
  v7 = SmKmStoreHelperStart((PVOID *)(a1 + 7048), a2[6], p_IdealProcessorFromNumaNode);
  if ( v7 >= 0 )
  {
    v7 = SmKmStoreHelperStart((PVOID *)(a1 + 7192), a2[6], p_IdealProcessorFromNumaNode);
    if ( v7 >= 0 )
    {
      if ( (*(_BYTE *)(a1 + 6821) & 8) != 0 )
      {
        *(_QWORD *)(a1 + 7168) = *(_QWORD *)(a1 + 7584) + 2856LL;
      }
      *(_QWORD *)(a1 + 7320) = *(_QWORD *)(a1 + 7584) + 2880LL;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'lRms');
      *(_QWORD *)(a1 + 7040) = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      memset_0(Pool2, 0, 0x50uLL);
      if ( !(unsigned int)SmAcquireReleaseCharges(*(_QWORD *)(a1 + 7584), *(unsigned int *)(a1 + 7024), 1, 0) )
      {
        return (unsigned int)-1073741670;
      }
      *(_BYTE *)(a1 + 6821) |= 0x10u;
LABEL_31:
      v18 = v2[3];
      *(_DWORD *)(a1 + 7028) = v18;
      v19 = 0;
      v20 = (unsigned int)(8 * v18);
      v21 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, 'gRms');
      if ( v21 )
      {
        *(_QWORD *)(a1 + 7032) = v21;
        memset_0(v21, 0, (unsigned int)v20);
        if ( (*(_BYTE *)(a1 + 6821) & 4) != 0 )
        {
LABEL_33:
          memset_0(&v28, 0, 0x48uLL);
          v22 = *(_OWORD *)v2;
          v23 = *(_DWORD *)(a1 + 7028);
          v29 = v19;
          v28 = v22;
          HIDWORD(v28) = v23;
          v33 = a2[3];
          v35 = *((_DWORD *)a2 + 17);
          v30 = a1;
          if ( *(_BYTE *)v2 )
          {
            v34 = *((_QWORD *)v2 + 8);
          }
          v31 = a2[1];
          v32 = *((_DWORD *)a2 + 4);
          LODWORD(v28) = v28 & 0xFFFFF7FF | (v32 == 0 ? 0x800 : 0);
          v7 = ST_STORE<SM_TRAITS>::StStart(a1, (int *)&v28);
          if ( v7 >= 0 )
          {
            if ( (*(_BYTE *)(a1 + 6821) & 4) == 0 )
            {
              goto LABEL_37;
            }
            started = SMKM_STORE<SM_TRAITS>::SmStWorkerThreadStartThread(
                        a1,
                        a2[6],
                        (__int64)SMKM_STORE<SM_TRAITS>::SmStReadThread,
                        (PVOID *)(a1 + 7336));
            v7 = 0;
            if ( started < 0 )
            {
              v7 = started;
            }
            if ( v7 >= 0 )
            {
LABEL_37:
              v7 = SMKM_STORE<SM_TRAITS>::SmStWorkerThreadStartThread(
                     a1,
                     a2[6],
                     (__int64)SMKM_STORE<SM_TRAITS>::SmStWorkerThread,
                     (PVOID *)(a1 + 7016));
              if ( v7 >= 0 )
              {
                return 0;
              }
            }
          }
          return (unsigned int)v7;
        }
        v26 = v26 & 0xFFF0000F | (*(_DWORD *)(a1 + 7024) >> 8) & 0xFFFF0;
        v25 = SmFpPreAllocate((PEX_SPIN_LOCK)(a1 + 7464), &v26, 1u);
LABEL_53:
        v7 = v25;
        if ( v25 < 0 )
        {
          return (unsigned int)v7;
        }
        goto LABEL_33;
      }
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v7;
}
