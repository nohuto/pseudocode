/*
 * XREFs of ?Initialize@CBufferCollectionResource@DirectComposition@@IEAAJPEAPEAX_KU_LUID@@@Z
 * Callers:
 *     ?ObjectInit@BufferCollectionObject@DirectComposition@@KAJPEAUCompositionObject@@PEAXPEAPEAVICompositionObject@@@Z
 * Callees:
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     Feature_Capture_EmptyBufferCollectionAllocFix__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     GreDxgkGetSharedAllocationObjectType
 */

__int64 __fastcall DirectComposition::CBufferCollectionResource::Initialize(
        DirectComposition::CBufferCollectionResource *this,
        void **a2,
        unsigned __int64 a3,
        struct _LUID a4)
{
  NTSTATUS v8; // esi
  __int64 v9; // rbp
  char *v10; // rdi
  __int64 v11; // rcx
  PVOID v12; // rcx
  _OBJECT_TYPE *SharedAllocationObjectType; // rax
  void *v14; // rcx
  PVOID *v15; // rbx
  PVOID Object; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0;
  v9 = 0LL;
  KeEnterCriticalRegion();
  v10 = 0LL;
  if ( (unsigned int)Feature_Capture_EmptyBufferCollectionAllocFix__private_IsEnabledDeviceUsageNoInline() && !a3 )
  {
LABEL_12:
    *((_QWORD *)this + 3) = a3;
    *((_QWORD *)this + 2) = v10;
    *((struct _LUID *)this + 4) = a4;
    *((_BYTE *)this + 8) = 1;
    goto LABEL_13;
  }
  v10 = (char *)Win32AllocPoolWithQuotaImpl(v11, 8 * a3, 0x66624344u);
  if ( v10 )
  {
    while ( (unsigned int)v9 < a3 )
    {
      SharedAllocationObjectType = (_OBJECT_TYPE *)GreDxgkGetSharedAllocationObjectType((__int64)v12);
      v14 = a2[v9];
      Object = 0LL;
      v8 = ObReferenceObjectByHandle(v14, 0xF0001u, SharedAllocationObjectType, 1, &Object, 0LL);
      if ( v8 < 0 )
      {
        if ( (_DWORD)v9 )
        {
          v15 = (PVOID *)v10;
          do
          {
            ObfDereferenceObject(*v15++);
            --v9;
          }
          while ( v9 );
        }
        GreDeleteFastMutex(v10);
        goto LABEL_13;
      }
      v12 = Object;
      *(_QWORD *)&v10[8 * v9] = Object;
      v9 = (unsigned int)(v9 + 1);
    }
    goto LABEL_12;
  }
  v8 = STATUS_NO_MEMORY;
LABEL_13:
  KeLeaveCriticalRegion();
  return (unsigned int)v8;
}
