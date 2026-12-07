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
  int v3; // edi
  char v4; // r13
  __int64 *v6; // r12
  unsigned int v7; // r15d
  int v8; // r8d
  __int64 v9; // rsi
  unsigned int v10; // ecx
  unsigned int v11; // edx
  int v12; // r9d
  unsigned __int64 v13; // r13
  __int64 v14; // rax
  __int64 v16; // [rsp+40h] [rbp-49h]
  __int64 v17; // [rsp+60h] [rbp-29h]
  __int64 v18; // [rsp+68h] [rbp-21h]
  __int64 v19; // [rsp+70h] [rbp-19h]
  __int64 v20; // [rsp+78h] [rbp-11h]
  char v21; // [rsp+F0h] [rbp+67h]
  unsigned int v22; // [rsp+F8h] [rbp+6Fh]
  __int64 v23; // [rsp+100h] [rbp+77h]
  __int64 v24; // [rsp+108h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 24);
  v23 = 0LL;
  v2 = *(void **)(a1 + 88);
  v3 = 0;
  v4 = *(_BYTE *)(a1 + 96);
  v6 = *(__int64 **)(a1 + 48);
  v7 = *(_DWORD *)(a1 + 56);
  v8 = *(_DWORD *)(a1 + 60);
  v9 = *(_QWORD *)(a1 + 80);
  v16 = v1;
  v20 = *(_QWORD *)(a1 + 64);
  v21 = v4;
  v24 = 0LL;
  v17 = *(_QWORD *)(v1 + 512);
  if ( v2 && (_m_prefetchw(v2), (_InterlockedOr((volatile signed __int32 *)v2, 4u) & 2) != 0) )
  {
    v3 = -1073741536;
LABEL_15:
    if ( *(_DWORD *)v9 )
    {
      HalpPutScatterGatherListDmarThin(*(_QWORD *)(a1 + 24), (_DWORD *)v9);
    }
    if ( v3 != -1073741536 && !*(_BYTE *)(a1 + 98) )
    {
      *(_BYTE *)(a1 + 98) = 1;
      if ( HalpDmaUseEmergencyLogicalAddressResources(v16, (_QWORD *)a1, v4 == 0) )
      {
        return (unsigned int)HalpConstructScatterGatherListDmarThin(a1);
      }
      else
      {
        return v4 != 0 ? (unsigned int)v3 : 0;
      }
    }
  }
  else
  {
    *(_DWORD *)v9 = 0;
    v10 = 0;
    *(_QWORD *)(v9 + 8) = a1;
    while ( v6 )
    {
      if ( !v7 )
      {
        goto LABEL_17;
      }
      v19 = 3LL * v10;
      v11 = v7;
      if ( *((_DWORD *)v6 + 10) - v8 <= v7 )
      {
        v11 = *((_DWORD *)v6 + 10) - v8;
      }
      v12 = v8 + *((_DWORD *)v6 + 11);
      v7 -= v11;
      v22 = v11;
      if ( v11 )
      {
        v13 = ((v12 & 0xFFF) + (unsigned __int64)v11 + 4095) >> 12;
        v18 = v12 & 0xFFF;
        if ( *(_BYTE *)(a1 + 98) )
        {
          v3 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v1 + 560));
          if ( v3 < 0 )
          {
            goto LABEL_14;
          }
          v1 = v16;
          v14 = v24 + **(_QWORD **)(v16 + 560);
          v23 = v14;
          v24 += v13;
        }
        else
        {
          v3 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v17 + 40));
          if ( v3 < 0 )
          {
            goto LABEL_14;
          }
          v14 = v23;
          v1 = v16;
        }
        *(_QWORD *)(v9 + 8 * v19 + 32) = 0LL;
        *(_QWORD *)(v9 + 8 * v19 + 16) = v18 + v14;
        *(_DWORD *)(v9 + 8 * v19 + 24) = v22;
        v10 = ++*(_DWORD *)v9;
      }
      v6 = (__int64 *)*v6;
      v8 = 0;
    }
    if ( v7 && v10 )
    {
      *(_DWORD *)(v9 + 24 * (v10 - 1 + 1LL)) += v7;
    }
LABEL_17:
    if ( v2 )
    {
      _m_prefetchw(v2);
      if ( (_InterlockedOr((volatile signed __int32 *)v2, 1u) & 2) != 0 )
      {
        v3 = -1073741536;
LABEL_14:
        v4 = v21;
        goto LABEL_15;
      }
    }
    if ( v20 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32));
    }
  }
  return (unsigned int)v3;
}
