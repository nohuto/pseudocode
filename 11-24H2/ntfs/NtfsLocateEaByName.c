/*
 * XREFs of NtfsLocateEaByName @ 0x1401C11A0
 * Callers:
 *     NtfsQueryLxMetadataEa @ 0x1401C0D44 (NtfsQueryLxMetadataEa.c)
 * Callees:
 *     Feature_3631731002__private_IsEnabledDeviceUsageNoInline @ 0x14003F230 (Feature_3631731002__private_IsEnabledDeviceUsageNoInline.c)
 */

char __fastcall NtfsLocateEaByName(__int64 a1, unsigned int a2, const STRING *a3, unsigned int *a4)
{
  unsigned __int64 v4; // rsi
  unsigned int v8; // r10d
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // eax
  unsigned int v14; // ecx
  STRING String2; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  String2 = 0LL;
  if ( !a1 )
    return 0;
  *a4 = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = a1 + v8;
    if ( (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline() )
    {
      v10 = *a4;
      if ( v10 + 9 > v4 )
        return 0;
      v11 = *(unsigned __int8 *)(v9 + 5);
      if ( v11 + (unsigned __int64)*(unsigned __int16 *)(v9 + 6) + v10 + 9 > v4 )
        return 0;
      String2.MaximumLength = *(unsigned __int8 *)(v9 + 5);
      String2.Length = v11;
      String2.Buffer = (PCHAR)(v9 + 8);
    }
    else
    {
      RtlInitString(&String2, (PCSZ)(v9 + 8));
    }
    if ( !RtlCompareString(a3, &String2, 1u) )
      break;
    if ( (unsigned int)Feature_3631731002__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = *(_DWORD *)v9;
      if ( !*(_DWORD *)v9 )
        v14 = (*(unsigned __int8 *)(v9 + 5) + *(unsigned __int16 *)(v9 + 6) + 12) & 0xFFFFFFFC;
      v8 = *a4 + v14;
      if ( v8 < *a4 )
        return 0;
      *a4 = v8;
    }
    else
    {
      v12 = *(_DWORD *)v9;
      if ( !*(_DWORD *)v9 )
        v12 = (*(unsigned __int16 *)(v9 + 6) + *(unsigned __int8 *)(v9 + 5) + 12) & 0xFFFFFFFC;
      *a4 += v12;
      v8 = *a4;
    }
    if ( v8 >= (unsigned int)v4 )
      return 0;
  }
  return 1;
}
