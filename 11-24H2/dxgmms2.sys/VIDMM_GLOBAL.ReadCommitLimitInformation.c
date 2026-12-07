/*
 * XREFs of ?ReadCommitLimitInformation@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 *     Feature_ResidencyLimitImprovements__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

void VIDMM_GLOBAL::ReadCommitLimitInformation(void)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v1; // r10
  int v2; // r9d
  unsigned int v3; // edx
  int v4; // r8d
  unsigned int v5; // eax
  int v6; // r8d
  int v7; // r9d
  int v8; // r8d
  int v9; // edx
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v12; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-C4h] BYREF
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+5Ch] [rbp-A4h] BYREF
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+64h] [rbp-9Ch] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[6]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+1C0h] [rbp+C0h]
  int v26; // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v27; // [rsp+1D0h] [rbp+D0h]
  int *v28; // [rsp+1D8h] [rbp+D8h]
  int v29; // [rsp+1E0h] [rbp+E0h]
  int *v30; // [rsp+1E8h] [rbp+E8h]
  int v31; // [rsp+1F0h] [rbp+F0h]
  __int128 v32; // [rsp+1F8h] [rbp+F8h]
  __int128 v33; // [rsp+208h] [rbp+108h]
  __int128 v34; // [rsp+218h] [rbp+118h]
  __int64 v35; // [rsp+228h] [rbp+128h]

  IsEnabledDeviceUsageNoInline = Feature_ResidencyLimitImprovements__private_IsEnabledDeviceUsageNoInline();
  v15 = 0;
  qword_140082300 = 0LL;
  v11 = 80;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v21 = 80;
    QueryTable[1].Name = L"SystemPartitionCommitLimitPercentage";
    v23 = 80;
    QueryTable[1].EntryContext = &v18;
    v22 = 0x4000;
    QueryTable[1].DefaultData = &v20;
    QueryTable[2].Name = L"SecondaryPartitionCommitLimitPercentage";
    QueryTable[2].EntryContext = &v11;
    QueryTable[2].DefaultData = &v21;
    QueryTable[3].Name = L"SystemPartitionCpuOnlyMemory";
    QueryTable[3].EntryContext = &v13;
    QueryTable[3].DefaultData = &v22;
    QueryTable[4].Name = L"SystemPartitionCommitLimitPercentageMax";
    QueryTable[4].EntryContext = &v12;
    QueryTable[4].DefaultData = &v23;
    QueryTable[5].Name = L"MinimumSystemMemoryCommitLimit";
    v13 = 0x4000;
    QueryTable[5].EntryContext = &v16;
    QueryTable[0].Name = L"PinnedBackingStoreLimit";
    v12 = 80;
    QueryTable[5].DefaultData = &v14;
    QueryTable[0].EntryContext = &v10;
    QueryTable[0].DefaultData = &v19;
    QueryTable[0].Flags = 288;
    QueryTable[1].Flags = 288;
    QueryTable[2].Flags = 288;
    QueryTable[3].Flags = 288;
    QueryTable[4].Flags = 288;
    QueryTable[5].Flags = 288;
    v26 = 288;
    v27 = L"SmallSystemMemorySize";
    v19 = 0;
    v10 = 0;
    v20 = 50;
    v18 = 50;
    v14 = 0;
    v16 = 0;
    v17 = 0;
    QueryTable[0].QueryRoutine = 0LL;
    QueryTable[0].DefaultType = 67108868;
    QueryTable[0].DefaultLength = 4;
    QueryTable[1].QueryRoutine = 0LL;
    QueryTable[1].DefaultType = 67108868;
    QueryTable[1].DefaultLength = 4;
    QueryTable[2].QueryRoutine = 0LL;
    QueryTable[2].DefaultType = 67108868;
    QueryTable[2].DefaultLength = 4;
    QueryTable[3].QueryRoutine = 0LL;
    QueryTable[3].DefaultType = 67108868;
    QueryTable[3].DefaultLength = 4;
    QueryTable[4].QueryRoutine = 0LL;
    QueryTable[4].DefaultType = 67108868;
    QueryTable[4].DefaultLength = 4;
    QueryTable[5].QueryRoutine = 0LL;
    QueryTable[5].DefaultType = 67108868;
    QueryTable[5].DefaultLength = 4;
    v25 = 0LL;
    v28 = &v17;
    v29 = 67108868;
    v30 = &v15;
    v31 = 4;
    v35 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
    v1 = v10 << 20;
    v2 = v16 << 20;
    qword_140082300 = v1;
    if ( (unsigned int)(v16 << 20) <= 0x4000000 )
    {
      v2 = 0x4000000;
    }
    v3 = v18;
    if ( v18 >= 0x64 )
    {
      v3 = 100;
    }
    else if ( v18 <= 5 )
    {
      v3 = 5;
    }
    v4 = v11;
    if ( v11 >= 0x64 )
    {
      v4 = 100;
    }
    else if ( v11 <= 5 )
    {
      v4 = 5;
    }
    dword_140082624 = v4;
    v5 = 100;
    v6 = v12;
    dword_140082618 = v2;
    if ( v12 < 0x64 )
    {
      v5 = v12;
    }
    dword_14008261C = v17 << 20;
    dword_140082620 = v3;
    if ( v5 <= v3 )
    {
      v6 = v3;
    }
    else if ( v12 >= 0x64 )
    {
      v6 = 100;
    }
    qword_140082628 = (unsigned __int64)v13 << 20;
    dword_140082630 = v6;
  }
  else
  {
    v14 = 80;
    v13 = 0;
    v12 = 0;
    v10 = 50;
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[1].QueryRoutine = 0LL;
    QueryTable[0].Flags = 288;
    QueryTable[1].Flags = 288;
    QueryTable[1].Name = L"MinimumSystemMemoryCommitLimit";
    QueryTable[0].Name = L"PinnedBackingStoreLimit";
    QueryTable[1].EntryContext = &v13;
    QueryTable[0].EntryContext = &qword_140082300;
    QueryTable[2].Name = L"SmallSystemMemorySize";
    QueryTable[2].Flags = 288;
    QueryTable[2].EntryContext = &v12;
    QueryTable[3].Flags = 288;
    QueryTable[3].Name = L"SystemPartitionCommitLimitPercentage";
    QueryTable[4].Flags = 288;
    QueryTable[3].EntryContext = &v10;
    QueryTable[0].DefaultData = &v15;
    QueryTable[3].DefaultData = &v10;
    QueryTable[4].EntryContext = &v11;
    QueryTable[4].Name = L"SecondaryPartitionCommitLimitPercentage";
    QueryTable[0].DefaultType = 67108868;
    QueryTable[0].DefaultLength = 4;
    QueryTable[3].DefaultType = 67108868;
    QueryTable[3].DefaultLength = 4;
    QueryTable[4].DefaultType = 67108868;
    QueryTable[4].DefaultLength = 4;
    QueryTable[1].DefaultType = 0x4000000;
    QueryTable[1].DefaultData = 0LL;
    QueryTable[1].DefaultLength = 0;
    QueryTable[2].QueryRoutine = 0LL;
    QueryTable[2].DefaultType = 0x4000000;
    QueryTable[2].DefaultData = 0LL;
    QueryTable[2].DefaultLength = 0;
    QueryTable[3].QueryRoutine = 0LL;
    QueryTable[4].QueryRoutine = 0LL;
    QueryTable[4].DefaultData = &v14;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", QueryTable, 0LL, 0LL);
    v1 = qword_140082300 << 20;
    v7 = v13 << 20;
    qword_140082300 <<= 20;
    if ( v13 << 20 <= 0x4000000 )
    {
      v7 = 0x4000000;
    }
    v8 = v10;
    if ( v10 >= 0x64 )
    {
      v8 = 100;
    }
    else if ( v10 <= 5 )
    {
      v8 = 5;
    }
    v9 = v11;
    if ( v11 >= 0x64 )
    {
      v9 = 100;
    }
    else if ( v11 <= 5 )
    {
      v9 = 5;
    }
    dword_140082618 = v7;
    dword_14008261C = v12 << 20;
    dword_140082620 = v8;
    dword_140082624 = v9;
  }
  if ( !v1 )
  {
    qword_140082300 = (unsigned __int64)qword_1400822E8 >> 3;
  }
}
