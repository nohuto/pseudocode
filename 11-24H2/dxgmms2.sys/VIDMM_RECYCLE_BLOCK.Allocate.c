/*
 * XREFs of ?Allocate@VIDMM_RECYCLE_BLOCK@@QEAAJ_KE@Z
 * Callers:
 *     ?CreateBlockForType@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_BLOCK@@_KE@Z
 * Callees:
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     ?MapHostVirtualAddressToGuest@VIDMM_PROCESS@@QEAAJPEAX_KKKPEAPEAXPEA_K2@Z
 *     ?VidMmAllocateVirtualMemory@@YAJPEAPEAXPEA_KKK@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqqt_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_RECYCLE_BLOCK::Allocate(VIDMM_RECYCLE_BLOCK *this, ULONG_PTR a2, char a3)
{
  int *v3; // r10
  int v7; // ecx
  char v8; // bp
  char v9; // dl
  unsigned int v10; // r9d
  int v11; // eax
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // r8
  const wchar_t *v15; // r9
  int v17; // r9d
  int v18; // eax
  unsigned int v19; // r8d
  int v20; // eax
  __int64 v21; // rdi
  ULONG_PTR v22; // r8
  bool v23; // cl
  unsigned int *v24; // rdx
  __int64 v25; // rcx
  PVOID *v26; // r14
  int v27; // ebx
  __int64 CurrentPartitionHandle; // rax
  int v29; // ecx
  int Section; // eax
  NTSTATUS inserted; // eax
  NTSTATUS v32; // eax
  PVOID v33; // rcx
  __int64 v34; // r8
  PVOID *NewObject; // [rsp+20h] [rbp-58h]
  PVOID *NewObjecta; // [rsp+20h] [rbp-58h]
  PHANDLE Handle; // [rsp+28h] [rbp-50h]
  unsigned __int64 *v38; // [rsp+30h] [rbp-48h]
  void **v39; // [rsp+38h] [rbp-40h]
  ULONG_PTR v40; // [rsp+80h] [rbp+8h] BYREF
  ULONG_PTR ViewSize; // [rsp+88h] [rbp+10h] BYREF

  ViewSize = a2;
  v3 = (int *)*((_QWORD *)this + 4);
  v7 = *v3;
  v8 = *((_BYTE *)v3 + 16);
  v9 = *((_BYTE *)v3 + 17);
  if ( (unsigned int)(*v3 - 9) <= 1 )
  {
    *((_DWORD *)this + 32) = 0x800000;
    v10 = 1028;
    if ( *v3 == 10 )
    {
      v10 = 4;
    }
    v11 = VIDMM_PROCESS::MapHostVirtualAddressToGuest(
            *(VIDMM_PROCESS **)(*((_QWORD *)v3 + 1) + 8LL),
            0LL,
            a2,
            0x800000,
            v10,
            (void **)this + 14,
            (unsigned __int64 *)this + 15,
            (void **)this + 5);
    v12 = v11;
    if ( v11 < 0 )
    {
      _InterlockedIncrement(&dword_140082708);
      WdLogSingleEntry1(6LL, v11);
      WdLogGlobalForLineNumber = 6848;
LABEL_7:
      v15 = L"Couldn't allocate virtual memory range for the block. Status 0x%08X.\n";
LABEL_9:
      DxgkLogInternalTriageEvent(v13, 262145LL, v14, (__int64)v15, v12, 0LL, 0LL, 0LL);
      return (unsigned int)v12;
    }
    v21 = *((_QWORD *)this + 5);
    *((_BYTE *)this + 132) |= 1u;
LABEL_38:
    v22 = ViewSize;
    *((_QWORD *)this + 6) = v21 + ViewSize;
    goto LABEL_20;
  }
  if ( (unsigned int)(v7 - 3) <= 3 )
  {
    v40 = a2;
    v26 = (PVOID *)((char *)this + 56);
    v27 = ((v7 - 4) & 0xFFFFFFFD) != 0 ? 1208221696 : 134479872;
    CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
    v29 = v27 | 0x80000;
    v21 = 0LL;
    if ( !v8 )
    {
      v29 = v27;
    }
    LODWORD(Handle) = v29;
    LODWORD(NewObject) = 4;
    Section = MmCreateSection(
                (__int64)this + 56,
                0LL,
                0LL,
                (__int64)&v40,
                (__int64)NewObject,
                (__int64)Handle,
                CurrentPartitionHandle,
                0LL);
    v12 = Section;
    if ( Section < 0 )
    {
      _InterlockedIncrement(&dword_1400827C4);
      WdLogSingleEntry1(6LL, Section);
      v15 = L"Couldn't allocate a backing section for an allocation, Status = 0x%I64p";
      WdLogGlobalForLineNumber = 6942;
      goto LABEL_9;
    }
    ObfReferenceObject(*v26);
    inserted = ObInsertObject(*v26, 0LL, 0, 0, 0LL, (PHANDLE)this + 8);
    v12 = inserted;
    if ( inserted < 0 )
    {
      WdLogSingleEntry2(1LL, (__int64)*v26, inserted);
      v33 = *v26;
      NewObjecta = (PVOID *)*v26;
      WdLogGlobalForLineNumber = 6963;
      DxgkLogInternalTriageEvent(
        (__int64)v33,
        0x40000LL,
        v34,
        (__int64)L"Unable to insert section object 0x%I64p into handle table, Status = 0x%I64p",
        (__int64)NewObjecta,
        v12,
        0LL,
        0LL);
      return (unsigned int)v12;
    }
    if ( (unsigned int)(**((_DWORD **)this + 4) - 5) > 1 )
    {
      v22 = ViewSize;
      *((_QWORD *)this + 6) = ViewSize;
      *((_QWORD *)this + 5) = 0LL;
      goto LABEL_20;
    }
    v32 = MmMapViewInSystemSpace(*v26, (PVOID *)this + 5, &ViewSize);
    v12 = v32;
    if ( v32 < 0 )
    {
      _InterlockedIncrement(&dword_1400827C4);
      WdLogSingleEntry1(6LL, v32);
      v15 = L"Couldn't map view of section to kernel space. Status = 0x%I64x";
      WdLogGlobalForLineNumber = 6977;
      goto LABEL_9;
    }
    v21 = *((_QWORD *)this + 5);
    goto LABEL_38;
  }
  if ( v7 == 2 || (v17 = 1028, v7 == 8) )
  {
    v17 = 4;
  }
  v18 = 0x2000;
  *((_DWORD *)this + 32) = 0x2000;
  if ( v9 )
  {
    v18 = 2105344;
    *((_DWORD *)this + 32) = 2105344;
  }
  if ( v8 )
  {
    v18 |= 0x20400000u;
    *((_DWORD *)this + 32) = v18;
  }
  v19 = v18;
  if ( a3 && !v8 )
  {
    v19 = v18 | 0x800000;
    *((_DWORD *)this + 32) = v18 | 0x800000;
  }
  v20 = VidMmAllocateVirtualMemory((void **)this + 5, &ViewSize, v19, v17);
  v12 = v20;
  if ( v20 < 0 )
  {
    _InterlockedIncrement(&dword_140082708);
    WdLogSingleEntry1(6LL, v20);
    WdLogGlobalForLineNumber = 6894;
    goto LABEL_7;
  }
  v21 = *((_QWORD *)this + 5);
  v22 = ViewSize;
  v23 = (*((_DWORD *)this + 32) & 0x800000) != 0;
  *((_QWORD *)this + 6) = v21 + ViewSize;
  *((_BYTE *)this + 132) = *((_BYTE *)this + 132) & 0xFE | v23;
LABEL_20:
  if ( (byte_140082242 & 4) != 0 )
  {
    v24 = (unsigned int *)*((_QWORD *)this + 4);
    v25 = *v24;
    if ( (unsigned int)(v25 - 3) <= 3 )
    {
      v21 = *((_QWORD *)this + 7);
    }
    LODWORD(v39) = 1;
    LODWORD(v38) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v24 + 1) + 8LL) + 8LL);
    LODWORD(Handle) = *v24;
    McTemplateK0pxqqt_EtwWriteTransfer(v25, &EventCreateProcessAllocation, v22, v21, v22, Handle, v38, v39);
  }
  return 0LL;
}
