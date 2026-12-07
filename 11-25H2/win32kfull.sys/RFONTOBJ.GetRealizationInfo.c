/*
 * XREFs of ?GetRealizationInfo@RFONTOBJ@@QEAA?AV?$ReturnValueTracer@H@@PEAUtagFONT_REALIZATION_INFO2@@@Z
 * Callers:
 *     ?GrepGetRealizationInfo@@YA?AV?$ReturnValueTracer@H@@AEAVUDCOBJ@@PEAUtagFONT_REALIZATION_INFO2@@W4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ??0?$ReturnValueTracer@K@@QEAA@K@Z
 *     ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 *     __security_check_cookie
 *     Feature_2161872187__private_IsEnabledDeviceUsageNoInline
 *     Feature_3041626427__private_IsEnabledDeviceUsageNoInline
 */

_DWORD *__fastcall RFONTOBJ::GetRealizationInfo(int **a1, _DWORD *a2, int *a3)
{
  __int64 v6; // r8
  int v7; // eax
  char v8; // al
  __int64 v9; // rbx
  int v10; // esi
  __int64 v11; // r10
  __int16 v12; // r9
  unsigned __int16 v13; // dx
  __int64 *v14; // r11
  __int64 v15; // rax
  int v16; // ecx
  __int16 v17; // ax
  unsigned int v18; // r8d
  __int16 v19; // ax
  unsigned int v20; // edx
  __int64 v21; // rax
  __int64 v22; // r15
  __int64 v23; // rsi
  __int64 v24; // rcx
  unsigned int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v30; // r14d
  int v32; // [rsp+20h] [rbp-20h] BYREF
  __int64 v33; // [rsp+24h] [rbp-1Ch]

  v6 = *((_QWORD *)*a1 + 16);
  v7 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)*a1 + 15) + 32LL) + 48LL);
  if ( (v7 & 2) != 0 )
  {
    v8 = 1;
  }
  else if ( (v7 & 4) != 0 )
  {
    v8 = 2;
  }
  else
  {
    v8 = ((v7 & 0x84000000) == 0x80000000) + 3;
  }
  *((_BYTE *)a3 + 4) = v8;
  v9 = 0LL;
  a3[2] = **a1;
  a3[3] = *(_DWORD *)(v6 + 148);
  *((_WORD *)a3 + 3) = 0;
  *((_BYTE *)a3 + 5) = (((*a1)[3] & 0x40000000) != 0) + 1;
  v10 = *a3;
  if ( *a3 != 16 )
  {
    v11 = (__int64)(*a1 + 32);
    v12 = *(_WORD *)(*((_QWORD *)*a1 + 15) + 8LL);
    v13 = v12 - 1;
    if ( v12 != 1 )
    {
      v14 = (__int64 *)(*(_QWORD *)v11 + 224LL + 8LL * v13);
      do
      {
        v15 = *v14--;
        v16 = *(_DWORD *)(v15 + 12);
        v17 = v12 - 1;
        if ( (v16 & 0x100) == 0 )
        {
          v17 = v12;
        }
        v12 = v17;
        --v13;
      }
      while ( v13 );
    }
    v18 = (*a1)[3];
    v19 = (v18 >> 13) & 1 | 2;
    a3[4] = *(_DWORD *)(*(_QWORD *)v11 + 36LL);
    *((_WORD *)a3 + 10) = v12 - 1;
    if ( (v18 & 0x4000) == 0 )
    {
      v19 = (v18 >> 13) & 1;
    }
    *((_WORD *)a3 + 11) = v19;
    if ( v10 != 24 )
    {
      if ( !IsVariableFont(*(struct _IFIMETRICS **)(*((_QWORD *)*a1 + 15) + 32LL)) )
      {
        a3[7] = 0;
        a3[25] = 0;
        goto LABEL_35;
      }
      v20 = 0;
      v21 = *(_QWORD *)(*((_QWORD *)*a1 + 15) + 32LL);
      v22 = *(unsigned int *)(v21 + 204);
      v23 = v21 + v22;
      a3[7] = *(_DWORD *)(v21 + v22 + 4);
      if ( *(_DWORD *)(v21 + v22 + 4) )
      {
        do
        {
          v24 = v20++;
          a3[v24 + 8] = *(_DWORD *)(v23 + 4 * v24 + 8);
        }
        while ( v20 < *(_DWORD *)(v23 + 4) );
      }
      if ( !(unsigned int)Feature_3041626427__private_IsEnabledDeviceUsageNoInline()
        || HasValidAxesList(*(const struct _IFIMETRICS **)(*((_QWORD *)*a1 + 15) + 32LL)) )
      {
        v25 = 0;
        v26 = *(_QWORD *)(*((_QWORD *)*a1 + 15) + 32LL)
            + *(unsigned int *)(*(_QWORD *)(*((_QWORD *)*a1 + 15) + 32LL) + 208LL);
        a3[25] = *(_DWORD *)(v26 + 4);
        if ( *(_DWORD *)(v26 + 4) )
        {
          do
          {
            v27 = v25++;
            v28 = 5 * v27;
            *(_OWORD *)&a3[2 * v28 + 26] = *(_OWORD *)(v26 + 40 * v27 + 8);
            *(_OWORD *)&a3[2 * v28 + 30] = *(_OWORD *)(v26 + 40 * v27 + 24);
            *(_QWORD *)&a3[2 * v28 + 34] = *(_QWORD *)(v26 + 40 * v27 + 40);
          }
          while ( v25 < *(_DWORD *)(v26 + 4) );
        }
      }
      else
      {
        a3[25] = 0;
      }
      if ( (unsigned int)Feature_2161872187__private_IsEnabledDeviceUsageNoInline()
        && v22 + (unsigned __int64)(unsigned int)(4 * *(_DWORD *)(v23 + 4) + 4) + 72 > **(unsigned int **)(*((_QWORD *)*a1 + 15) + 32LL) )
      {
        v32 = 62786729;
        v33 = 4LL;
        RtlLogUnexpectedCodepath((__int64)&v32);
LABEL_35:
        a3[186] = 0;
        goto LABEL_36;
      }
      IsEnabledDeviceUsageNoInline = Feature_2161872187__private_IsEnabledDeviceUsageNoInline();
      v30 = *(_DWORD *)(v23 + 72);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( v30 > 0x10 )
        {
          v32 = 62786729;
          v30 = 16;
          v33 = 1LL;
          RtlLogUnexpectedCodepath((__int64)&v32);
        }
        if ( v30 > *(_DWORD *)(v23 + 4) )
        {
          v32 = 62786729;
          v33 = 2LL;
          RtlLogUnexpectedCodepath((__int64)&v32);
        }
      }
      a3[186] = v30;
      if ( *(_DWORD *)(v23 + 4) )
      {
        do
        {
          a3[v9 + 187] = *(_DWORD *)(v23 + 4 * v9 + 76);
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (unsigned int)v9 < *(_DWORD *)(v23 + 4) );
      }
    }
  }
LABEL_36:
  ReturnValueTracer<unsigned long>::ReturnValueTracer<unsigned long>(a2, 1);
  return a2;
}
