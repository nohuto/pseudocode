/*
 * XREFs of NtfsIsBootSectorNtfs @ 0x140285548
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x140030878 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsGetTrueSectorsPerCluster @ 0x140039934 (NtfsGetTrueSectorsPerCluster.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042AE4 (McTemplateU0pp_EtwWriteTransfer.c)
 *     Feature_1691339065__private_IsEnabledDeviceUsageNoInline @ 0x14004C9A4 (Feature_1691339065__private_IsEnabledDeviceUsageNoInline.c)
 */

char __fastcall NtfsIsBootSectorNtfs(__int64 a1, __int64 a2)
{
  unsigned int TrueSectorsPerCluster; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rbp
  unsigned int v9; // eax
  __int64 v10; // rax
  int v12; // eax
  int v13; // eax
  unsigned __int64 v14; // rdx

  TrueSectorsPerCluster = NtfsGetTrueSectorsPerCluster(*(_BYTE *)(a1 + 13));
  v6 = *(unsigned int *)(v5 + 364);
  v7 = 1;
  v8 = TrueSectorsPerCluster;
  if ( (unsigned int)v6 < 0x100 )
    goto LABEL_33;
  v7 = 2;
  if ( *(_BYTE *)(a1 + 3) != 78 )
    goto LABEL_33;
  if ( *(_BYTE *)(a1 + 4) != 84 )
    goto LABEL_33;
  if ( *(_BYTE *)(a1 + 5) != 70 )
    goto LABEL_33;
  if ( *(_BYTE *)(a1 + 6) != 83 )
    goto LABEL_33;
  if ( *(_BYTE *)(a1 + 7) != 32 )
    goto LABEL_33;
  if ( *(_BYTE *)(a1 + 8) != 32 )
    goto LABEL_33;
  if ( *(_BYTE *)(a1 + 9) != 32 )
    goto LABEL_33;
  if ( *(_BYTE *)(a1 + 10) != 32 )
    goto LABEL_33;
  v7 = 3;
  if ( *(_BYTE *)(a1 + 11) )
    goto LABEL_33;
  v7 = 4;
  v9 = *(unsigned __int8 *)(a1 + 12) << 8;
  if ( v9 != (_DWORD)v6
    || (v7 = 5, v9 > 0x1000)
    || (v7 = 6, !(_DWORD)v8)
    || (((_DWORD)v8 - 1) & (unsigned int)v8) != 0
    || (v7 = 7, *(_BYTE *)(a1 + 14))
    || *(_BYTE *)(a1 + 15)
    || *(_BYTE *)(a1 + 16)
    || *(_BYTE *)(a1 + 17)
    || *(_BYTE *)(a1 + 18)
    || *(_BYTE *)(a1 + 19)
    || *(_BYTE *)(a1 + 20)
    || *(_BYTE *)(a1 + 22)
    || *(_BYTE *)(a1 + 23)
    || *(_BYTE *)(a1 + 32)
    || *(_BYTE *)(a1 + 33)
    || *(_BYTE *)(a1 + 34)
    || *(_BYTE *)(a1 + 35)
    || (v10 = *(_QWORD *)(a1 + 40), v7 = 8, v10 <= 0)
    || v10 > *(_QWORD *)(v5 + 432)
    || (v7 = 9, v6 = 0xFFFFFFFFLL, *(_QWORD *)(v5 + 424) / v8 > 0xFFFFFFFFLL) )
  {
LABEL_33:
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10000000) != 0 )
      McTemplateU0ppd_EtwWriteTransfer(v6, &mount_c834, a2, a1, v7);
    return 0;
  }
  v7 = 10;
  if ( (unsigned int)Feature_1691339065__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = *(_QWORD *)(a1 + 48);
    if ( v6 <= 0 || (v12 = 1, v6 > *(_QWORD *)(a2 + 424) / (__int64)(unsigned int)v8) )
      v12 = 0;
    if ( !v12 )
      goto LABEL_33;
  }
  else if ( *(_QWORD *)(a1 + 48) > *(_QWORD *)(a2 + 424) / (__int64)(unsigned int)v8 )
  {
    goto LABEL_33;
  }
  v7 = 11;
  if ( (unsigned int)Feature_1691339065__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = *(_QWORD *)(a1 + 56);
    if ( v6 <= 0 || (v13 = 1, v6 > *(_QWORD *)(a2 + 424) / (__int64)(unsigned int)v8) )
      v13 = 0;
    if ( !v13 )
      goto LABEL_33;
  }
  else if ( *(_QWORD *)(a1 + 56) > *(_QWORD *)(a2 + 424) / v8 )
  {
    goto LABEL_33;
  }
  LOBYTE(v6) = *(_BYTE *)(a1 + 64);
  v7 = 12;
  v14 = 0x8000808B007FFFFFuLL;
  if ( ((unsigned __int8)(v6 + 31) > 0x3Fu || !_bittest64((const __int64 *)&v14, (char)(v6 + 31))) && (_BYTE)v6 != 64 )
    goto LABEL_33;
  LOBYTE(v6) = *(_BYTE *)(a1 + 68);
  v7 = 13;
  if ( ((unsigned __int8)(v6 + 31) > 0x3Fu || !_bittest64((const __int64 *)&v14, (char)(v6 + 31))) && (_BYTE)v6 != 64 )
    goto LABEL_33;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x10000000) != 0 )
    McTemplateU0pp_EtwWriteTransfer(v6, &mount_c823, a2, a1);
  return 1;
}
