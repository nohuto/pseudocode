/*
 * XREFs of ?PmCheckIdsMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x1400237DC
 * Callers:
 *     ?PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x14000CA68 (-PmCheckIds@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_.c)
 * Callees:
 *     ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x1400238F4 (-PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z.c)
 */

__int64 __fastcall PmCheckIdsMbr(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        unsigned __int8 *a3,
        enum _DISK_OFFLINE_REASON *a4)
{
  PDEVICE_OBJECT v4; // rax
  int IsRedundantPath; // ebx
  __int64 v8; // rsi
  DWORD Signature; // eax
  struct _DEVICE_EXTENSION **v11; // rax
  struct _DEVICE_EXTENSION *inserted; // rax
  struct _DEVICE_EXTENSION **v13; // rdx
  __int64 Buffer; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+28h] [rbp-28h]
  __int128 v17; // [rsp+38h] [rbp-18h]
  unsigned __int8 v18; // [rsp+88h] [rbp+38h] BYREF
  BOOLEAN NewElement; // [rsp+90h] [rbp+40h] BYREF

  v4 = PmControlObject;
  IsRedundantPath = 0;
  Buffer = 0LL;
  *(_DWORD *)a4 = 0;
  v18 = 0;
  v8 = *((_QWORD *)v4 + 8);
  Signature = a2->Mbr.Signature;
  NewElement = 0;
  *a3 = 0;
  v16 = 0LL;
  v17 = 0LL;
  if ( Signature )
  {
    LODWORD(v17) = Signature;
    v11 = (struct _DEVICE_EXTENSION **)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v8 + 200), &Buffer);
    if ( v11 )
    {
      IsRedundantPath = PmIsRedundantPath(a1, v11[2], &v18);
      if ( IsRedundantPath >= 0 )
        *(_DWORD *)a4 = v18 != 0 ? 2 : 4;
    }
    else
    {
      LODWORD(v17) = a2->Mbr.Signature;
      inserted = (struct _DEVICE_EXTENSION *)RtlInsertElementGenericTableAvl(
                                               (PRTL_AVL_TABLE)(v8 + 200),
                                               &Buffer,
                                               0x28u,
                                               &NewElement);
      if ( inserted )
      {
        v13 = (struct _DEVICE_EXTENSION **)*((_QWORD *)a1 + 78);
        if ( *v13 != (struct _DEVICE_EXTENSION *)((char *)a1 + 616) )
          __fastfail(3u);
        *(_QWORD *)inserted = (char *)a1 + 616;
        *((_QWORD *)inserted + 1) = v13;
        *v13 = inserted;
        *((_QWORD *)a1 + 78) = inserted;
        *((_QWORD *)inserted + 2) = a1;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    *a3 = 1;
  }
  return (unsigned int)IsRedundantPath;
}
