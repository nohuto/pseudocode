/*
 * XREFs of ?DxgkEnumAdaptersImpl@@YAJPEAU_D3DKMT_ENUMADAPTERS@@DEW4_KWAIT_REASON@@@Z
 * Callers:
 *     DxgkEnumAdapters
 * Callees:
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DxgkEnumAdaptersImpl(struct _D3DKMT_ENUMADAPTERS *a1, __int64 a2, __int64 a3, enum _KWAIT_REASON a4)
{
  struct _D3DKMT_ENUMADAPTERS *v4; // rbx
  __int64 v5; // r14
  __int64 v6; // r8
  __int64 v7; // rsi
  unsigned int v8; // eax
  _OWORD *v9; // rax
  unsigned int v11; // [rsp+50h] [rbp-188h] BYREF
  unsigned int v12; // [rsp+54h] [rbp-184h]
  __int64 v13; // [rsp+58h] [rbp-180h]
  _DWORD *v14; // [rsp+60h] [rbp-178h]
  __int64 v15; // [rsp+68h] [rbp-170h]
  _DWORD v16[84]; // [rsp+70h] [rbp-168h] BYREF

  v4 = a1;
  if ( a1 )
  {
    memset(v16, 0, 0x144uLL);
    v11 = 0;
    v13 = 0LL;
    v14 = &v16[1];
    v12 = 16;
    v5 = 2LL;
    v15 = 2LL;
    LOBYTE(v6) = 1;
    v7 = (int)DxgkEnumAdaptersInternal((struct ENUMADAPTERSINTERNAL *)&v11, 1, v6, UserRequest);
    v8 = v11;
    if ( v11 > 0x10 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1034;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= MAX_ENUM_ADAPTERS",
        1034LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v8 = v11;
    }
    if ( v8 > v12 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1035;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.AdaptersBufferCount",
        1035LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v8 = v11;
    }
    if ( v8 > (unsigned int)v13 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1036;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.RequiredAdaptersBufferCount",
        1036LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v8 = v11;
    }
    if ( (int)v7 < 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 1041;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkEnumAdaptersInternal failed, returning 0x%I64x",
        v7,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v16[0] = v8;
      if ( &v4[1] < v4 || (unsigned __int64)&v4[1] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      v9 = v16;
      do
      {
        *(_OWORD *)&v4->NumAdapters = *v9;
        *(_OWORD *)&v4->Adapters[0].NumOfSources = v9[1];
        *(_OWORD *)&v4->Adapters[1].AdapterLuid.HighPart = v9[2];
        *(_OWORD *)&v4->Adapters[2].AdapterLuid.LowPart = v9[3];
        *(_OWORD *)&v4->Adapters[3].hAdapter = v9[4];
        *(_OWORD *)&v4->Adapters[3].bPresentMoveRegionsPreferred = v9[5];
        *(_OWORD *)&v4->Adapters[4].NumOfSources = v9[6];
        v4 = (struct _D3DKMT_ENUMADAPTERS *)((char *)v4 + 128);
        *(_OWORD *)&v4[-1].Adapters[15].AdapterLuid.LowPart = v9[7];
        v9 += 8;
        --v5;
      }
      while ( v5 );
      *(_OWORD *)&v4->NumAdapters = *v9;
      *(_OWORD *)&v4->Adapters[0].NumOfSources = v9[1];
      *(_OWORD *)&v4->Adapters[1].AdapterLuid.HighPart = v9[2];
      *(_OWORD *)&v4->Adapters[2].AdapterLuid.LowPart = v9[3];
      v4->Adapters[3].hAdapter = *((_DWORD *)v9 + 16);
    }
    return (unsigned int)v7;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1001;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkEnumAdapters caller specified NULL D3DKMT_ENUMADAPTERS, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
