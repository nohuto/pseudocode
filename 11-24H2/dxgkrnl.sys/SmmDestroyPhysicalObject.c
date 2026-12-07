/*
 * XREFs of SmmDestroyPhysicalObject
 * Callers:
 *     ?SysMmCreateContiguousMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAX@Z
 *     ?SysMmCreateMdlPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@IQEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@_NPEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAU_MDL@@@Z
 *     ?SysMmUnreferencePhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@@Z
 *     SmmCreatePhysicalObject
 *     SmmCreatePhysicalObjectForMdl
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     McTemplateK0xxqqtpqp_EtwWriteTransfer
 */

void __fastcall SmmDestroyPhysicalObject(ULONG_PTR *a1, char a2)
{
  PVOID *v2; // rdi
  _DWORD *v4; // rsi
  unsigned __int64 v6; // rcx
  volatile signed __int64 *v7; // rax
  void *v8; // rcx
  unsigned int v9; // [rsp+28h] [rbp-40h]
  unsigned int v10; // [rsp+30h] [rbp-38h]

  v2 = (PVOID *)(a1 + 1);
  v4 = (_DWORD *)a1 + 11;
  if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
  {
    v10 = (*v4 >> 11) & 3;
    v9 = (*v4 >> 1) & 0xF;
    McTemplateK0xxqqtpqp_EtwWriteTransfer(
      v10,
      &DestroyPhysicalObject,
      v9,
      *a1,
      *v2,
      v9,
      v10,
      (*v4 >> 9) & 1,
      a1[2],
      (*v4 >> 5) & 0xF,
      a1);
  }
  if ( a2 )
  {
    v6 = (unsigned int)*v4;
    if ( (v6 & 0x200) == 0 )
    {
      if ( (((unsigned int)v6 >> 1) & 0xF) == 1 )
      {
        ObfDereferenceObject(*v2);
      }
      else if ( (((unsigned int)v6 >> 1) & 0xF) == 2 )
      {
        MmFreePagesFromMdl((PMDL)*v2);
        if ( (*v4 & 0x400) == 0 )
        {
          ExFreePoolWithTag(*v2, 0);
        }
        *v2 = 0LL;
      }
      else if ( (((unsigned int)v6 >> 1) & 0xF) != 3 )
      {
        if ( (((unsigned int)v6 >> 1) & 0xF) == 4 )
        {
          ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v2, a1, 0x8000u);
        }
        else if ( (((unsigned int)v6 >> 1) & 0xF) == 5 )
        {
          MmFreeContiguousMemory(*v2);
        }
        else
        {
          WdLogSingleEntry5(0LL, 484LL, 1LL, (__int64)a1, (v6 >> 1) & 0xF, 0LL);
          WdLogGlobalForLineNumber = 495;
        }
      }
    }
  }
  _InterlockedAdd64(&qword_14016C808, -(__int64)*a1);
  v7 = (volatile signed __int64 *)&unk_14016C818;
  if ( (*v4 & 1) == 0 )
  {
    v7 = (volatile signed __int64 *)&unk_14016C810;
  }
  _InterlockedAdd64(v7, -(__int64)*a1);
  v8 = (void *)a1[3];
  if ( v8 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
}
