/*
 * XREFs of ?StStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_CREATE_PARAMS@@@Z
 * Callers:
 *     ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 * Callees:
 *     ?StartHelper@StEtaHelper@@SAJPEAU_ST_ETA_CONTEXT@@K@Z
 *     ?StDmStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_DATA_MGR@1@PEAU_STDM_PARAMETERS@@PEAU_RTL_BITMAP@@PEAKK@Z
 *     InitializeSListHead
 *     memset_0
 *     RtlGetCompressionWorkSpaceSize
 *     RtlNumberOfSetBits
 *     SmAllocEx
 *     SmCrEncStart
 */

int __fastcall ST_STORE<SM_TRAITS>::StStart(__int64 a1, int *a2)
{
  unsigned int v4; // ecx
  int v5; // r9d
  int v6; // edx
  unsigned int v7; // r8d
  _DWORD *v8; // rax
  bool v9; // zf
  int result; // eax
  unsigned int v11; // r8d
  int v12; // edx
  int v13; // ecx
  SIZE_T v14; // rsi
  PVOID v15; // rax
  unsigned int v16; // esi
  PVOID v17; // rax
  unsigned int v18; // esi
  PVOID v19; // rax
  __int64 v20; // rax
  _DWORD *v21; // rsi
  SIZE_T v22; // rcx
  PVOID v23; // rax
  __int64 v24; // rsi
  unsigned int v25; // r8d
  PVOID v26; // rax
  __int64 v27; // r9
  int v28; // esi
  ULONG v29; // r8d
  int v30; // edx
  int v31; // ecx
  ULONG v32; // eax
  __int64 v33; // r9
  __int64 v34; // rsi
  PVOID v35; // rax
  __int64 v36; // rbx
  int v37; // [rsp+20h] [rbp-28h]
  int v38; // [rsp+20h] [rbp-28h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+58h] [rbp+10h] BYREF

  v4 = a2[2];
  if ( !v4 || ((v4 - 1) & v4) != 0 || v4 - 4096 > 0x1F000 )
  {
    return -1073741453;
  }
  v5 = a2[3];
  if ( (unsigned int)(v5 - 1) > 0x3FFFF )
  {
    return -1073741811;
  }
  v6 = *a2;
  if ( (v6 & 0x100) != 0 )
  {
    return -1073741811;
  }
  if ( (_BYTE)v6 == 1 )
  {
    v7 = a2[4];
    if ( !v7 )
    {
      return -1073741811;
    }
    if ( ((v7 - 1) & v7) != 0 )
    {
      return -1073741811;
    }
    if ( v7 > v4 )
    {
      return -1073741811;
    }
    v8 = (_DWORD *)*((_QWORD *)a2 + 7);
    if ( !v8 )
    {
      return -1073741811;
    }
    v9 = *v8 == v5;
  }
  else
  {
    if ( (_BYTE)v6 || a2[4] )
    {
      return -1073741811;
    }
    v9 = *((_QWORD *)a2 + 7) == 0LL;
  }
  if ( !v9
    || *((_BYTE *)a2 + 3)
    || (v6 & 0x600) == 0x600
    || (*((_QWORD *)a2 + 4) == 0LL) != (a2[10] == 0)
    || (v6 & 0x100000) != 0 && (_BYTE)v6 != 0
    || (v6 & 0x200000) != 0 && (_BYTE)v6 != 0
    || (v6 & 0x100000) != 0 && (v6 & 0x200000) == 0
    || (v6 & 0x800000) != 0 && (v6 & 0x200000) == 0
    || (v6 & 0x400000) != 0 && (v6 & 0x20000) == 0 )
  {
    return -1073741811;
  }
  v11 = a2[2];
  v12 = 0;
  if ( v11 > 0x10 )
  {
    do
    {
      ++v12;
    }
    while ( 16 << v12 < v11 );
  }
  *(_DWORD *)(a1 + 36) = v12;
  *(_DWORD *)(a1 + 40) = 1 << v12;
  v13 = (1 << v12) - 1;
  *(_DWORD *)(a1 + 32) = v13;
  if ( a2[2] == 0x20000 )
  {
    *(_DWORD *)(a1 + 40) = v13;
  }
  if ( *(_BYTE *)a2 )
  {
    *(_DWORD *)(a1 + 48) = a2[10] != 0 ? 16 : 4;
  }
  *(_DWORD *)(a1 + 44) = (unsigned int)(*(_DWORD *)(a1 + 48) + 4111) >> 4;
  if ( a2[3] > (unsigned int)(1 << (32 - v12)) )
  {
    return -1073741306;
  }
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)a2 + 1);
  v14 = (unsigned int)(2 * a2[3]);
  v15 = SmAllocEx(v14, 'tSms', 0xFFFFFFFF);
  *(_QWORD *)(a1 + 56) = v15;
  if ( !v15 )
  {
    return -1073741670;
  }
  memset_0(v15, 0, v14);
  if ( (unsigned __int8)*a2 == 1 )
  {
    v16 = a2[3];
    v17 = SmAllocEx(v16, 'tSms', 0xFFFFFFFF);
    *(_QWORD *)(a1 + 64) = v17;
    if ( !v17 )
    {
      return -1073741670;
    }
    memset_0(v17, 0, v16);
    v18 = a2[3];
    v19 = SmAllocEx(v18, 'tSms', 0xFFFFFFFF);
    *(_QWORD *)(a1 + 72) = v19;
    if ( !v19 )
    {
      return -1073741670;
    }
    memset_0(v19, 0, v18);
  }
  v20 = (unsigned int)a2[16];
  v21 = (_DWORD *)(a1 + 4824);
  *(_DWORD *)(a1 + 4828) = 0;
  CompressBufferWorkSpaceSize = 0;
  *(_DWORD *)(a1 + 4832) = v20;
  if ( (_DWORD)v20 )
  {
    result = RtlGetCompressionWorkSpaceSize(
               *((_WORD *)&dword_1400383A4 + v20),
               &CompressBufferWorkSpaceSize,
               (PULONG)(a1 + 4824));
    if ( result < 0 )
    {
      return result;
    }
  }
  else
  {
    *v21 = 0;
  }
  v22 = *(unsigned int *)(a1 + 4828);
  if ( (unsigned int)v22 <= *v21 )
  {
    v22 = (unsigned int)*v21;
  }
  if ( (_DWORD)v22 )
  {
    v23 = SmAllocEx(v22, 'tSms', 0xFFFFFFFF);
    *(_QWORD *)(a1 + 4816) = v23;
    if ( !v23 )
    {
      return -1073741670;
    }
  }
  v24 = *((_QWORD *)a2 + 6);
  if ( v24
    || (v24 = a1 + 4760, result = StEtaHelper::StartHelper((struct _ST_ETA_CONTEXT *)(a1 + 4760), 0), result >= 0) )
  {
    *(_QWORD *)(a1 + 4752) = v24;
    v25 = a2[10];
    if ( v25 )
    {
      if ( !(unsigned __int8)*a2 )
      {
        return -1073741066;
      }
      result = SmCrEncStart(a1 + 4848, *((const void **)a2 + 4), v25);
      if ( result < 0 )
      {
        return result;
      }
      if ( (-*(_DWORD *)(a1 + 4856) & (*(_DWORD *)(a1 + 4856) + 15)) != 0x10 )
      {
        return -1073741453;
      }
    }
    v26 = SmAllocEx((-(__int64)((*a2 & 0x8000) != 0) & 0x1000) + 4096, 'tSms', 0xFFFFFFFF);
    *(_QWORD *)(a1 + 4992) = v26;
    if ( !v26 )
    {
      return -1073741670;
    }
    if ( (unsigned __int8)*a2 == 1 )
    {
      v28 = 1;
      v29 = RtlNumberOfSetBits(*((PRTL_BITMAP *)a2 + 7));
      if ( v29 <= 1 )
      {
        return -1073741811;
      }
    }
    else
    {
      v29 = a2[3];
      v28 = 0;
    }
    v30 = *a2;
    if ( !v28 || (v30 & 0x4000) != 0 )
    {
      v31 = 0;
    }
    else
    {
      v31 = 8;
    }
    v32 = v31 | ((unsigned int)*a2 >> 8) & 1;
    if ( !(_BYTE)v30 )
    {
      CompressBufferWorkSpaceSize = v32 | 0x40;
      if ( (v30 & 0x20000) == 0 )
      {
LABEL_74:
        result = ST_STORE<SM_TRAITS>::StDmStart(a1, a1 + 80, (int *)&CompressBufferWorkSpaceSize, v27, v37, v29 - v28);
        if ( result >= 0 )
        {
          if ( !v28
            || (CompressBufferWorkSpaceSize = CompressBufferWorkSpaceSize & 0xFFFFFFE0 | 0x16,
                result = ST_STORE<SM_TRAITS>::StDmStart(
                           a1,
                           a1 + 2416,
                           (int *)&CompressBufferWorkSpaceSize,
                           v33,
                           v38,
                           v28),
                result >= 0) )
          {
            if ( (*(_DWORD *)(a1 + 856) & 0x20000) == 0 )
            {
              return 0;
            }
            v34 = (unsigned __int16)KeNumberNodes;
            v35 = SmAllocEx(16 * (unsigned int)(unsigned __int16)KeNumberNodes, 'tSms', 0xFFFFFFFF);
            *(_QWORD *)(a1 + 4840) = v35;
            if ( v35 )
            {
              if ( (_DWORD)v34 )
              {
                v36 = 0LL;
                do
                {
                  InitializeSListHead((PSLIST_HEADER)(v36 + *(_QWORD *)(a1 + 4840)));
                  v36 += 16LL;
                  --v34;
                }
                while ( v34 );
              }
              return 0;
            }
            return -1073741670;
          }
        }
        return result;
      }
      if ( (v30 & 0x400000) != 0 )
      {
        CompressBufferWorkSpaceSize = v32 & 0xFFFFFF9F;
        goto LABEL_74;
      }
      v32 |= 0x60u;
    }
    CompressBufferWorkSpaceSize = v32;
    goto LABEL_74;
  }
  return result;
}
