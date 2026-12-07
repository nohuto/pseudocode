/*
 * XREFs of ?ResizeUserModeBuffers@DXGCONTEXT@@QEAAJPEAUVIDMM_DMA_POOL@@III@Z
 * Callers:
 *     DxgkRender
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGCONTEXT::ResizeUserModeBuffers(
        DXGCONTEXT *this,
        struct VIDMM_DMA_POOL *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // r15d
  DXGCONTEXT *v6; // rdi
  HANDLE v7; // r13
  signed int v8; // esi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  struct DXGGLOBAL *Global; // rax
  unsigned __int64 v11; // rcx
  SIZE_T v12; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  SIZE_T v17; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v18; // rax
  int v19; // eax
  struct DXGGLOBAL *v20; // rax
  int v21; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v22; // rax
  _QWORD *v23; // r12
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v24; // rax
  SIZE_T *v25; // r15
  void *v26; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v27; // rax
  SIZE_T *v28; // r15
  PVOID v29; // r14
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v30; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v31; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v32; // rax
  DXGCONTEXT *v34; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-A0h]
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-98h] BYREF
  SIZE_T Size; // [rsp+58h] [rbp-90h] BYREF
  PVOID v38; // [rsp+60h] [rbp-88h] BYREF
  HANDLE SecureHandle; // [rsp+68h] [rbp-80h]
  PVOID Address; // [rsp+70h] [rbp-78h] BYREF
  PVOID P; // [rsp+78h] [rbp-70h]
  __int64 v42; // [rsp+80h] [rbp-68h] BYREF
  HANDLE v43; // [rsp+88h] [rbp-60h]
  HANDLE v44; // [rsp+90h] [rbp-58h]
  PVOID Pool2; // [rsp+98h] [rbp-50h]
  _QWORD v46[9]; // [rsp+A0h] [rbp-48h] BYREF
  unsigned int v48; // [rsp+108h] [rbp+20h]

  v48 = a4;
  v5 = a3;
  v6 = this;
  v34 = this;
  v42 = 0LL;
  Pool2 = 0LL;
  Size = 0LL;
  Address = 0LL;
  SecureHandle = 0LL;
  v44 = 0LL;
  NumberOfBytes = 0LL;
  v38 = 0LL;
  P = 0LL;
  v7 = 0LL;
  v43 = 0LL;
  v8 = 0;
  v46[0] = a3;
  if ( a3 )
  {
    if ( a3 < 0x7FFFFFFF )
    {
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface((__int64)this, (__int64)a2);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD *, int, int))VirtualMemoryInterface)(
             -1LL,
             &v42,
             0LL,
             v46,
             12288,
             4);
      v5 = v46[0];
    }
    else
    {
      v8 = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)this, a3, -1073741801LL);
      WdLogGlobalForLineNumber = 2051;
    }
    if ( v8 < 0 )
    {
      WdLogSingleEntry3(3LL, (__int64)v6, v5, v8);
      WdLogGlobalForLineNumber = 2093;
    }
    else
    {
      Global = DXGGLOBAL::GetGlobal();
      if ( (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                              (struct DXGGLOBAL *)((char *)Global + 1652),
                              *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 16LL)) )
      {
        v35 = v5;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'KgxD');
        if ( !Pool2 )
        {
          v8 = -1073741801;
          WdLogSingleEntry3(3LL, (__int64)v6, v35, -1073741801LL);
          WdLogGlobalForLineNumber = 2084;
        }
      }
    }
    a4 = v48;
  }
  if ( v8 >= 0 && a4 )
  {
    v11 = 8LL * a4;
    v12 = 0xFFFFFFFFLL;
    if ( v11 <= 0xFFFFFFFF )
    {
      v12 = (unsigned int)v11;
    }
    v8 = v11 > 0xFFFFFFFF ? 0xC0000095 : 0;
    LODWORD(v35) = v8;
    Size = v12;
    if ( v11 > 0xFFFFFFFF )
    {
      WdLogSingleEntry2(3LL, (__int64)v6, a4);
      WdLogGlobalForLineNumber = 2137;
    }
    else
    {
      v13 = DxgkGetVirtualMemoryInterface(v11, 0xFFFFFFFFLL);
      v14 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, int, int))v13)(
              -1LL,
              &Address,
              0LL,
              &Size,
              12288,
              4);
      v8 = v14;
      LODWORD(v35) = v14;
      if ( v14 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)v6, Size, v14);
        WdLogGlobalForLineNumber = 2130;
      }
    }
    if ( v8 >= 0 )
    {
      SecureHandle = MmSecureVirtualMemory(Address, Size, 4u);
      v44 = SecureHandle;
      if ( !SecureHandle )
      {
        v8 = -1073741801;
        WdLogSingleEntry2(3LL, (__int64)v6, -1073741801LL);
        WdLogGlobalForLineNumber = 2163;
      }
    }
  }
  v15 = 0xFFFFFFFFLL;
  if ( v8 < 0 )
  {
    goto LABEL_63;
  }
  if ( a5 )
  {
    v16 = 24LL * a5;
    v17 = 0xFFFFFFFFLL;
    if ( v16 <= 0xFFFFFFFF )
    {
      v17 = (unsigned int)v16;
    }
    v8 = v16 > 0xFFFFFFFF ? 0xC0000095 : 0;
    LODWORD(v35) = v8;
    NumberOfBytes = v17;
    if ( v16 > 0xFFFFFFFF )
    {
      WdLogSingleEntry2(3LL, (__int64)v6, a5);
      WdLogGlobalForLineNumber = 2223;
    }
    else
    {
      v18 = DxgkGetVirtualMemoryInterface(v16, 0xFFFFFFFFLL);
      v19 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, int, int))v18)(
              -1LL,
              &v38,
              0LL,
              &NumberOfBytes,
              12288,
              4);
      v8 = v19;
      LODWORD(v35) = v19;
      if ( v19 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)v6, NumberOfBytes, v19);
        WdLogGlobalForLineNumber = 2216;
      }
      else
      {
        v20 = DXGGLOBAL::GetGlobal();
        if ( (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                                (struct DXGGLOBAL *)((char *)v20 + 1652),
                                *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 16LL)) )
        {
          P = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'KgxD');
          if ( !P )
          {
            v8 = -1073741801;
            LODWORD(v35) = -1073741801;
            WdLogSingleEntry3(3LL, (__int64)v6, v5, -1073741801LL);
            WdLogGlobalForLineNumber = 2207;
          }
        }
      }
    }
    if ( v8 < 0 )
    {
      goto LABEL_63;
    }
    v7 = MmSecureVirtualMemory(v38, NumberOfBytes, 4u);
    v43 = v7;
    if ( !v7 )
    {
      v8 = -1073741801;
      WdLogSingleEntry2(3LL, (__int64)v6, -1073741801LL);
      WdLogGlobalForLineNumber = 2249;
    }
  }
  if ( v8 < 0 )
  {
    goto LABEL_63;
  }
  v21 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_POOL *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 760LL)
                                                                                               + 8LL)
                                                                                   + 448LL))(
          a2,
          v5,
          v48,
          a5);
  v8 = v21;
  if ( v21 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)v6, v21);
    WdLogGlobalForLineNumber = 2269;
  }
  if ( v8 < 0 )
  {
    goto LABEL_63;
  }
  if ( v5 )
  {
    if ( *((_QWORD *)v6 + 7) )
    {
      v22 = DxgkGetVirtualMemoryInterface((__int64)this, v15);
      v23 = (_QWORD *)((char *)v6 + 48);
      (*((void (__fastcall **)(__int64, __int64, __int64, __int64))v22 + 2))(
        -1LL,
        (__int64)v6 + 56,
        (__int64)v6 + 48,
        0x8000LL);
    }
    else
    {
      v23 = (_QWORD *)((char *)v34 + 48);
    }
    this = (DXGCONTEXT *)*((_QWORD *)v6 + 8);
    if ( this )
    {
      ExFreePoolWithTag(this, 0);
    }
    *((_QWORD *)v6 + 7) = v42;
    *((_QWORD *)v6 + 8) = Pool2;
    *v23 = v5;
  }
  if ( v48 )
  {
    this = (DXGCONTEXT *)*((_QWORD *)v6 + 12);
    if ( this )
    {
      MmUnsecureVirtualMemory(this);
    }
    if ( *((_QWORD *)v6 + 11) )
    {
      v24 = DxgkGetVirtualMemoryInterface((__int64)this, v15);
      v25 = (SIZE_T *)((char *)v6 + 80);
      (*((void (__fastcall **)(__int64, __int64, __int64, __int64))v24 + 2))(
        -1LL,
        (__int64)v6 + 88,
        (__int64)v6 + 80,
        0x8000LL);
    }
    else
    {
      v25 = (SIZE_T *)((char *)v34 + 80);
    }
    *((_QWORD *)v6 + 12) = SecureHandle;
    *((_QWORD *)v6 + 11) = Address;
    *((_DWORD *)v6 + 18) = v48;
    *v25 = Size;
  }
  if ( !a5 )
  {
LABEL_63:
    v29 = P;
    goto LABEL_64;
  }
  v26 = (void *)*((_QWORD *)v6 + 17);
  if ( v26 )
  {
    MmUnsecureVirtualMemory(v26);
  }
  if ( *((_QWORD *)v6 + 15) )
  {
    v27 = DxgkGetVirtualMemoryInterface((__int64)v26, v15);
    v28 = (SIZE_T *)((char *)v6 + 112);
    (*((void (__fastcall **)(__int64, __int64, __int64, __int64))v27 + 2))(
      -1LL,
      (__int64)v6 + 120,
      (__int64)v6 + 112,
      0x8000LL);
  }
  else
  {
    v28 = (SIZE_T *)((char *)v34 + 112);
  }
  this = (DXGCONTEXT *)*((_QWORD *)v6 + 16);
  if ( this )
  {
    ExFreePoolWithTag(this, 0);
  }
  *((_QWORD *)v6 + 17) = v7;
  *((_QWORD *)v6 + 15) = v38;
  v29 = P;
  *((_QWORD *)v6 + 16) = P;
  *((_DWORD *)v6 + 26) = a5;
  *v28 = NumberOfBytes;
LABEL_64:
  if ( v8 < 0 )
  {
    if ( v7 )
    {
      MmUnsecureVirtualMemory(v7);
    }
    if ( v38 )
    {
      v34 = 0LL;
      v30 = DxgkGetVirtualMemoryInterface((__int64)this, v15);
      (*((void (__fastcall **)(__int64, PVOID *, DXGCONTEXT **, __int64))v30 + 2))(-1LL, &v38, &v34, 0x8000LL);
    }
    if ( v29 )
    {
      ExFreePoolWithTag(v29, 0);
    }
    if ( SecureHandle )
    {
      MmUnsecureVirtualMemory(SecureHandle);
    }
    if ( Address )
    {
      v34 = 0LL;
      v31 = DxgkGetVirtualMemoryInterface((__int64)this, v15);
      (*((void (__fastcall **)(__int64, PVOID *, DXGCONTEXT **, __int64))v31 + 2))(-1LL, &Address, &v34, 0x8000LL);
    }
    if ( v42 )
    {
      v34 = 0LL;
      v32 = DxgkGetVirtualMemoryInterface((__int64)this, v15);
      (*((void (__fastcall **)(__int64, __int64 *, DXGCONTEXT **, __int64))v32 + 2))(-1LL, &v42, &v34, 0x8000LL);
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return (unsigned int)v8;
}
