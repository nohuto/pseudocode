/*
 * XREFs of ??1DXGCONTEXT@@QEAA@XZ
 * Callers:
 *     ??_GDXGCONTEXT@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$DXGNODELIST@VADAPTER_DISPLAY@@VDXGPROTECTEDSESSION@@@@AEAA@XZ
 *     ??1DXGPRESENT@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyStagingBuffer@DXGPRESENT@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGCONTEXT::~DXGCONTEXT(DXGCONTEXT *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  DXGPRESENT *v4; // rcx
  void *v5; // rcx
  _QWORD *v6; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  void *v8; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v9; // rax
  void *v10; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v11; // rax
  DXGDEVICESYNCOBJECT *v12; // rcx
  struct DXGHWQUEUE **i; // rbx
  void *v14; // rcx
  unsigned int v15; // edx
  void *v16; // rbx

  WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 6), *(_QWORD *)(*((_QWORD *)this + 2) + 40LL));
  v2 = *((_QWORD *)this + 2);
  WdLogGlobalForLineNumber = 694;
  if ( !*(_BYTE *)(v2 + 72) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v2 + 136)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 696;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDevice()->IsDeviceLockExclusiveOwner()",
      696LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 697;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      697LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_BYTE *)this + 432) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 703;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_bDestroyed", 703LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = (DXGPRESENT *)*((_QWORD *)this + 19);
  if ( v4 )
  {
    DXGPRESENT::DestroyStagingBuffer(v4, *((struct _KTHREAD ***)this + 2));
    v16 = (void *)*((_QWORD *)this + 19);
    if ( v16 )
    {
      DXGPRESENT::~DXGPRESENT(*((void ***)this + 19));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
    }
    *((_QWORD *)this + 19) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 17);
  if ( v5 )
  {
    MmUnsecureVirtualMemory(v5);
    *((_QWORD *)this + 17) = 0LL;
  }
  v6 = (_QWORD *)((char *)this + 120);
  if ( *((_QWORD *)this + 16) )
  {
    if ( !*v6 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 737;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pPatchLocationTable != NULL",
        737LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    ExFreePoolWithTag(*((PVOID *)this + 16), 0);
    *((_QWORD *)this + 16) = 0LL;
  }
  if ( *v6 )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface((__int64)v5, v3);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))VirtualMemoryInterface + 2))(
      -1LL,
      (char *)this + 120,
      (char *)this + 112,
      0x8000LL);
    *v6 = 0LL;
    *((_DWORD *)this + 26) = 0;
    *((_QWORD *)this + 14) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 12);
  if ( v8 )
  {
    MmUnsecureVirtualMemory(v8);
    *((_QWORD *)this + 12) = 0LL;
  }
  if ( *((_QWORD *)this + 11) )
  {
    v9 = DxgkGetVirtualMemoryInterface((__int64)v8, v3);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))v9 + 2))(
      -1LL,
      (char *)this + 88,
      (char *)this + 80,
      0x8000LL);
    *((_QWORD *)this + 11) = 0LL;
    *((_DWORD *)this + 18) = 0;
    *((_QWORD *)this + 10) = 0LL;
  }
  if ( *((_QWORD *)this + 44) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 779;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_pCommandDmaBuffer", 779LL, 0LL, 0LL, 0LL, 0LL);
  }
  v10 = (void *)*((_QWORD *)this + 8);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *((_QWORD *)this + 8) = 0LL;
  }
  if ( *((_QWORD *)this + 7) )
  {
    v11 = DxgkGetVirtualMemoryInterface((__int64)v10, v3);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))v11 + 2))(
      -1LL,
      (char *)this + 56,
      (char *)this + 48,
      0x8000LL);
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v12 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 30);
  if ( v12 )
  {
    DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v12);
  }
  for ( i = (struct DXGHWQUEUE **)((char *)this + 400);
        *i != (struct DXGHWQUEUE *)i;
        DXGCONTEXT::DestroyHwQueue(this, *i, 0LL) )
  {
    ;
  }
  if ( *((DXGCONTEXT **)this + 42) != (DXGCONTEXT *)((char *)this + 336) )
  {
    WdLogSingleEntry5(0LL, 275LL, 44LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 813;
  }
  v14 = (void *)*((_QWORD *)this + 59);
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 'KgxD');
  }
  v15 = *((_DWORD *)this + 6);
  *((_QWORD *)this + 59) = 0LL;
  if ( v15 )
  {
    DXGPROCESS::FreeResourceHandleNoRefSafe(*(DXGPROCESS **)(*((_QWORD *)this + 2) + 40LL), v15);
    *((_DWORD *)this + 6) = 0;
  }
  DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>::~DXGNODELIST<ADAPTER_DISPLAY,DXGPROTECTEDSESSION>((_QWORD *)this + 50);
  *((_QWORD *)this + 2) = 0LL;
}
