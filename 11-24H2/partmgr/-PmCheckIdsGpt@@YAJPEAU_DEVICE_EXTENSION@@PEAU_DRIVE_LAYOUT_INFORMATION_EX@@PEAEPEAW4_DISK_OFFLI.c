/*
 * XREFs of ?PmCheckIdsGpt@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x14002A798
 * Callers:
 *     ?PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x14000CA68 (-PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_.c)
 * Callees:
 *     ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x1400238F4 (-PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z.c)
 */

__int64 __fastcall PmCheckIdsGpt(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        unsigned __int8 *a3,
        enum _DISK_OFFLINE_REASON *a4)
{
  PDEVICE_OBJECT v4; // rax
  unsigned int IsRedundantPath; // esi
  __int64 v7; // r8
  __int64 v9; // r12
  DRIVE_LAYOUT_INFORMATION_MBR Mbr; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  struct _DEVICE_EXTENSION **v15; // rax
  __int64 i; // rdi
  DWORD PartitionCount; // r10d
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 j; // r8
  __int64 v22; // rcx
  struct _DEVICE_EXTENSION *inserted; // rax
  struct _DEVICE_EXTENSION *v24; // rdi
  struct _DEVICE_EXTENSION **v25; // rcx
  __int64 k; // r14
  __int64 Buffer; // [rsp+20h] [rbp-30h] BYREF
  __int128 v28; // [rsp+28h] [rbp-28h]
  GUID PartitionId; // [rsp+38h] [rbp-18h]
  unsigned __int8 v30; // [rsp+98h] [rbp+48h] BYREF
  BOOLEAN NewElement; // [rsp+A0h] [rbp+50h] BYREF

  v4 = PmControlObject;
  IsRedundantPath = 0;
  Buffer = 0LL;
  *a3 = 0;
  v7 = *(_QWORD *)&GUID_NULL.Data1;
  v9 = *((_QWORD *)v4 + 8);
  Mbr = a2->Mbr;
  v13 = *(_QWORD *)GUID_NULL.Data4;
  v30 = 0;
  NewElement = 0;
  *(_DWORD *)a4 = 4;
  v28 = 0LL;
  PartitionId = 0LL;
  v14 = *(_QWORD *)&Mbr - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v14 )
    v14 = *(_QWORD *)a2->Gpt.DiskId.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v14 )
  {
    PartitionId = *(GUID *)&a2->Mbr.Signature;
    v15 = (struct _DEVICE_EXTENSION **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 304), &Buffer);
    if ( v15 )
    {
      IsRedundantPath = PmIsRedundantPath(a1, v15[2], &v30);
      if ( (IsRedundantPath & 0x80000000) == 0 && v30 )
        *(_DWORD *)a4 = 2;
      return IsRedundantPath;
    }
    v13 = *(_QWORD *)GUID_NULL.Data4;
    v7 = *(_QWORD *)&GUID_NULL.Data1;
  }
  else
  {
    *a3 = 1;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    PartitionCount = a2->PartitionCount;
    if ( (unsigned int)i >= PartitionCount )
      break;
    v19 = *(_QWORD *)&a2->PartitionEntry[i].Gpt.PartitionId.Data1 - v7;
    if ( !v19 )
      v19 = *(_QWORD *)a2->PartitionEntry[i].Gpt.PartitionId.Data4 - v13;
    if ( v19 )
    {
      v20 = *(_QWORD *)&a2->PartitionEntry[i].Gpt.PartitionId.Data1 - *(_QWORD *)&a2->Mbr;
      if ( !v20 )
        v20 = *(_QWORD *)a2->PartitionEntry[i].Gpt.PartitionId.Data4 - *(_QWORD *)a2->Gpt.DiskId.Data4;
      if ( !v20 )
        return IsRedundantPath;
      for ( j = (unsigned int)(i + 1); (unsigned int)j < PartitionCount; j = (unsigned int)(j + 1) )
      {
        v22 = *(_QWORD *)&a2->PartitionEntry[i].Gpt.PartitionId.Data1
            - *(_QWORD *)&a2->PartitionEntry[j].Gpt.PartitionId.Data1;
        if ( !v22 )
          v22 = *(_QWORD *)a2->PartitionEntry[i].Gpt.PartitionId.Data4
              - *(_QWORD *)a2->PartitionEntry[j].Gpt.PartitionId.Data4;
        if ( !v22 )
          return IsRedundantPath;
      }
      PartitionId = a2->PartitionEntry[i].Gpt.PartitionId;
      if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 304), &Buffer) )
        return IsRedundantPath;
      v13 = *(_QWORD *)GUID_NULL.Data4;
      v7 = *(_QWORD *)&GUID_NULL.Data1;
    }
    else
    {
      *a3 = 1;
    }
  }
  *(_DWORD *)a4 = 0;
  if ( !*a3 )
  {
    PartitionId = *(GUID *)&a2->Mbr.Signature;
    inserted = (struct _DEVICE_EXTENSION *)RtlInsertElementGenericTableAvl(
                                             (PRTL_AVL_TABLE)(v9 + 304),
                                             &Buffer,
                                             0x28u,
                                             &NewElement);
    if ( inserted )
    {
      v24 = (struct _DEVICE_EXTENSION *)((char *)a1 + 632);
      v25 = (struct _DEVICE_EXTENSION **)*((_QWORD *)a1 + 80);
      if ( *v25 != (struct _DEVICE_EXTENSION *)((char *)a1 + 632) )
LABEL_38:
        __fastfail(3u);
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        *(_QWORD *)inserted = v24;
        *((_QWORD *)inserted + 1) = v25;
        *v25 = inserted;
        *((_QWORD *)a1 + 80) = inserted;
        *((_QWORD *)inserted + 2) = a1;
        if ( (unsigned int)k >= a2->PartitionCount )
          break;
        PartitionId = a2->PartitionEntry[k].Gpt.PartitionId;
        inserted = (struct _DEVICE_EXTENSION *)RtlInsertElementGenericTableAvl(
                                                 (PRTL_AVL_TABLE)(v9 + 304),
                                                 &Buffer,
                                                 0x28u,
                                                 &NewElement);
        if ( !inserted )
          return (unsigned int)-1073741670;
        v25 = (struct _DEVICE_EXTENSION **)*((_QWORD *)a1 + 80);
        if ( *v25 != v24 )
          goto LABEL_38;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return IsRedundantPath;
}
