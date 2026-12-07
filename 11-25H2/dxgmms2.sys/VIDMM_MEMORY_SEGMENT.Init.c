/*
 * XREFs of ?Init@VIDMM_MEMORY_SEGMENT@@UEAAJP6AXPEAX0@ZPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?BlockRange@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?Init@VIDMM_CPU_HOST_APERTURE@@QEAAJPEAVVIDMM_MEMORY_SEGMENT@@_KI@Z
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX0@ZPEAT_LARGE_INTEGER@@@Z
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_MEMORY_SEGMENT::Init(
        VIDMM_MEMORY_SEGMENT *this,
        void (*a2)(void *, void *),
        union _LARGE_INTEGER *a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  __int64 v7; // r8
  int v8; // edx
  char v9; // al
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 result; // rax
  bool v14; // zf
  VIDMM_CPU_HOST_APERTURE *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // ebp
  int v23; // ecx
  int v24; // edx
  __int64 v25; // r8
  char v26; // cl
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // rdx
  int v31; // edi
  unsigned int v32; // esi
  VIDMM_CPU_HOST_APERTURE *v33; // rcx
  __int128 SystemInformation; // [rsp+50h] [rbp-48h] BYREF
  __int128 v35; // [rsp+60h] [rbp-38h]

  v3 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v6 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v6 + 24) = *((unsigned __int16 *)this + 20);
    *(_QWORD *)(v6 + 32) = this;
    WdLogGlobalForLineNumber = 240;
  }
  v7 = *((_QWORD *)this + 3);
  if ( *(_DWORD *)(v7 + 32) < 0x9006u )
  {
    *((_DWORD *)this + 26) &= ~0x10u;
  }
  v8 = *((_DWORD *)this + 26);
  if ( (v8 & 0x10) != 0 || (v9 = 0, (*(_DWORD *)(*(_QWORD *)(v7 + 24) + 444LL) & 8) != 0) )
  {
    v9 = 1;
  }
  v10 = v8 | 0x10;
  *((_BYTE *)this + 514) = v9;
  *((_DWORD *)this + 26) = v10;
  if ( (v10 & 0x40) == 0 )
  {
    goto LABEL_13;
  }
  if ( *((_QWORD *)this + 11) > (unsigned __int64)(qword_1400825D0 - 0x800000) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 289;
    DxgkLogInternalTriageEvent(
      v11,
      0x40000LL,
      v12,
      (__int64)L"Driver dedicated too much system memory for video, system policy violated.\n",
      289LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  result = SysMmAllocateLogicalMemory(
             *(struct SYSMM_ADAPTER **)(*(_QWORD *)(v7 + 24) + 224LL),
             *((_QWORD *)this + 9),
             this,
             (void **)this + 65);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(*((_QWORD *)this + 3) + 6976LL) += *((_QWORD *)this + 9);
LABEL_13:
    v14 = (*((_DWORD *)this + 26) & 0x2000) == 0;
    *((_QWORD *)this + 31) = *((_QWORD *)this + 9);
    if ( !v14 )
    {
      v15 = (VIDMM_CPU_HOST_APERTURE *)operator new(0x48uLL, 0x35346956u, POOL_FLAG_PAGED);
      if ( v15 )
      {
        *((_QWORD *)v15 + 5) = 0LL;
        *((_QWORD *)v15 + 6) = 0LL;
        *((_QWORD *)v15 + 7) = 0LL;
        *((_QWORD *)v15 + 8) = 0LL;
        *((_QWORD *)v15 + 1) = v15;
        *(_QWORD *)v15 = v15;
        *((_QWORD *)v15 + 3) = (char *)v15 + 16;
        *((_QWORD *)v15 + 2) = (char *)v15 + 16;
      }
      else
      {
        v15 = 0LL;
      }
      *((_QWORD *)this + 69) = v15;
      if ( !v15 )
      {
        _InterlockedIncrement(&dword_140082790);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 328;
        DxgkLogInternalTriageEvent(
          v16,
          262145LL,
          v17,
          (__int64)L"Failed to allocate space for CpuHostAperture, NtStatus=0x%08X\n",
          328LL,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
      v18 = VIDMM_CPU_HOST_APERTURE::Init(v15, this, *((_QWORD *)this + 7), *((_DWORD *)this + 16));
      v19 = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry1(1LL, v18);
        WdLogGlobalForLineNumber = 336;
        DxgkLogInternalTriageEvent(
          v20,
          0x40000LL,
          v21,
          (__int64)L"Failed to initialize CPUHostAperture for segment. Status=0x%08X\n",
          v19,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v19;
      }
    }
    v22 = VIDMM_SEGMENT::Init(this, a2, 0LL);
    if ( v22 < 0 )
    {
      goto LABEL_41;
    }
    if ( (*((_DWORD *)this + 26) & 0x2000) == 0 )
    {
      goto LABEL_41;
    }
    if ( !*((_DWORD *)this + 28) )
    {
      goto LABEL_41;
    }
    v23 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 444LL);
    if ( (v23 & 0x8000) == 0 )
    {
      goto LABEL_41;
    }
    if ( (v23 & 0x10000) == 0 )
    {
      goto LABEL_41;
    }
    SystemInformation = 0LL;
    v35 = 0LL;
    if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, &SystemInformation, 0x20u, 0LL) < 0 )
    {
      goto LABEL_41;
    }
    if ( DWORD2(v35) != 1 )
    {
      if ( DWORD2(v35) == 2 )
      {
LABEL_31:
        v24 = 4;
LABEL_33:
        v25 = *((unsigned int *)this + 104);
        v26 = 12;
        if ( v25 != 4096 )
        {
          v26 = 16;
        }
        v27 = (__int64)SystemInformation >> v26;
        v28 = (unsigned int)(v35 * HIDWORD(SystemInformation) * v24);
        LOBYTE(v3) = ((v25 - 1) & v28) != 0;
        v29 = (v28 >> v26) - 1 + ((__int64)SystemInformation >> v26) + v3;
        v30 = *((__int64 *)this + 7) >> v26;
        if ( v30 > (__int64)SystemInformation >> v26 )
        {
          v27 = *((__int64 *)this + 7) >> v26;
        }
        if ( v30 + (unsigned int)(*((_DWORD *)this + 16) - 1) < v29 )
        {
          v29 = v30 + (unsigned int)(*((_DWORD *)this + 16) - 1);
        }
        if ( v27 <= v29 )
        {
          v31 = v29 - v27;
          v32 = v27 - v30;
          WdLogSingleEntry2(4LL, v32, (unsigned int)(v31 + 1));
          v33 = (VIDMM_CPU_HOST_APERTURE *)*((_QWORD *)this + 69);
          *((_DWORD *)this + 37) = v32 + v31;
          WdLogGlobalForLineNumber = 419;
          *((_DWORD *)this + 36) = v32;
          v22 = VIDMM_CPU_HOST_APERTURE::BlockRange(v33, (VIDMM_MEMORY_SEGMENT *)((char *)this + 120));
        }
        goto LABEL_41;
      }
      if ( DWORD2(v35) != 3 )
      {
        if ( DWORD2(v35) != 4 )
        {
LABEL_41:
          *((_BYTE *)this + 513) = 1;
          WdLogSingleEntry0(4LL);
          WdLogGlobalForLineNumber = 436;
          WdLogSingleEntry4(
            4LL,
            *((_QWORD *)this + 9),
            *((int *)this + 13),
            *((unsigned int *)this + 12),
            *((unsigned __int16 *)this + 20));
          result = (unsigned int)v22;
          WdLogGlobalForLineNumber = 441;
          return result;
        }
        goto LABEL_31;
      }
    }
    v24 = 3;
    goto LABEL_33;
  }
  return result;
}
