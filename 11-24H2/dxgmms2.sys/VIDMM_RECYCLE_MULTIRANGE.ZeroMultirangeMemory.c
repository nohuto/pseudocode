/*
 * XREFs of ?ZeroMultirangeMemory@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callers:
 *     ?ZeroIfNeeded@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?VidMmUnmapView@@YAXPEAU_EPROCESS@@PEAX@Z
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     FastZeroMemory
 */

void __fastcall VIDMM_RECYCLE_MULTIRANGE::ZeroMultirangeMemory(VIDMM_RECYCLE_MULTIRANGE *this)
{
  struct _EPROCESS *v2; // rdi
  char *v3; // r15
  PVOID v4; // r12
  char *v5; // r13
  unsigned __int64 v6; // r14
  __int64 v7; // rdx
  int v8; // ecx
  __int64 v9; // rbx
  char v10; // r13
  size_t v11; // rdx
  __m128i *v12; // rcx
  __int64 v13; // r8
  int v14; // edx
  __int64 v15; // rcx
  int v16; // eax
  __int64 CurrentProcess; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  NTSTATUS v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  PVOID Section; // [rsp+60h] [rbp-58h]
  __int64 v26; // [rsp+68h] [rbp-50h]
  unsigned __int64 v27[9]; // [rsp+70h] [rbp-48h] BYREF
  char v28; // [rsp+C0h] [rbp+8h]
  ULONG_PTR ViewSize; // [rsp+C8h] [rbp+10h] BYREF
  PVOID MappedBase; // [rsp+D0h] [rbp+18h] BYREF
  char *v31; // [rsp+D8h] [rbp+20h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = (char *)*((_QWORD *)this + 4);
  v6 = *((_QWORD *)this + 5) - (_QWORD)v5;
  v26 = v6;
  v28 = 0;
  v7 = *((_QWORD *)this + 10);
  v8 = **(_DWORD **)(v7 + 32);
  if ( (unsigned int)(v8 - 3) > 3 || (unsigned int)(v8 - 5) <= 1 )
  {
    v3 = v5;
    goto LABEL_4;
  }
  v16 = 4;
  if ( v8 != 4 )
  {
    v16 = 1028;
  }
  LODWORD(ViewSize) = v16;
  Section = *(PVOID *)(v7 + 56);
  v27[0] = v6;
  v31 = v5;
  MappedBase = 0LL;
  if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
  {
    LODWORD(v6) = -1073741823;
LABEL_32:
    _InterlockedIncrement(&dword_1400827C0);
    WdLogSingleEntry2(6LL, 0LL, (int)v6);
    WdLogGlobalForLineNumber = 987;
    DxgkLogInternalTriageEvent(
      v20,
      262145LL,
      v21,
      (__int64)L"Failed to map the allocation view to the user space. UserModeOnly: 0x%I64x Status: 0x%I64x",
      0LL,
      (int)v6,
      0LL,
      0LL);
    ViewSize = 0LL;
    v22 = MmMapViewInSystemSpace(Section, &MappedBase, &ViewSize);
    v6 = v22;
    if ( v22 < 0 )
    {
      _InterlockedIncrement(&dword_1400827C0);
      WdLogSingleEntry1(6LL, v22);
      WdLogGlobalForLineNumber = 1012;
      DxgkLogInternalTriageEvent(
        v23,
        262145LL,
        v24,
        (__int64)L"Failed to map the allocation view to the system space. Status: 0x%I64x",
        v6,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v28 = 1;
      v4 = MappedBase;
      v3 = &v5[(_QWORD)MappedBase];
    }
    goto LABEL_21;
  }
  CurrentProcess = PsGetCurrentProcess();
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
  LODWORD(v6) = (*((__int64 (__fastcall **)(PVOID, __int64, PVOID *, _QWORD, unsigned __int64, char **, unsigned __int64 *, int, _DWORD, _DWORD))VirtualMemoryInterface
                 + 3))(
                  Section,
                  CurrentProcess,
                  &MappedBase,
                  0LL,
                  v6,
                  &v31,
                  v27,
                  2,
                  0,
                  ViewSize);
  if ( (v6 & 0x80000000) != 0LL )
  {
    goto LABEL_32;
  }
  v4 = MappedBase;
  v3 = (char *)MappedBase + v5 - v31;
LABEL_21:
  if ( (v6 & 0x80000000) != 0LL )
  {
    MappedBase = 0LL;
    WdLogSingleEntry5(
      3LL,
      v26,
      *((_QWORD *)this + 4),
      *((_QWORD *)this + 10),
      (int)v6,
      **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 10) + 32LL) + 8LL) + 8LL));
    WdLogGlobalForLineNumber = 2531;
    return;
  }
  v6 = v26;
LABEL_4:
  v9 = *((_QWORD *)this + 8);
  v10 = 0;
  while ( !v10 )
  {
    if ( *(_DWORD *)(v9 + 80) == 3 && *(_BYTE *)(v9 + 84) )
    {
      v11 = *(_QWORD *)(v9 + 40) - *(_QWORD *)(v9 + 32);
      v12 = (__m128i *)&v3[*(_QWORD *)(v9 + 32) - *((_QWORD *)this + 4)];
      v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 10) + 32LL) + 8LL) + 8LL);
      *(_QWORD *)(v13 + 208) += v11;
      FastZeroMemory(v12, v11);
    }
    if ( v9 == *((_QWORD *)this + 9) )
    {
      v10 = 1;
    }
    else
    {
      v15 = *(_QWORD *)(v9 + 120);
      if ( v15 == *(_QWORD *)(v9 + 72) + 72LL )
      {
        v9 = 0LL;
      }
      else
      {
        v9 = v15 - 120;
      }
    }
  }
  v14 = **(_DWORD **)(*((_QWORD *)this + 10) + 32LL);
  if ( (unsigned int)(v14 - 3) <= 3 && (unsigned int)(v14 - 5) > 1 )
  {
    if ( !v28 )
    {
      v2 = (struct _EPROCESS *)PsGetCurrentProcess();
    }
    v19 = dword_1400824F4;
    if ( (unsigned __int64)qword_1400822E8 > 0x53333333 )
    {
      v19 = dword_1400824E4;
    }
    if ( v6 > (unsigned int)(v19 << 20) )
    {
      VidMmUnmapViewAsync(v2, *(PVOID *)(*((_QWORD *)this + 10) + 56LL), v4);
    }
    else
    {
      VidMmUnmapView(v2, v4);
    }
  }
}
