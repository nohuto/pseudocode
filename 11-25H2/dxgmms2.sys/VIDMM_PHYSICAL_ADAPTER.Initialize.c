/*
 * XREFs of ?Initialize@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEBUDXGK_PHYSICALADAPTERINFO@@PEBU_DXGK_GPUMMUCAPS@@@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?InitializeSegmentGroupState@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_SEGMENT_GROUP_STATE@@_K@Z
 *     ?ReadPhysicalAdapterConfiguration@VIDMM_GLOBAL@@QEAAXI@Z
 *     CreatePhysicalAdapterSegments
 *     DxgkLogInternalTriageEvent
 *     RtlStringCbPrintfW
 */

__int64 __fastcall VIDMM_PHYSICAL_ADAPTER::Initialize(
        VIDMM_GLOBAL **this,
        const struct DXGK_PHYSICALADAPTERINFO *a2,
        struct _DXGK_GPUMMUCAPS *a3)
{
  unsigned __int16 v6; // r9
  char v7; // dl
  char v8; // al
  unsigned __int8 v9; // cl
  __int64 result; // rax
  char v11; // dl
  char v12; // al
  char v13; // cl
  int v14; // eax
  wchar_t *v15; // rdi
  __int64 v16; // r8
  NTSTATUS v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  const wchar_t *v21; // r9
  int v22; // eax
  VIDMM_GLOBAL *v23; // rdx
  bool v24; // cl
  int Data; // [rsp+20h] [rbp-58h]
  int v26; // [rsp+28h] [rbp-50h]
  _PCW_DATA v27; // [rsp+50h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-18h] BYREF

  VIDMM_GLOBAL::ReadPhysicalAdapterConfiguration(this[6], *((unsigned __int16 *)this + 28));
  v6 = *((_WORD *)this + 28);
  v7 = *((_BYTE *)this + 476) ^ (*((_BYTE *)this + 476) ^ (2 * *((_BYTE *)a2 + 16))) & 2;
  *((_BYTE *)this + 476) = v7;
  v8 = v7 ^ (v7 ^ (*((_DWORD *)a2 + 4) >> 1)) & 1;
  *((_BYTE *)this + 476) = v8;
  v9 = v8 ^ (v8 ^ (4 * (*((_DWORD *)a2 + 4) >> 6))) & 4;
  *((_BYTE *)this + 476) = v9;
  *((_BYTE *)this + 476) = (v9 ^ (v9 ^ (8 * (*((_DWORD *)a2 + 4) >> 7))) & 8) & 0xEF | (((v9 ^ (v9 ^ (unsigned __int8)(8 * (*((_DWORD *)a2 + 4) >> 7))) & 8) & 0xD) != 0
                                                                                      ? 0x10
                                                                                      : 0);
  result = CreatePhysicalAdapterSegments((__int64)this[6], (__int64)this, a3, v6);
  if ( (int)result < 0 )
  {
    return result;
  }
  v11 = *((_BYTE *)this + 477);
  *((_DWORD *)this + 15) = (1 << *((_DWORD *)this + 16)) - 1;
  if ( v11 < 0 )
  {
    v12 = *((_BYTE *)this + 478);
    if ( (v12 & 1) != 0 )
    {
      *((_BYTE *)this + 478) = v12 | 4;
    }
  }
  v13 = *((_BYTE *)this + 552) | 2;
  *((_BYTE *)this + 552) = v13;
  if ( (v11 & 0x40) != 0 )
  {
    *((_DWORD *)this + 134) = dword_1400824F0;
    VIDMM_GLOBAL::InitializeSegmentGroupState(
      this[6],
      *((unsigned __int16 *)this + 28),
      (struct VIDMM_SEGMENT_GROUP_STATE *)(this + 73),
      0LL);
    v14 = dword_1400824F4;
    *((_BYTE *)this + 576) |= 3u;
    *((_DWORD *)this + 140) = v14;
    DestinationString = 0LL;
    v15 = (wchar_t *)operator new[](0x208uLL, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    v26 = *((unsigned __int16 *)this + 28);
    v16 = *((_QWORD *)this[6] + 3);
    Data = *(_DWORD *)(v16 + 412);
    v17 = RtlStringCbPrintfW(v15, 0x208uLL, L"luid_0x%08X_0x%08X_phys_%u", *(unsigned int *)(v16 + 416), Data, v26);
    if ( v17 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, v15);
      v27.Data = this + 73;
      v27.Size = 344;
      v17 = PcwCreateInstance(this + 115, GpuPerformanceCounterSetLocalAdapterMemory, &DestinationString, 1u, &v27);
      if ( v17 >= 0 )
      {
        goto LABEL_11;
      }
      _InterlockedIncrement(&dword_140082830);
      WdLogSingleEntry0(6LL);
      v20 = 985LL;
      v21 = L"Failed to create CreateGpuPerformanceCounterSetLocalAdapterMemory";
    }
    else
    {
      _InterlockedIncrement(&dword_140082830);
      WdLogSingleEntry0(6LL);
      v20 = 976LL;
      v21 = L"Failed to create naming string for local Adapter Memory";
    }
    WdLogGlobalForLineNumber = v20;
    DxgkLogInternalTriageEvent(v18, 262145LL, v19, (__int64)v21, v20, 0LL, 0LL, 0LL);
LABEL_11:
    operator delete(v15);
    if ( v17 < 0 )
    {
      return (unsigned int)v17;
    }
    goto LABEL_14;
  }
  v22 = dword_1400824F4;
  *((_BYTE *)this + 576) &= ~2u;
  *((_BYTE *)this + 552) = v13 | 1;
  *((_DWORD *)this + 134) = v22;
LABEL_14:
  v23 = this[6];
  if ( (*(_DWORD *)(*((_QWORD *)v23 + 3) + 444LL) & 8) != 0 )
  {
    v24 = *((_QWORD *)v23 + 884) != 0LL;
  }
  else
  {
    v24 = *((_QWORD *)v23 + 884) >= (unsigned __int64)qword_1400822A0;
  }
  *((_BYTE *)v23 + 7081) = v24;
  return 0LL;
}
