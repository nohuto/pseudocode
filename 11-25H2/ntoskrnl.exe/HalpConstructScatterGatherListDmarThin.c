/*
 * XREFs of HalpConstructScatterGatherListDmarThin
 * Callers:
 *     HalGetScatterGatherListDmarThin
 *     HalpBuildScatterGatherListDmarThin
 *     HalpConstructScatterGatherListDmarThin
 *     HalpDmaReturnEmergencyLogicalAddressResources
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpConstructScatterGatherListDmarThin
 *     HalpDmaUseEmergencyLogicalAddressResources
 *     HalpPutScatterGatherListDmarThin
 */

__int64 __fastcall HalpConstructScatterGatherListDmarThin(__int64 a1)
{
  __int64 v1; // r11
  void *v2; // r14
  __int64 v3; // r10
  __int64 v4; // rdx
  int v5; // edi
  char v6; // r13
  __int64 *v8; // r12
  unsigned int v9; // r15d
  int v10; // r8d
  __int64 v11; // rsi
  unsigned int v12; // ecx
  int v13; // r9d
  unsigned int v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // r9d
  unsigned __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v22; // [rsp+40h] [rbp-49h]
  __int128 v23; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-31h]
  __int64 v25; // [rsp+60h] [rbp-29h]
  __int64 v26; // [rsp+68h] [rbp-21h]
  __int64 v27; // [rsp+70h] [rbp-19h]
  __int64 v28; // [rsp+78h] [rbp-11h]
  __int128 v29; // [rsp+80h] [rbp-9h] BYREF
  __int64 v30; // [rsp+90h] [rbp+7h]
  char v31; // [rsp+F0h] [rbp+67h]
  unsigned int v32; // [rsp+F8h] [rbp+6Fh]
  __int64 v33; // [rsp+100h] [rbp+77h]
  __int64 v34; // [rsp+108h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 24);
  v33 = 0LL;
  v2 = *(void **)(a1 + 88);
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  v6 = *(_BYTE *)(a1 + 96);
  v8 = *(__int64 **)(a1 + 48);
  v9 = *(_DWORD *)(a1 + 56);
  v10 = *(_DWORD *)(a1 + 60);
  v11 = *(_QWORD *)(a1 + 80);
  v30 = 0LL;
  LODWORD(v24) = 0;
  v22 = v1;
  v28 = v4;
  v31 = v6;
  v34 = 0LL;
  v29 = 0LL;
  v23 = 0LL;
  v25 = *(_QWORD *)(v1 + 512);
  if ( v2 && (_m_prefetchw(v2), (_InterlockedOr((volatile signed __int32 *)v2, 4u) & 2) != 0) )
  {
    v5 = -1073741536;
LABEL_15:
    if ( *(_DWORD *)v11 )
    {
      HalpPutScatterGatherListDmarThin(*(_QWORD *)(a1 + 24), (_DWORD *)v11);
    }
    if ( v5 != -1073741536 && !*(_BYTE *)(a1 + 98) )
    {
      *(_BYTE *)(a1 + 98) = 1;
      if ( HalpDmaUseEmergencyLogicalAddressResources(v22, (_QWORD *)a1, v6 == 0) )
      {
        return (unsigned int)HalpConstructScatterGatherListDmarThin(a1);
      }
      else
      {
        return v6 != 0 ? (unsigned int)v5 : 0;
      }
    }
  }
  else
  {
    *(_DWORD *)v11 = 0;
    v12 = 0;
    *(_QWORD *)(v11 + 8) = a1;
    while ( v8 )
    {
      if ( !v9 )
      {
        goto LABEL_17;
      }
      v13 = *((_DWORD *)v8 + 11);
      v14 = *((_DWORD *)v8 + 10) - v10;
      v27 = 3LL * v12;
      v15 = v9;
      if ( v14 <= v9 )
      {
        v15 = v14;
      }
      v16 = v10 + v13;
      v9 -= v15;
      v32 = v15;
      if ( v15 )
      {
        v17 = ((v16 & 0xFFF) + (unsigned __int64)v15 + 4095) >> 12;
        v26 = v16 & 0xFFF;
        LODWORD(v23) = 2;
        v24 = v17;
        *((_QWORD *)&v23 + 1) = &v8[((unsigned __int64)v16 >> 12) + 6];
        if ( *(_BYTE *)(a1 + 98) )
        {
          v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v1 + 560), v3, 3LL, &v23, &v29);
          if ( v5 < 0 )
          {
            goto LABEL_14;
          }
          v1 = v22;
          v18 = v34 + **(_QWORD **)(v22 + 560);
          v3 = v17 + v34;
          v33 = v18;
          v34 += v17;
        }
        else
        {
          v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v25 + 40), 3LL, &v23);
          if ( v5 < 0 )
          {
            goto LABEL_14;
          }
          v18 = v33;
          v3 = v34;
          v1 = v22;
        }
        v19 = v27;
        v20 = v26 + v18;
        *(_QWORD *)(v11 + 8 * v27 + 32) = 0LL;
        *(_QWORD *)(v11 + 8 * v19 + 16) = v20;
        *(_DWORD *)(v11 + 8 * v19 + 24) = v32;
        v12 = ++*(_DWORD *)v11;
      }
      v8 = (__int64 *)*v8;
      v10 = 0;
    }
    if ( v9 && v12 )
    {
      *(_DWORD *)(v11 + 24 * (v12 - 1 + 1LL)) += v9;
    }
LABEL_17:
    if ( v2 )
    {
      _m_prefetchw(v2);
      if ( (_InterlockedOr((volatile signed __int32 *)v2, 1u) & 2) != 0 )
      {
        v5 = -1073741536;
LABEL_14:
        v6 = v31;
        goto LABEL_15;
      }
    }
    if ( v28 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), v11, *(_QWORD *)(a1 + 72));
    }
  }
  return (unsigned int)v5;
}
