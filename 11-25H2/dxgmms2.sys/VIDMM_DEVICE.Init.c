/*
 * XREFs of ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 * Callers:
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 *     ?InitPagingProcess@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     VidMmInitDevice
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJPEAVVIDMM_DEVICE@@IW4VIDMM_PAGING_QUEUE_TYPE@@_N@Z
 *     ?Initialize@VIDMM_PHYSICAL_DEVICE@@QEAAJXZ
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_DEVICE::Init(VIDMM_DEVICE *this, char a2, struct VIDMM_PROCESS *a3)
{
  __int64 v6; // rax
  VIDMM_PROCESS *v7; // rcx
  int v8; // ebp
  SIZE_T v9; // rax
  PVOID v10; // rax
  unsigned int i; // ebp
  __int64 v12; // rax
  unsigned __int64 v13; // rbp
  SIZE_T v14; // rax
  _VIDMM_DEVICE_COMMITMENT_INFO *v15; // rax
  _VIDMM_DEVICE_COMMITMENT_INFO *v16; // rsi
  unsigned int v17; // ebp
  SIZE_T v18; // rax
  _VIDMM_DEVICE_COMMITMENT_INFO *v19; // rax
  _VIDMM_DEVICE_COMMITMENT_INFO *v20; // rsi
  unsigned int j; // esi
  __int64 v22; // r14
  __int64 result; // rax
  __int64 v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // r9
  VIDMM_PHYSICAL_DEVICE *v27; // rcx
  int v28; // r15d
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rax
  const wchar_t *v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // r8
  unsigned int v42; // ebp
  SIZE_T v43; // rax
  _VIDMM_DEVICE_COMMITMENT_INFO *v44; // rax
  _VIDMM_DEVICE_COMMITMENT_INFO *v45; // rsi

  if ( g_IsInternalReleaseOrDbg )
  {
    v6 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v6 + 24) = this;
    *(_QWORD *)(v6 + 32) = *(_QWORD *)this;
    WdLogGlobalForLineNumber = 410;
  }
  if ( a3 )
  {
    v7 = a3;
  }
  else if ( *((_QWORD *)this + 3) )
  {
    if ( DXGPROCESS::GetCurrent() && (v30 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8)) != 0 )
    {
      v7 = *(VIDMM_PROCESS **)(v30 + 8);
    }
    else
    {
      v7 = 0LL;
    }
  }
  else
  {
    v7 = *(VIDMM_PROCESS **)(*(_QWORD *)this + 40384LL);
  }
  *((_QWORD *)this + 1) = v7;
  if ( !v7 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 419;
    DxgkLogInternalTriageEvent(
      v36,
      0x40000LL,
      v37,
      (__int64)L"Trying to open device on a non DX process.",
      419LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  if ( *((_QWORD *)this + 3) )
  {
    v8 = VIDMM_PROCESS::OpenAdapter(v7, *(struct VIDMM_GLOBAL **)this);
    if ( v8 < 0 )
    {
      _InterlockedAdd(&dword_140082688, 1u);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 435;
      DxgkLogInternalTriageEvent(
        v38,
        262145LL,
        v39,
        (__int64)L"Adapter couldn't be opened for the current process.",
        435LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v8;
    }
    *((_BYTE *)this + 58) |= 1u;
    *((_QWORD *)this + 2) = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL)
                                      + 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)this + 24LL) + 240LL));
  }
  v9 = 8LL * *((unsigned int *)this + 15);
  if ( !is_mul_ok(*((unsigned int *)this + 15), 8uLL) )
  {
    v9 = -1LL;
  }
  v10 = operator new[](v9, 0x61346956u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 5) = v10;
  if ( !v10 )
  {
    _InterlockedAdd(&dword_140082820, 1u);
    WdLogSingleEntry0(6LL);
    v33 = 448LL;
    v34 = L"Couldn't allocate memory for VIDMM_PHYSICAL_DEVICE[] array.";
    goto LABEL_46;
  }
  for ( i = 0; ; ++i )
  {
    v12 = *((unsigned int *)this + 15);
    if ( i >= (unsigned int)v12 )
    {
      if ( !*((_QWORD *)this + 3) && a3 )
      {
LABEL_37:
        v29 = qword_140082530;
        *((_QWORD *)this + 28) = v29 + VidMmiQuerySystemTime();
        return 0LL;
      }
      v13 = *((unsigned int *)this + 15);
      v14 = 32 * v12;
      if ( !is_mul_ok(v13, 0x20uLL) )
      {
        v14 = -1LL;
      }
      v15 = (_VIDMM_DEVICE_COMMITMENT_INFO *)operator new[](v14, 0x38346956u, POOL_FLAG_PAGED);
      v16 = v15;
      if ( v15 )
      {
        `vector constructor iterator'(v15, 32LL, v13, VIDMM_DEVICE_PAGING_QUEUE::VIDMM_DEVICE_PAGING_QUEUE);
      }
      else
      {
        v16 = 0LL;
      }
      *((_QWORD *)this + 9) = v16;
      if ( v16 )
      {
        v17 = *((_DWORD *)this + 15);
        v18 = 32LL * v17;
        if ( !is_mul_ok(v17, 0x20uLL) )
        {
          v18 = -1LL;
        }
        v19 = (_VIDMM_DEVICE_COMMITMENT_INFO *)operator new[](v18, 0x38346956u, POOL_FLAG_PAGED);
        v20 = v19;
        if ( v19 )
        {
          `vector constructor iterator'(v19, 32LL, v17, VIDMM_DEVICE_PAGING_QUEUE::VIDMM_DEVICE_PAGING_QUEUE);
        }
        else
        {
          v20 = 0LL;
        }
        *((_QWORD *)this + 10) = v20;
        if ( v20 )
        {
          if ( (*(_DWORD *)(*((_QWORD *)this + 1) + 96LL) & 2) == 0 )
          {
            goto LABEL_26;
          }
          v42 = *((_DWORD *)this + 15);
          v43 = 32LL * v42;
          if ( !is_mul_ok(v42, 0x20uLL) )
          {
            v43 = -1LL;
          }
          v44 = (_VIDMM_DEVICE_COMMITMENT_INFO *)operator new[](v43, 0x38346956u, POOL_FLAG_PAGED);
          v45 = v44;
          if ( v44 )
          {
            `vector constructor iterator'(v44, 32LL, v42, VIDMM_DEVICE_PAGING_QUEUE::VIDMM_DEVICE_PAGING_QUEUE);
          }
          else
          {
            v45 = 0LL;
          }
          *((_QWORD *)this + 11) = v45;
          if ( v45 )
          {
LABEL_26:
            for ( j = 0; j < *((_DWORD *)this + 15); ++j )
            {
              v22 = 32LL * j;
              result = VIDMM_DEVICE_PAGING_QUEUE::Initialize(v22 + *((_QWORD *)this + 9), (__int64 *)this, j, 1, a2);
              if ( (int)result < 0 )
              {
                return result;
              }
              result = VIDMM_DEVICE_PAGING_QUEUE::Initialize(v22 + *((_QWORD *)this + 10), (__int64 *)this, j, 2, a2);
              if ( (int)result < 0 )
              {
                return result;
              }
              v24 = *((_QWORD *)this + 11);
              if ( v24 )
              {
                result = VIDMM_DEVICE_PAGING_QUEUE::Initialize(v24 + v22, (__int64 *)this, j, 3, a2);
                if ( (int)result < 0 )
                {
                  return result;
                }
              }
            }
            goto LABEL_37;
          }
          WdLogSingleEntry0(1LL);
          v33 = 505LL;
        }
        else
        {
          WdLogSingleEntry0(1LL);
          v33 = 489LL;
        }
      }
      else
      {
        WdLogSingleEntry0(1LL);
        v33 = 482LL;
      }
      v34 = L"Failed to allocate memory for VIDMM_DEVICE_PAGING_QUEUE";
      v35 = 0x40000LL;
      goto LABEL_47;
    }
    v25 = operator new(0x18uLL, 0x62346956u, POOL_FLAG_PAGED);
    v26 = v25;
    if ( v25 )
    {
      *v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 40232LL) + 8LL * i);
      v25[1] = this;
      v25[2] = 0LL;
    }
    else
    {
      v26 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * i) = v26;
    v27 = *(VIDMM_PHYSICAL_DEVICE **)(*((_QWORD *)this + 5) + 8LL * i);
    if ( !v27 )
    {
      break;
    }
    v28 = VIDMM_PHYSICAL_DEVICE::Initialize(v27);
    if ( v28 < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 465;
      DxgkLogInternalTriageEvent(
        v40,
        0x40000LL,
        v41,
        (__int64)L"Failed to initialize VIDMM_PHYSICAL_DEVICE",
        465LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v28;
    }
  }
  _InterlockedAdd(&dword_140082824, 1u);
  WdLogSingleEntry0(6LL);
  v33 = 458LL;
  v34 = L"Couldn't allocate memory for VIDMM_PHYSICAL_DEVICE.";
LABEL_46:
  v35 = 262145LL;
LABEL_47:
  WdLogGlobalForLineNumber = v33;
  DxgkLogInternalTriageEvent(v31, v35, v32, (__int64)v34, v33, 0LL, 0LL, 0LL);
  return 3221225495LL;
}
