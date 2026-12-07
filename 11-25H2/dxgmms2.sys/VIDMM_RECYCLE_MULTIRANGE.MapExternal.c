/*
 * XREFs of ?MapExternal@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAX_K@Z
 * Callers:
 *     ?MapViewOfAllocationExternal@VIDMM_RECYCLE_HEAP_MGR@@UEAAPEAXPEAUVIDMM_HEAP_ALLOC@@_K@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_RECYCLE_MULTIRANGE::MapExternal(VIDMM_RECYCLE_MULTIRANGE *this, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rdi
  __int64 v4; // rbp
  _DWORD *v6; // rax
  __int64 v7; // r15
  int v8; // esi
  __int64 CurrentProcess; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v11; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // [rsp+90h] [rbp+8h] BYREF
  __int64 v17; // [rsp+98h] [rbp+10h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 10);
  v3 = 0LL;
  v4 = *((_QWORD *)this + 6);
  v18 = a2;
  v16 = v4;
  v6 = *(_DWORD **)(v2 + 32);
  v7 = *(_QWORD *)(v2 + 56);
  v17 = 0LL;
  v8 = ((*v6 - 4) & 0xFFFFFFFD) != 0 ? 1028 : 4;
  if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
  {
    v11 = -1073741823;
    goto LABEL_6;
  }
  CurrentProcess = PsGetCurrentProcess(this, a2, -((*v6 - 4) & 0xFFFFFFFD), v2);
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
  v11 = (*((__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, int))VirtualMemoryInterface
         + 3))(
          v7,
          CurrentProcess,
          &v17,
          0LL,
          a2,
          &v16,
          &v18,
          2,
          0,
          v8);
  if ( v11 < 0 )
  {
LABEL_6:
    _InterlockedIncrement(&dword_140082780);
    v13 = v11;
    WdLogSingleEntry2(6LL, 1LL, v11);
    WdLogGlobalForLineNumber = 987;
    DxgkLogInternalTriageEvent(
      v14,
      262145LL,
      v15,
      (__int64)L"Failed to map the allocation view to the user space. UserModeOnly: 0x%I64x Status: 0x%I64x",
      1LL,
      v13,
      0LL,
      0LL);
    return v3;
  }
  return v17 + v4 - v16;
}
