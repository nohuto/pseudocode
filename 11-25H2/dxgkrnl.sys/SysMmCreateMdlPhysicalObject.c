/*
 * XREFs of ?SysMmCreateMdlPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@IQEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@_NPEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAU_MDL@@@Z
 * Callers:
 *     DxgkAllocatePagesForMdlCB
 *     DxgkCreatePhysicalMemoryObjectCB
 *     SysMmTestCreateMdlPhysicalObject
 * Callees:
 *     ?SmmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     McTemplateK0xxqqtpqp_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     SmmAllocatePhysicalObject
 *     SmmDestroyPhysicalObject
 */

__int64 __fastcall SysMmCreateMdlPhysicalObject(
        struct SYSMM_ADAPTER *a1,
        SIZE_T a2,
        PHYSICAL_ADDRESS a3,
        PHYSICAL_ADDRESS a4,
        PHYSICAL_ADDRESS SkipBytes,
        MEMORY_CACHING_TYPE CacheType,
        int a7,
        __int64 a8,
        int a9,
        unsigned __int8 a10,
        __int64 *a11,
        __int64 *a12,
        _MDL **a13)
{
  PMDL PagesForMdl; // rax
  __int64 v16; // rbx
  _MDL *v17; // rbp
  __int64 ByteCount; // r13
  _QWORD *PhysicalObject; // rax
  __int64 v20; // rdi
  int v21; // edx
  __int64 v22; // r8
  _QWORD *v23; // rax
  volatile signed __int64 *v24; // rcx
  int v25; // eax
  unsigned int v26; // esi
  __int64 result; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 Flags; // [rsp+28h] [rbp-60h]

  if ( (a2 & 0xFFF) != 0 )
  {
    WdLogSingleEntry1(3LL, a2);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1226;
  }
  else
  {
    PagesForMdl = MmAllocatePagesForMdlEx(a3, a4, SkipBytes, a2, CacheType, a7 | 4u);
    v16 = 0LL;
    v17 = PagesForMdl;
    if ( PagesForMdl )
    {
      ByteCount = PagesForMdl->ByteCount;
      PhysicalObject = SmmAllocatePhysicalObject();
      v20 = (__int64)PhysicalObject;
      if ( PhysicalObject )
      {
        v21 = a9;
        v22 = a8;
        *((_DWORD *)PhysicalObject + 10) = 1;
        *PhysicalObject = ByteCount;
        PhysicalObject[1] = v17;
        PhysicalObject[2] = a8;
        PhysicalObject[4] = 0LL;
        *((_DWORD *)PhysicalObject + 11) = (32 * (a9 & 0xF | (32 * (a10 | (2 * (CacheType & 3)))))) | 5;
        PhysicalObject[10] = 0LL;
        *((_DWORD *)PhysicalObject + 24) = 0;
        PhysicalObject[11] = 0LL;
        *((_DWORD *)PhysicalObject + 12) = 0;
        v23 = (_QWORD *)PhysicalObject[3];
        if ( v23 )
        {
          v23[1] = v23;
          *v23 = v23;
          RtlCaptureStackBackTrace(4u, 0x10u, (PVOID *)(*(_QWORD *)(v20 + 24) + 16LL), 0LL);
          v21 = a9;
          v22 = a8;
        }
        _InterlockedAdd64(&qword_14016D788, *(_QWORD *)v20);
        v24 = (volatile signed __int64 *)&unk_14016D798;
        if ( (*(_DWORD *)(v20 + 44) & 1) == 0 )
        {
          v24 = (volatile signed __int64 *)&unk_14016D790;
        }
        _InterlockedAdd64(v24, *(_QWORD *)v20);
        if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
        {
          LODWORD(Flags) = 2;
          McTemplateK0xxqqtpqp_EtwWriteTransfer(
            (__int64)v24,
            &CreatePhysicalObject,
            v22,
            ByteCount,
            *(_QWORD *)(v20 + 8),
            Flags,
            CacheType,
            0,
            v22,
            v21,
            v20);
        }
        if ( !a1 )
        {
          goto LABEL_13;
        }
        v25 = SmmOpenPhysicalObject((struct SYSMM_PHYSICAL_OBJECT *)v20, a1);
        v26 = v25;
        if ( v25 >= 0 )
        {
          v16 = v20 + 64;
LABEL_13:
          *a12 = v16;
          *a11 = v20;
          *a13 = v17;
          return 0LL;
        }
        WdLogSingleEntry3(3LL, v20, (__int64)a1, v25);
        WdLogGlobalForLineNumber = 667;
        SmmDestroyPhysicalObject((ULONG_PTR *)v20, 0);
      }
      else
      {
        *a11 = 0LL;
        v26 = -1073741801;
        *a12 = 0LL;
      }
      MmFreePagesFromMdl(v17);
      ExFreePoolWithTag(v17, 0);
    }
    else
    {
      _InterlockedIncrement(&dword_14016D7C4);
      WdLogSingleEntry2(6LL, a2, CacheType);
      WdLogGlobalForLineNumber = 1250;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v29,
          v28,
          v30,
          0LL,
          1,
          -1,
          L"Failed to allocate MDL from MmAllocatePagesForMdlEx, Size=%I64u, CacheType=%u",
          a2,
          CacheType,
          0,
          0,
          0);
      }
      v26 = -1073741801;
    }
    result = v26;
    *a11 = 0LL;
    *a12 = 0LL;
    *a13 = 0LL;
  }
  return result;
}
