/*
 * XREFs of NtfsSetBitmapBits @ 0x14025CD1C
 * Callers:
 *     NtfsGetVolumeBitmap @ 0x140244C90 (NtfsGetVolumeBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     Feature_1103601978__private_IsEnabledDeviceUsageNoInline @ 0x14003F1F8 (Feature_1103601978__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline @ 0x14004397C (Feature_915290426__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsMapAttributeValue @ 0x140138F60 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsReadFileRecord @ 0x140155D60 (NtfsReadFileRecord.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsSetBitmapBitsFromScb @ 0x14023E400 (NtfsSetBitmapBitsFromScb.c)
 */

void __fastcall NtfsSetBitmapBits(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, _BYTE *a6)
{
  int v6; // r12d
  __int64 v7; // r13
  __int64 v10; // rcx
  _BYTE *v11; // r15
  __int64 i; // rbx
  __int16 *v13; // rax
  int v14; // r9d
  unsigned __int64 v15; // r12
  unsigned __int64 j; // rdi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  char v19; // di
  __int64 v20; // rbx
  __int16 *v21; // rax
  size_t v22; // [rsp+38h] [rbp-F0h]
  __int64 v23; // [rsp+50h] [rbp-D8h] BYREF
  UNICODE_STRING v24; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int64 v27; // [rsp+78h] [rbp-B0h]
  _QWORD v28[21]; // [rsp+80h] [rbp-A8h] BYREF
  unsigned int v29; // [rsp+138h] [rbp+10h] BYREF
  __int64 v30; // [rsp+140h] [rbp+18h]
  int v31; // [rsp+148h] [rbp+20h]

  v31 = a4;
  v30 = a3;
  v6 = a4;
  v7 = a3;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  memset(v28, 0, 0x58uLL);
  NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 96), a2, (int *)(a2 + 8), 0LL, (PVOID *)&v25, (PVOID *)&v26, &v23);
  v28[2] = v25;
  v28[1] = v26;
  v28[5] = 0LL;
  v28[6] = 0LL;
  v11 = a6;
  *a6 = 0;
  for ( i = v23; *(_DWORD *)i != -1; v23 = i )
  {
    v28[0] = i;
    if ( *(_BYTE *)(i + 8) )
    {
      v24.Length = 2 * *(unsigned __int8 *)(i + 9);
      v24.MaximumLength = v24.Length;
      v24.Buffer = (PWCH)(i + *(unsigned __int16 *)(i + 10));
      v13 = NtfsCreateScb(a1, a2, *(_DWORD *)i, &v24, 0, 0LL, 0LL);
      NtfsSetBitmapBitsFromScb(a1, (__int64)v13, i, v7, v6, a5, v11);
    }
    if ( *(_DWORD *)i == 32 )
    {
      v29 = 0;
      v28[6] = i;
      NtfsMapAttributeValue(a1, a2, (PVOID *)&v28[7], &v29, (PVOID *)&v28[5], (LARGE_INTEGER)v28);
      v28[4] = v28[7];
      v28[8] = v28[7] + v29;
      if ( (unsigned int)Feature_1103601978__private_IsEnabledDeviceUsageNoInline() )
      {
        v15 = v28[8];
        v28[12] = v28[8];
        v27 = 0LL;
        for ( j = v28[7]; ; j += *(unsigned __int16 *)(j + 4) )
        {
          v27 = j;
          if ( j >= v15 )
            break;
          if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( (unsigned int)(v15 - j) < 0x1A )
              goto LABEL_32;
            v17 = *(unsigned __int16 *)(j + 4);
            if ( v17 != ((v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
              || (unsigned __int16)v17 < 0x1Au
              || *(_BYTE *)(j + 7) != 26
              || ((2LL * *(unsigned __int8 *)(j + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v17 )
            {
              goto LABEL_32;
            }
          }
          else
          {
            v18 = *(unsigned __int16 *)(j + 4);
            if ( (unsigned __int16)v18 < 0x1Au
              || *(_BYTE *)(j + 7) != 26
              || 2 * (unsigned __int64)*(unsigned __int8 *)(j + 6) + 26 > v18 )
            {
              goto LABEL_32;
            }
          }
        }
        if ( j != v15 )
        {
LABEL_32:
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1219350, v14, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21600129B16LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x129B16u);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1219350LL);
        }
        v11 = a6;
        v6 = v31;
        v7 = v30;
      }
      if ( *(_BYTE *)(i + 8) )
      {
        v28[9] = v28[5];
        v28[5] = v28[2];
        v28[2] = 0LL;
      }
      do
      {
        LODWORD(v22) = 0;
        v19 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v22, (__int64)v28);
        if ( v19 )
        {
          v20 = v28[0];
          v23 = v28[0];
          if ( *(_BYTE *)(v28[0] + 8LL) )
          {
            v10 = v28[4];
            if ( !*(_QWORD *)(v28[4] + 8LL) )
            {
              v24.Length = 2 * *(unsigned __int8 *)(v28[0] + 9LL);
              v24.MaximumLength = v24.Length;
              v24.Buffer = (PWCH)(v28[0] + *(unsigned __int16 *)(v28[0] + 10LL));
              v21 = NtfsCreateScb(a1, a2, *(_DWORD *)v28[0], &v24, 0, 0LL, 0LL);
              NtfsSetBitmapBitsFromScb(a1, (__int64)v21, v20, v7, v6, a5, v11);
            }
          }
        }
      }
      while ( v19 );
      break;
    }
    i += *(unsigned int *)(i + 4);
  }
  NtfsCleanupAttributeContext(v10, v28);
}
