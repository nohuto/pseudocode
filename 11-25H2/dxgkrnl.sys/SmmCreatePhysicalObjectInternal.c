/*
 * XREFs of SmmCreatePhysicalObjectInternal
 * Callers:
 *     ?SysMmCreateContiguousMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAX@Z
 *     SmmCreatePhysicalObject
 *     SmmCreatePhysicalObjectForMdl
 * Callees:
 *     McTemplateK0xxqqtpqp_EtwWriteTransfer
 *     SmmAllocatePhysicalObject
 */

__int64 *__fastcall SmmCreatePhysicalObjectInternal(
        int a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        char a5,
        __int64 a6,
        int a7)
{
  __int64 *result; // rax
  __int64 v12; // r8
  __int64 *v13; // rbx
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rax
  _QWORD *v17; // rax
  volatile signed __int64 *v18; // rcx

  result = SmmAllocatePhysicalObject();
  v12 = 0LL;
  v13 = result;
  if ( result )
  {
    *((_DWORD *)result + 10) = 1;
    if ( ((a1 - 2) & 0xFFFFFFFC) != 0 || (v14 = 1, a1 == 4) )
    {
      v14 = 0;
    }
    *v13 = a2;
    v13[4] = 0LL;
    v15 = v14 | (2 * (a1 & 0xF | ((a5 & 1 | a5 & 2 | (4 * (a4 & 3))) << 8))) | (32 * (a7 & 0xF));
    v16 = *a3;
    v13[2] = a6;
    *((_DWORD *)v13 + 11) = v15;
    v13[1] = v16;
    v13[10] = 0LL;
    *((_DWORD *)v13 + 24) = 0;
    v13[11] = 0LL;
    if ( (v15 & 1) == 0 )
    {
      v13[7] = 0LL;
    }
    *((_DWORD *)v13 + 12) = 0;
    v17 = (_QWORD *)v13[3];
    if ( v17 )
    {
      v17[1] = v17;
      *v17 = v17;
      RtlCaptureStackBackTrace(4u, 0x10u, (PVOID *)(v13[3] + 16), 0LL);
    }
    _InterlockedAdd64(&qword_14016D788, *v13);
    v18 = (volatile signed __int64 *)&unk_14016D798;
    if ( (*((_DWORD *)v13 + 11) & 1) == 0 )
    {
      v18 = (volatile signed __int64 *)&unk_14016D790;
    }
    _InterlockedAdd64(v18, *v13);
    if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
    {
      McTemplateK0xxqqtpqp_EtwWriteTransfer(
        (__int64)v18,
        &CreatePhysicalObject,
        v12,
        a2,
        v13[1],
        a1,
        a4,
        a5 & 1,
        a6,
        a7,
        v13);
    }
    return v13;
  }
  return result;
}
