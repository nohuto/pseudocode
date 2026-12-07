/*
 * XREFs of PopFxRegisterDevice
 * Callers:
 *     PoFxEnableDStateReporting
 *     PoFxRegisterDevice
 *     PoFxRegisterPrimaryDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetAttachedDeviceReferenceWithTag
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PopFxActivateComponent
 *     PopFxAssignDeviceToDevNode
 *     PopFxBugCheck
 *     PopFxDereferenceDevice
 *     PopFxGetParentFxDevice
 *     PopFxIdleComponent
 *     PopFxInsertDevice
 *     PopFxInsertDeviceRelation
 *     PopFxRegisterDeviceWorker
 *     PopFxTraceDeviceRegistration
 *     PopGenerateDeviceFriendlyName
 */

__int64 __fastcall PopFxRegisterDevice(
        _QWORD *Object,
        __int128 *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        UNICODE_STRING **a7)
{
  PVOID Pool2; // r14
  __int64 v9; // r12
  _QWORD *DeviceAttachmentBaseRefWithTag; // r13
  int v11; // ebx
  wchar_t *AttachedDeviceReferenceWithTag; // r15
  __int64 v13; // rdi
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __int64 ParentFxDevice; // rax
  ULONG_PTR v17; // rsi
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  UNICODE_STRING *v22; // [rsp+50h] [rbp-18h] BYREF

  Pool2 = 0LL;
  v22 = 0LL;
  v9 = 0LL;
  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag((__int64)Object, 0x78466F50u);
  if ( DeviceAttachmentBaseRefWithTag )
  {
    AttachedDeviceReferenceWithTag = (wchar_t *)IoGetAttachedDeviceReferenceWithTag(Object, 'xFoP');
    if ( !AttachedDeviceReferenceWithTag )
    {
      v11 = -1073741811;
      goto LABEL_32;
    }
    v13 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
    if ( v13 )
    {
      _m_prefetchw((const void *)(v13 + 296));
      v14 = *(_DWORD *)(v13 + 296);
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange((volatile signed __int32 *)(v13 + 296), v14, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 1) != 0 )
      {
        ParentFxDevice = PopFxGetParentFxDevice(v13);
        v17 = ParentFxDevice;
        if ( !ParentFxDevice
          || (v18 = *(_DWORD *)(ParentFxDevice + 952), v18 == -1)
          || (v9 = *(_QWORD *)(*(_QWORD *)(v17 + 872) + 8LL * v18),
              PopFxActivateComponent(v17, v9, 1LL, 0),
              (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'MXFP')) != 0LL) )
        {
          v11 = PopFxRegisterDeviceWorker(
                  *(_QWORD *)(v13 + 144),
                  (UNICODE_STRING *)(v13 + 128),
                  a2,
                  a3,
                  a4,
                  a5,
                  *((_BYTE *)AttachedDeviceReferenceWithTag + 76) + 1,
                  a6,
                  &v22);
          if ( v11 >= 0 )
          {
            *(_QWORD *)&v22[3].Length = v13;
            if ( *(_QWORD *)(v13 + 80) )
            {
              PopFxBugCheck(0x600uLL, *(_QWORD *)(v13 + 32), 0LL, 0LL);
            }
            PopGenerateDeviceFriendlyName(v13, 1, v22 + 77);
            PopFxAssignDeviceToDevNode(v13, (__int64)v22);
            ObfReferenceObjectWithTag(Object, 'xFoP');
            *(_QWORD *)&v22[6].Length = Object;
            v22[6].Buffer = AttachedDeviceReferenceWithTag;
            if ( (*(_DWORD *)&v22[54].Length & 1) == 0 && Pool2 )
            {
              PopFxInsertDeviceRelation(v9, (__int64)v22, 2, (__int64)Pool2);
              Pool2 = 0LL;
              v9 = 0LL;
            }
            PopFxTraceDeviceRegistration((__int64)v22, 0);
            PopFxInsertDevice(v20, v19, v22);
            AttachedDeviceReferenceWithTag = 0LL;
            DeviceAttachmentBaseRefWithTag = 0LL;
            v11 = 0;
          }
          else
          {
            v22 = 0LL;
          }
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 'MXFP');
          }
        }
        else
        {
          v11 = -1073741670;
        }
        if ( v9 )
        {
          PopFxIdleComponent(v17, *(unsigned int *)(v9 + 16), 2, 0LL);
        }
        if ( v17 )
        {
          PopFxDereferenceDevice(v17, 6);
        }
        if ( !AttachedDeviceReferenceWithTag )
        {
LABEL_31:
          if ( !DeviceAttachmentBaseRefWithTag )
          {
            goto LABEL_33;
          }
LABEL_32:
          ObfDereferenceObjectWithTag(DeviceAttachmentBaseRefWithTag, 'xFoP');
          goto LABEL_33;
        }
      }
      else
      {
        v11 = -1073741661;
      }
    }
    else
    {
      v11 = -1073741811;
    }
    ObfDereferenceObjectWithTag(AttachedDeviceReferenceWithTag, 'xFoP');
    goto LABEL_31;
  }
  v11 = -1073741811;
LABEL_33:
  *a7 = v22;
  return (unsigned int)v11;
}
