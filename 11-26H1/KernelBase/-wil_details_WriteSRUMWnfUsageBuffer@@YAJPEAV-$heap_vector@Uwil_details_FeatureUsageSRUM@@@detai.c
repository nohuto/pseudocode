/*
 * XREFs of ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x18013B4CC
 * Callers:
 *     ?OnSRUMTimer@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180139CEC (-OnSRUMTimer@FeatureStateManager@details@wil@@QEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __chkstk_1 @ 0x1801981B5 (__chkstk_1.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall wil_details_WriteSRUMWnfUsageBuffer(__int64 *a1)
{
  unsigned int v1; // ebx
  unsigned int updated; // edi
  int v4; // esi
  ULONG v5; // r10d
  __int64 v6; // r8
  unsigned int v7; // r11d
  unsigned __int64 v8; // rdi
  _DWORD *v9; // r9
  _DWORD *v10; // rdx
  ULONG Length; // [rsp+40h] [rbp-C0h] BYREF
  ULONG ChangeStamp[3]; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD Buffer[1024]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = 0;
  updated = 0;
  if ( (unsigned __int64)(a1[1] - *a1) >= 0xC )
  {
    v4 = 0;
    do
    {
      memset_0(Buffer, 0, sizeof(Buffer));
      Length = 4096;
      ChangeStamp[0] = 0;
      v1 = NtQueryWnfStateData(&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM, 0LL, 0LL, ChangeStamp, Buffer, &Length);
      if ( !v1 )
      {
        v5 = Length;
        if ( Length != 12 * (Length / 0xCuLL) )
        {
          v5 = 0;
          Length = 0;
        }
        v6 = *a1;
        v7 = v5 / 0xC;
        v8 = *a1 + 12 * ((a1[1] - *a1) / 0xCuLL);
        while ( 1 )
        {
          v10 = Buffer;
          if ( v6 == v8 )
            break;
          v9 = &Buffer[3 * v7];
          while ( v10 != v9 )
          {
            if ( *v10 == *(_DWORD *)v6 && *((_WORD *)v10 + 2) == *(_WORD *)(v6 + 4) )
            {
              v10[2] += *(_DWORD *)(v6 + 8);
              v5 = Length;
              goto LABEL_15;
            }
            v10 += 3;
          }
          if ( (unsigned __int64)v5 + 12 <= 0x1000 )
          {
            v5 += 12;
            *(_QWORD *)v9 = *(_QWORD *)v6;
            ++v7;
            v9[2] = *(_DWORD *)(v6 + 8);
            Length = v5;
          }
LABEL_15:
          v6 += 12LL;
        }
        updated = NtUpdateWnfStateData(&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM, Buffer, v5, 0LL, 0LL, ChangeStamp[0], 1u);
      }
      if ( updated != -1073741823 )
        break;
      if ( ++v4 >= 100 )
        break;
    }
    while ( !v1 );
  }
  if ( !v1 )
    return updated;
  return v1;
}
