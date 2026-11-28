/*
 * XREFs of SiGetEfiSystemDevice @ 0x18034CD5C
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x18034B8B4 (SiGetFirmwareSystemPartition.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     SiGetDriveLayoutInformation @ 0x18034C090 (SiGetDriveLayoutInformation.c)
 *     SiIssueSynchronousIoctl @ 0x18034C5C0 (SiIssueSynchronousIoctl.c)
 *     RtlStringCbPrintfW @ 0x18034CB10 (RtlStringCbPrintfW.c)
 *     SiDisambiguateSystemDevice @ 0x18034CC78 (SiDisambiguateSystemDevice.c)
 *     SiGetEspFromFirmware @ 0x18034D23C (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x18034D6E8 (SiIsValidDiskDevice.c)
 */

__int64 __fastcall SiGetEfiSystemDevice(__int64 a1, __int64 a2, _QWORD *a3)
{
  bool v3; // r15
  wchar_t **v4; // rdi
  unsigned int v5; // r12d
  int v6; // r13d
  __int64 v7; // r8
  __int64 v8; // r9
  PVOID Heap; // r14
  NTSTATUS EspFromFirmware; // ebx
  ULONG v11; // esi
  SIZE_T i; // r8
  NTSTATUS DirectoryObject; // eax
  PVOID v14; // rsi
  wchar_t **v15; // rbx
  char *v16; // rcx
  int DriveLayoutInformation; // eax
  __int64 v18; // rdx
  int v19; // eax
  BOOLEAN RestartScan[8]; // [rsp+28h] [rbp-E0h]
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  PVOID P; // [rsp+50h] [rbp-B8h] BYREF
  ULONG Context[2]; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE FileHandle; // [rsp+60h] [rbp-A8h] BYREF
  wchar_t *v26; // [rsp+68h] [rbp-A0h]
  _QWORD *v27; // [rsp+70h] [rbp-98h]
  _QWORD ObjectAttributes[7]; // [rsp+78h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v30[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v32; // [rsp+E0h] [rbp-28h]
  __int128 v33; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v34; // [rsp+F8h] [rbp-10h]

  v3 = 0;
  v27 = a3;
  Context[0] = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  DestinationString = 0LL;
  memset(v30, 0, 12);
  v4 = 0LL;
  memset(&ObjectAttributes[1], 0, 44);
  v5 = 0;
  FileHandle = 0LL;
  v6 = 0;
  P = 0LL;
  v31 = 0LL;
  v26 = 0LL;
  Context[1] = 0;
  LODWORD(v22) = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x6AuLL);
  if ( !Heap )
  {
    EspFromFirmware = -1073741801;
    goto LABEL_55;
  }
  if ( (int)SiDisambiguateSystemDevice(&Context[1], &v22, v7, v8) >= 0 )
  {
    v14 = P;
    goto LABEL_47;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Device");
  LODWORD(ObjectAttributes[1]) = 48;
  ObjectAttributes[3] = &DestinationString;
  ObjectAttributes[2] = 0LL;
  LODWORD(ObjectAttributes[4]) = 64;
  *(_OWORD *)&ObjectAttributes[5] = 0LL;
  EspFromFirmware = NtOpenDirectoryObject(&FileHandle, 1u, (POBJECT_ATTRIBUTES)&ObjectAttributes[1]);
  if ( EspFromFirmware < 0 )
    goto LABEL_49;
  v11 = 4096;
  for ( i = 4096LL; ; i = v11 )
  {
    v4 = (wchar_t **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i);
    if ( !v4 )
    {
      EspFromFirmware = -1073741801;
      goto LABEL_49;
    }
    Context[0] = 0;
    DirectoryObject = NtQueryDirectoryObject(FileHandle, v4, v11, 0, 1u, Context, 0LL);
    EspFromFirmware = DirectoryObject;
    if ( DirectoryObject != 261 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    v11 += 4096;
  }
  if ( (int)(DirectoryObject + 0x80000000) >= 0 && DirectoryObject != -2147483622 )
  {
LABEL_49:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    v14 = P;
    goto LABEL_51;
  }
  if ( !*(_WORD *)v4 )
  {
LABEL_45:
    EspFromFirmware = -1073740718;
    goto LABEL_49;
  }
  v14 = P;
  v15 = v4 + 1;
  do
  {
    if ( (unsigned __int8)SiIsValidDiskDevice(*v15, v15[2]) )
    {
      RtlStringCbPrintfW((wchar_t *)Heap, 0x6AuLL, L"\\Device\\%s\\Partition%lu", *v15, 0LL);
      v32 = 0LL;
      v31 = 0LL;
      if ( (int)SiIssueSynchronousIoctl((const WCHAR *)Heap, 0x700010u, 0LL, 0, &v31, 0x18u) < 0 || DWORD1(v31) != 2 )
      {
        *(_QWORD *)((char *)v30 + 4) = 0LL;
        LODWORD(v30[0]) = 1;
        v33 = 0LL;
        v34 = 0LL;
        if ( (int)SiIssueSynchronousIoctl((const WCHAR *)Heap, 0x2D1400u, v30, 0xCu, &v33, 0x20u) >= 0 )
        {
          if ( BYTE8(v34) == 15 )
          {
            v3 = 0;
            goto LABEL_37;
          }
          v3 = BYTE8(v34) == 16;
        }
        if ( v14 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          P = 0LL;
        }
        DriveLayoutInformation = SiGetDriveLayoutInformation((const WCHAR *)Heap, &P);
        v14 = P;
        if ( DriveLayoutInformation >= 0 && *(_DWORD *)P == 1 && *((_DWORD *)P + 1) )
        {
          v18 = *((unsigned int *)P + 1);
          v16 = (char *)P + 72;
          do
          {
            if ( *((_QWORD *)v16 + 1) == *(_QWORD *)&PARTITION_SYSTEM_GUID.Data1
              && *((_QWORD *)v16 + 2) == *(_QWORD *)PARTITION_SYSTEM_GUID.Data4 )
            {
              if ( !v5 || !v6 && v3 )
              {
                v26 = *v15;
                LODWORD(v22) = *(_DWORD *)v16;
              }
              ++v5;
              if ( v3 )
                ++v6;
            }
            v16 += 144;
            --v18;
          }
          while ( v18 );
        }
        v3 = 0;
      }
    }
LABEL_37:
    v15 += 4;
  }
  while ( *((_WORD *)v15 - 4) );
  if ( !v5 )
    goto LABEL_45;
  if ( v5 <= 1 || v6 == 1 )
  {
    if ( v26 )
    {
      v19 = RtlStringCbPrintfW((wchar_t *)Heap, 0x6AuLL, L"\\Device\\%s\\Partition%lu");
      goto LABEL_48;
    }
LABEL_47:
    *(_DWORD *)RestartScan = v22;
    v19 = RtlStringCbPrintfW(
            (wchar_t *)Heap,
            0x6AuLL,
            L"\\Device\\Harddisk%lu\\Partition%lu",
            Context[1],
            *(_QWORD *)RestartScan);
LABEL_48:
    EspFromFirmware = v19;
    if ( v19 >= 0 )
      goto LABEL_50;
    goto LABEL_49;
  }
  EspFromFirmware = SiGetEspFromFirmware(v16, Heap);
  if ( EspFromFirmware < 0 )
  {
    EspFromFirmware = -1073740719;
    goto LABEL_49;
  }
LABEL_50:
  *v27 = Heap;
LABEL_51:
  if ( v14 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
LABEL_55:
  if ( FileHandle )
    NtClose(FileHandle);
  return (unsigned int)EspFromFirmware;
}
