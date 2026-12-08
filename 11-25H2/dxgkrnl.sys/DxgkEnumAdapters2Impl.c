/*
 * XREFs of ?DxgkEnumAdapters2Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS2@@DEW4_KWAIT_REASON@@@Z
 * Callers:
 *     DxgkEnumAdapters2
 * Callees:
 *     ??0DXGCRITICALREGION@@QEAA@XZ
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_ADAPTERINFO@@$07@@QEAAPEAU_D3DKMT_ADAPTERINFO@@I@Z
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumAdapterCountInSession@DXGGLOBAL@@QEBAKXZ
 *     __security_check_cookie
 *     _DxgkEnumAdapters2Impl_::_2_::ENSURE_CLEANUP::_ENSURE_CLEANUP
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DxgkEnumAdapters2Impl(
        struct _D3DKMT_ENUMADAPTERS2 *a1,
        KPROCESSOR_MODE a2,
        char a3,
        enum _KWAIT_REASON a4)
{
  KPROCESSOR_MODE v5; // r13
  PVOID v8; // rax
  void *v9; // rdi
  struct _D3DKMT_ENUMADAPTERS2 v10; // xmm6
  char *v11; // r15
  int v12; // esi
  DXGGLOBAL *Global; // rax
  ULONG MaximumAdapterCountInSession; // eax
  DXGGLOBAL *v15; // rax
  unsigned int v16; // r13d
  DXGGLOBAL *v17; // rax
  unsigned int v18; // edx
  __int64 v19; // r8
  unsigned int v20; // eax
  struct _D3DKMT_ENUMADAPTERS2 v21; // xmm6
  _BYTE **v22; // rcx
  size_t v23; // r8
  const void *v24; // rdx
  struct DXGPROCESS *i; // r14
  int v26; // ecx
  __int64 v27; // [rsp+30h] [rbp-188h]
  __int64 v28; // [rsp+48h] [rbp-170h]
  __int64 v29; // [rsp+50h] [rbp-168h]
  _BYTE v31[12]; // [rsp+64h] [rbp-154h] BYREF
  struct _D3DKMT_ENUMADAPTERS2 v32; // [rsp+70h] [rbp-148h]
  __int64 v33; // [rsp+80h] [rbp-138h] BYREF
  void *Src[2]; // [rsp+88h] [rbp-130h]
  __int64 v35; // [rsp+98h] [rbp-120h]
  enum _KWAIT_REASON v36; // [rsp+A0h] [rbp-118h]
  void *v37; // [rsp+A8h] [rbp-110h]
  void *v38; // [rsp+B0h] [rbp-108h]
  PVOID P; // [rsp+C0h] [rbp-F8h] BYREF
  char v40; // [rsp+C8h] [rbp-F0h] BYREF
  int v41; // [rsp+168h] [rbp-50h]

  v36 = a4;
  v5 = a2;
  v31[4] = a2;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1131;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkEnumAdapters2 caller specified NULL D3DKMT_ENUMADAPTERS2, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  DXGCRITICALREGION::DXGCRITICALREGION((DXGCRITICALREGION *)v31);
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)v31);
  v8 = operator new(0x100uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v8 )
  {
    LODWORD(v29) = 10000;
    LOBYTE(v28) = 1;
    LOBYTE(v27) = 7;
    v9 = (void *)WatchdogTimeoutReport::WatchdogTimeoutReport(
                   (__int64)v8,
                   403LL,
                   2069LL,
                   2LL,
                   (__int64)KeGetCurrentThread(),
                   0LL,
                   v27,
                   0LL,
                   0LL,
                   v28,
                   v29);
  }
  else
  {
    v9 = 0LL;
  }
  v37 = v9;
  v38 = v9;
  if ( !v9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1174;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for wdTimeoutReport",
      1174LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v32 = 0LL;
  v33 = 0LL;
  *(_OWORD *)Src = 0LL;
  v35 = 2LL;
  P = 0LL;
  v41 = 0;
  if ( v5 == 1 )
  {
    if ( &a1[1] < a1 || (unsigned __int64)&a1[1] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v10 = *a1;
    v32 = *a1;
  }
  else
  {
    v10 = *a1;
    v32 = *a1;
  }
  v11 = (char *)_mm_srli_si128((__m128i)v10, 8).m128i_u64[0];
  if ( !v11 )
  {
    v12 = 0;
    Global = DXGGLOBAL::GetGlobal();
    MaximumAdapterCountInSession = DXGGLOBAL::GetMaximumAdapterCountInSession(Global);
    goto LABEL_16;
  }
  v15 = DXGGLOBAL::GetGlobal();
  v16 = _mm_cvtsi128_si32((__m128i)v10);
  if ( (unsigned int)DXGGLOBAL::GetMaximumAdapterCountInSession(v15) < v16 )
  {
    v17 = DXGGLOBAL::GetGlobal();
    v16 = DXGGLOBAL::GetMaximumAdapterCountInSession(v17);
    v32.NumAdapters = v16;
  }
  v18 = 1;
  if ( v16 > 1 )
  {
    v18 = v16;
  }
  PagedPoolZeroedArray<_D3DKMT_ADAPTERINFO,8>::AllocateElements(&P, v18);
  if ( P )
  {
    Src[1] = P;
    HIDWORD(v33) = v16;
    LOBYTE(v19) = a3;
    v12 = DxgkEnumAdaptersInternal((struct ENUMADAPTERSINTERNAL *)&v33, a2, v19, v36);
    if ( (unsigned int)v33 > v16 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1256;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdapters.NumAdapters",
        1256LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (unsigned int)v33 > HIDWORD(v33) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1257;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.AdaptersBufferCount",
        1257LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v20 = (unsigned int)Src[0];
    if ( (unsigned int)v33 > LODWORD(Src[0]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1258;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.RequiredAdaptersBufferCount",
        1258LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v20 = (unsigned int)Src[0];
    }
    v5 = a2;
    if ( v12 < 0 )
    {
      goto LABEL_41;
    }
    if ( HIDWORD(v33) < v20 )
    {
      v12 = -1073741789;
      v32.NumAdapters = 0;
      goto LABEL_32;
    }
    MaximumAdapterCountInSession = v33;
LABEL_16:
    v32.NumAdapters = MaximumAdapterCountInSession;
LABEL_32:
    v21 = v32;
    if ( v12 >= 0 )
    {
      if ( v5 == 1 )
      {
        v22 = (_BYTE **)MmUserProbeAddress;
        if ( (unsigned __int64)&a1[1] > MmUserProbeAddress || &a1[1] <= a1 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
          v22 = (_BYTE **)MmUserProbeAddress;
        }
        *a1 = v21;
        goto LABEL_42;
      }
      *a1 = v32;
    }
LABEL_41:
    v22 = (_BYTE **)MmUserProbeAddress;
LABEL_42:
    if ( v12 < 0 )
    {
      for ( i = DXGPROCESS::GetCurrent(); ; DXGADAPTER::DestroyHandle(
                                              i,
                                              *((_DWORD *)Src[1] + 5 * (unsigned int)(v26 - 1))) )
      {
        v26 = v33;
        if ( !(_DWORD)v33 )
        {
          break;
        }
        LODWORD(v33) = v33 - 1;
      }
    }
    else if ( v11 )
    {
      if ( v5 == 1 )
      {
        v23 = 20LL * (unsigned int)v33;
        v24 = Src[1];
        if ( &v11[v23] > *v22 || &v11[v23] <= v11 )
        {
          **v22 = 0;
        }
        memmove(v11, v24, v23);
      }
      else
      {
        memmove(v11, Src[1], 20LL * (unsigned int)v33);
      }
    }
    goto LABEL_54;
  }
  v12 = -1073741801;
  WdLogSingleEntry1(2LL, -1073741801LL);
  WdLogGlobalForLineNumber = 1233;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to allocate memory for D3DKMT_ADAPTERINFO buffer, returning 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_54:
  if ( P != &v40 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v41 = 0;
  P = 0LL;
  if ( v9 )
  {
    WatchdogTimeoutReport::~WatchdogTimeoutReport((__int64)v9);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
  }
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v31);
  return (unsigned int)v12;
}
