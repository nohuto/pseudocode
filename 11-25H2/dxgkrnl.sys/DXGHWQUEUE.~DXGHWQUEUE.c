/*
 * XREFs of ??1DXGHWQUEUE@@IEAA@XZ
 * Callers:
 *     ??_GDXGHWQUEUE@@IEAAPEAXI@Z
 * Callees:
 *     ??_GDXGDEVICESYNCOBJECT@@QEAAPEAXI@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGHWQUEUE::~DXGHWQUEUE(DXGHWQUEUE *this)
{
  void *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  DXGDEVICESYNCOBJECT *v6; // rcx
  DXGDEVICESYNCOBJECT *v7; // rcx
  DXGDEVICESYNCOBJECT *v8; // rcx
  unsigned int v9; // edx
  ULONG_PTR NumberOfBytes; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 112) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 32;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"_DestroyedCoreState", 32LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_QWORD *)this + 18) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 33;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"_Doorbell == nullptr", 33LL, 0LL, 0LL, 0LL, 0LL);
  }
  v2 = (void *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    NumberOfBytes = 4096LL;
    MmRotatePhysicalView(v2, &NumberOfBytes, 0LL, MmToRegularMemoryNoCopy, 0LL, 0LL);
    v11 = 4096LL;
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v4, v3);
    (*((void (__fastcall **)(__int64, char *, __int64 *, __int64))VirtualMemoryInterface + 2))(
      -1LL,
      (char *)this + 120,
      &v11,
      0x8000LL);
  }
  v6 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 9);
  if ( v6 )
  {
    DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v6);
  }
  v7 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 11);
  if ( v7 )
  {
    DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v7);
  }
  v8 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 6);
  if ( v8 )
  {
    DXGDEVICESYNCOBJECT::`scalar deleting destructor'(v8);
  }
  v9 = *((_DWORD *)this + 6);
  if ( v9 )
  {
    DXGPROCESS::FreeResourceHandleNoRefSafe(*(DXGPROCESS **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 40LL), v9);
  }
  *((_QWORD *)this + 2) = 0LL;
}
