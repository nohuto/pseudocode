/*
 * XREFs of ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@PEAU_SMKM_WRITE_QUEUE_CONTEXT@@@Z
 * Callers:
 *     SmPageWrite
 * Callees:
 *     ?SmCompressCtxQueueEntries@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_PF_QUEUE@@@Z
 *     ?SmFeAddInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU_SMKM_ADD_PAGE_CONTEXT@1@K@Z
 *     ?SmHighMemPriorityTimerStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StDmGetSpaceStats@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAK1@Z
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 *     SmAllocEx
 *     SmKmStoreDereference
 *     SmKmStoreReferenceEx
 */

__int64 SMKM_STORE_MGR<SM_TRAITS>::SmPageWrite(__int64 a1, int *a2, unsigned __int64 a3, __int64 a4, __int64 a5, ...)
{
  _QWORD *v5; // rdi
  _QWORD *v6; // r12
  __int64 v7; // rsi
  unsigned int v8; // edx
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rbp
  unsigned int v14; // edx
  int v15; // ecx
  unsigned int v16; // eax
  int v17; // ebx
  ULONG v18; // edx
  SIZE_T v19; // rcx
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  int v22; // r8d
  int v23; // r9d
  int v24; // eax
  _QWORD *v26; // [rsp+20h] [rbp-48h] BYREF
  int v27; // [rsp+28h] [rbp-40h]
  __int16 v28; // [rsp+2Ch] [rbp-3Ch]
  __int16 v29; // [rsp+2Eh] [rbp-3Ah]
  int v32; // [rsp+90h] [rbp+28h]
  _QWORD *v33; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v35; // [rsp+A0h] [rbp+38h]
  va_list va1; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v33 = va_arg(va1, _QWORD *);
  v35 = va_arg(va1, _QWORD);
  v5 = 0LL;
  v6 = v33;
  v7 = v35;
  v8 = a3 & 0x7FF;
  v33[1] = 0LL;
  *v6 = a5;
  v32 = *(_DWORD *)(a4 + 40) >> 12;
  if ( v8 != 1024 )
  {
    v11 = SmKmStoreReferenceEx(a1, v8);
    v12 = v11;
    if ( v11 )
    {
      LODWORD(v33) = 0;
      v13 = (unsigned __int16)a3 >> 13;
      ST_STORE<SM_TRAITS>::StDmGetSpaceStats(v11 + 80, (_QWORD **)va, 0LL);
      if ( *(_DWORD *)(v12 + 936) <= (unsigned int)v33 )
      {
        v14 = *(_DWORD *)(v12 + 8 * v13 + 2300);
        v15 = *(_DWORD *)(v12 + 8 * v13 + 2296);
        v16 = v15 * (*(_DWORD *)(v12 + 864) >> 4);
        if ( v16 >= v14 && v16 - v14 < v15 << 8 )
        {
          v17 = -1073741110;
          goto LABEL_7;
        }
      }
      if ( (a3 & 0x20000) != 0 && (unsigned int)(v13 - 5) <= 1 )
      {
        LODWORD(v13) = 6;
      }
      else if ( (_DWORD)v13 != 6 )
      {
LABEL_14:
        if ( (*(_DWORD *)(a1 + 2000) & 0x20) == 0 || (*(_DWORD *)v12 & 0x400) != 0 )
        {
          v18 = 1767337331;
          v20 = -1;
          v19 = 40LL;
        }
        else
        {
          v5 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 1296) + 16 * ((a3 >> 18) & 0x3F)));
          if ( v5 )
          {
            goto LABEL_21;
          }
          v18 = 2002218355;
          v19 = 4096LL;
          v20 = ((unsigned int)a3 >> 18) & 0x3F | 0x80000000;
        }
        v5 = SmAllocEx(v19, v18, v20);
        if ( !v5 )
        {
          v17 = -1073741670;
          goto LABEL_7;
        }
LABEL_21:
        *(_QWORD *)((char *)v5 + 4) = 0LL;
        *((_DWORD *)v5 + 3) = 0;
        *((_DWORD *)v5 + 7) = 0;
        v21 = v5[1] & 0xFFFFFFF8;
        *(_DWORD *)v5 = 0;
        v22 = v13 | v21;
        v5[2] = a4;
        v23 = *a2;
        v24 = *((_DWORD *)v5 + 3);
        *((_DWORD *)v5 + 6) = *a2;
        *((_DWORD *)v5 + 2) = v22;
        *((_DWORD *)v5 + 3) = v24 ^ ((unsigned __int8)((unsigned int)a3 >> 18) ^ (unsigned __int8)v24) & 0x3F;
        if ( (a3 & 0x10000) != 0 )
        {
          *((_DWORD *)v5 + 2) = v22 | 0x80000000;
        }
        v5[4] = v6;
        if ( (*(_DWORD *)(a1 + 2000) & 0x20) == 0 || (*(_DWORD *)v12 & 0x400) != 0 )
        {
          v29 = *(_WORD *)(v12 + 6816) & 0x3FF;
          v27 = v23;
          v28 = v32;
          v26 = v5;
          v17 = SMKM_STORE_MGR<SM_TRAITS>::SmFeAddInitiate(a1, (__int16 *)&v26, 1u);
          if ( v17 < 0 )
          {
LABEL_7:
            SmKmStoreDereference(a1, *(_DWORD *)(v12 + 6816));
            if ( v5 )
            {
              ExFreePoolWithTag(v5, 0);
            }
            goto LABEL_33;
          }
        }
        else
        {
          memset_0(v5 + 5, 0, 0x58uLL);
          v5[15] = v5;
          v5[13] = v12;
          if ( (((unsigned int)a3 >> 18) & 0x3F) != *(_DWORD *)(v7 + 16) )
          {
            if ( *(_QWORD *)(v7 + 8) != v7 )
            {
              SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxQueueEntries(
                (PEX_SPIN_LOCK)(*(_QWORD *)(a1 + 1280) + 176 * ((a3 >> 18) & 0x3F)),
                (__int64 *)v7);
            }
            *(_DWORD *)(v7 + 16) = ((unsigned int)a3 >> 18) & 0x3F;
          }
          v5[14] = **(_QWORD **)(v7 + 8) + 1LL;
          **(_QWORD **)(v7 + 8) = v5 + 14;
          *(_QWORD *)(v7 + 8) = v5 + 14;
        }
        return 259;
      }
      SMKM_STORE_MGR<SM_TRAITS>::SmHighMemPriorityTimerStart(a1);
      goto LABEL_14;
    }
  }
  v17 = -1073741811;
LABEL_33:
  if ( v6 )
  {
    *(_OWORD *)v6 = 0LL;
    *(_DWORD *)v6 = v17;
  }
  return (unsigned int)v17;
}
