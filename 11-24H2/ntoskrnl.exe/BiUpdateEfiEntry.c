/*
 * XREFs of BiUpdateEfiEntry
 * Callers:
 *     BiCreateEfiEntry
 *     BiExportBcdObjects
 * Callees:
 *     BcdCloseObject
 *     BcdOpenObject
 *     BiAreBootEntriesEqual
 *     BiCreateMergedBootEntry
 *     BiGetElement
 *     BiLogMessage
 *     BiModifyBootEntry
 *     BiSpacesUpdatePhysicalDevicePath
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiUpdateEfiEntry(void *a1, const GUID *a2)
{
  PVOID v3; // r12
  WCHAR *v4; // r15
  void *v5; // r14
  NTSTATUS v6; // ebx
  int MergedBootEntry; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int updated; // eax
  _BOOT_ENTRY *v12; // rsi
  HANDLE BcdObjectHandle; // [rsp+30h] [rbp-30h] BYREF
  WCHAR *v14; // [rsp+38h] [rbp-28h] BYREF
  void *v15; // [rsp+40h] [rbp-20h] BYREF
  PVOID P; // [rsp+48h] [rbp-18h] BYREF
  PVOID v17[2]; // [rsp+50h] [rbp-10h] BYREF
  PVOID v18; // [rsp+A8h] [rbp+48h] BYREF
  int v19; // [rsp+B0h] [rbp+50h] BYREF
  int v20; // [rsp+B8h] [rbp+58h] BYREF

  LODWORD(v18) = 0;
  v19 = 0;
  v20 = 0;
  v3 = 0LL;
  P = 0LL;
  v4 = 0LL;
  v14 = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  v17[0] = 0LL;
  BcdObjectHandle = 0LL;
  v6 = BcdOpenObject(a1, a2 + 1, &BcdObjectHandle);
  if ( v6 < 0 )
  {
    goto LABEL_20;
  }
  BiGetElement(BcdObjectHandle, 0x12000004u, &P, &v18);
  if ( (a2[3].Data1 & 8) == 0 )
  {
    BiGetElement(BcdObjectHandle, 0x11000001u, &v14, &v19);
    updated = BiSpacesUpdatePhysicalDevicePath((const WCHAR **)&v14, v9, v10);
    if ( updated < 0 )
    {
      BiLogMessage(3LL, (__int64)L"BiSpacesUpdatePhysicalDevicePath failed %x", (unsigned int)updated);
    }
    BiGetElement(BcdObjectHandle, 0x12000002u, &v15, &v20);
    v4 = v14;
    v5 = v15;
  }
  v3 = P;
  v18 = *(PVOID *)a2[2].Data4;
  MergedBootEntry = BiCreateMergedBootEntry(v18, P, v4, v5, v17);
  v6 = MergedBootEntry;
  if ( MergedBootEntry == -1073741766 )
  {
    v6 = 0;
    goto LABEL_5;
  }
  if ( MergedBootEntry < 0 )
  {
    goto LABEL_20;
  }
  v12 = (_BOOT_ENTRY *)v17[0];
  if ( !BiAreBootEntriesEqual(v18, (PBOOT_ENTRY)v17[0]) )
  {
    v6 = BiModifyBootEntry(v12);
    if ( v6 < 0 )
    {
      ExFreePoolWithTag(v12, 'KDCB');
LABEL_20:
      BiLogMessage(4LL, (__int64)L"BiUpdateEfiEntry failed %x", (unsigned int)v6);
      goto LABEL_5;
    }
  }
  ExFreePoolWithTag(v18, 'KDCB');
  *(_QWORD *)a2[2].Data4 = v12;
LABEL_5:
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'KDCB');
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'KDCB');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'KDCB');
  }
  if ( BcdObjectHandle )
  {
    BcdCloseObject(BcdObjectHandle);
  }
  return (unsigned int)v6;
}
