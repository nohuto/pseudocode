/*
 * XREFs of ?PmQueryWmiDataBlock@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KKKPEAKKPEAE@Z @ 0x1400272D0
 * Callers:
 *     <none>
 * Callees:
 *     PmPerfCounterIdleUpdate @ 0x140003F90 (PmPerfCounterIdleUpdate.c)
 *     RtlStringCchPrintfW @ 0x1400047C0 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     memmove @ 0x1400128C0 (memmove.c)
 *     memset @ 0x140012BC0 (memset.c)
 */

NTSTATUS __fastcall PmQueryWmiDataBlock(
        _DEVICE_OBJECT *DeviceObject,
        struct _IRP *a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        ULONG a7,
        unsigned __int8 *a8)
{
  NTSTATUS v8; // r15d
  __int64 v9; // r14
  ULONG v11; // ebp
  __int64 v12; // rdi
  unsigned __int16 v13; // di
  int v14; // r12d
  __int64 v15; // r14
  ULONG64 v16; // rbx
  unsigned int i; // r8d
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp-E8h] BYREF
  unsigned int *v22; // [rsp+38h] [rbp-E0h]
  PIRP Irp; // [rsp+40h] [rbp-D8h]
  wchar_t pszDest[64]; // [rsp+50h] [rbp-C8h] BYREF

  v8 = 0;
  v9 = *((_QWORD *)DeviceObject + 8);
  Irp = a2;
  v22 = a6;
  memset(pszDest, 0, sizeof(pszDest));
  v11 = 0;
  if ( a3 || *(_DWORD *)(v9 + 168) == -1 )
  {
    v8 = -1073741163;
  }
  else if ( *(_BYTE *)(v9 + 704) )
  {
    RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\Harddisk%d\\Partition0");
    v12 = -1LL;
    do
      ++v12;
    while ( pszDest[v12] );
    v13 = 2 * v12;
    v11 = v13 + 90;
    if ( a7 < v11 )
    {
      v8 = -1073741789;
    }
    else
    {
      v14 = *(_DWORD *)(v9 + 168);
      v15 = *(_QWORD *)(v9 + 720);
      memset(a8, 0, 0x58uLL);
      KeWaitForSingleObject((PVOID)v15, Executive, 0, 0, 0LL);
      *((_DWORD *)a8 + 12) = *(_DWORD *)(v15 + 64);
      QpcTimeStamp = 0LL;
      v16 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      PmPerfCounterIdleUpdate(v15, v16, 0, 0);
      PmPerfCounterIdleUpdate(v15, v16, 0, 1);
      for ( i = 0; i < *(_DWORD *)(v15 + 60); *((_QWORD *)a8 + 4) += *(_QWORD *)(v19 + 40) )
      {
        v18 = i++;
        v19 = *(_QWORD *)(*(_QWORD *)(v15 + 72) + 8 * v18);
        *(_QWORD *)a8 += *(_QWORD *)v19;
        *((_QWORD *)a8 + 1) += *(_QWORD *)(v19 + 8);
        *((_DWORD *)a8 + 10) += *(_DWORD *)(v19 + 48);
        *((_DWORD *)a8 + 11) += *(_DWORD *)(v19 + 52);
        *((_DWORD *)a8 + 13) += *(_DWORD *)(v19 + 60);
        *((_QWORD *)a8 + 2) += *(_QWORD *)(v19 + 16);
        *((_QWORD *)a8 + 3) += *(_QWORD *)(v19 + 24);
      }
      *((_QWORD *)a8 + 7) = MEMORY[0xFFFFF78000000014];
      KeReleaseMutex((PRKMUTEX)v15, 0);
      *((_DWORD *)a8 + 16) = v14;
      *(_OWORD *)(a8 + 68) = *(_OWORD *)L"Partmgr ";
      *((_WORD *)a8 + 44) = v13;
      memmove(a8 + 90, pszDest, v13);
      *v22 = v11;
    }
  }
  else
  {
    v8 = -1073741823;
  }
  return WmiCompleteRequest(DeviceObject, Irp, v8, v11, 0);
}
