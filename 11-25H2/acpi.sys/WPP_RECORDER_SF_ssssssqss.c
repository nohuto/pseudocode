/*
 * XREFs of WPP_RECORDER_SF_ssssssqss
 * Callers:
 *     ACPIBusAndFilterIrpQueryPnpDeviceState
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_ssssssqss(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const char *a6,
        const char *a7,
        const char *a8,
        const char *a9,
        const char *a10,
        const char *a11,
        char a12,
        const char *a13,
        const char *a14)
{
  __int64 v14; // rbx
  __int64 v15; // r8
  const char *v16; // rdi
  __int64 v17; // r11
  __int64 v18; // r11
  const char *v19; // rsi
  __int64 v20; // r10
  __int64 v21; // r10
  const char *v22; // rbp
  __int64 v23; // r9
  __int64 v24; // r9
  const char *v25; // r14
  bool v26; // zf
  __int64 v27; // r8
  const char *v28; // r15
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rax
  const char *v32; // r12
  __int64 v33; // rcx
  __int64 v34; // rcx
  const char *v35; // r13
  bool v36; // zf
  const char *v37; // rdi
  __int64 v38; // rbx
  __int64 v40; // rax
  __int64 v41; // r13
  __int64 v42; // r15
  __int64 v43; // rbp
  __int64 v44; // rsi
  __int64 v45; // r11
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // rdx

  v14 = -1LL;
  v15 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a14 )
    {
      v41 = -1LL;
      do
      {
        ++v41;
      }
      while ( a14[v41] );
    }
    if ( a13 )
    {
      v42 = -1LL;
      do
      {
        ++v42;
      }
      while ( a13[v42] );
    }
    if ( a11 )
    {
      v43 = -1LL;
      do
      {
        ++v43;
      }
      while ( a11[v43] );
    }
    if ( a10 )
    {
      v44 = -1LL;
      do
      {
        ++v44;
      }
      while ( a10[v44] );
    }
    if ( a9 )
    {
      v45 = -1LL;
      do
      {
        ++v45;
      }
      while ( a9[v45] );
    }
    if ( a8 )
    {
      v46 = -1LL;
      do
      {
        ++v46;
      }
      while ( a8[v46] );
    }
    if ( a7 )
    {
      v47 = -1LL;
      do
      {
        ++v47;
      }
      while ( a7[v47] );
    }
    if ( a6 )
    {
      v48 = -1LL;
      do
      {
        ++v48;
      }
      while ( a6[v48] );
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_8cdc3461262e3bc90d1da38d947f0571_Traceguids);
    v15 = 5LL;
  }
  v16 = a14;
  if ( a14 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( a14[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  v19 = a13;
  if ( !a14 )
  {
    v16 = "NULL";
  }
  a14 = v16;
  if ( a13 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( a13[v20] );
    v21 = v20 + 1;
  }
  else
  {
    v21 = 5LL;
  }
  v22 = a11;
  if ( !a13 )
  {
    v19 = "NULL";
  }
  if ( a11 )
  {
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( a11[v23] );
    v24 = v23 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  v25 = a10;
  if ( !a11 )
  {
    v22 = "NULL";
  }
  v26 = a10 == 0LL;
  if ( a10 )
  {
    v27 = -1LL;
    do
    {
      ++v27;
    }
    while ( a10[v27] );
    v15 = v27 + 1;
    v26 = a10 == 0LL;
  }
  v28 = a9;
  if ( v26 )
  {
    v25 = "NULL";
  }
  if ( a9 )
  {
    v29 = -1LL;
    do
    {
      ++v29;
    }
    while ( a9[v29] );
    v30 = v29 + 1;
    v31 = 5LL;
  }
  else
  {
    v31 = 5LL;
    v30 = 5LL;
  }
  if ( !a9 )
  {
    v28 = "NULL";
  }
  v32 = a8;
  if ( a8 )
  {
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( a8[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v34 = 5LL;
  }
  v35 = a7;
  if ( !a8 )
  {
    v32 = "NULL";
  }
  v36 = a7 == 0LL;
  if ( a7 )
  {
    v40 = -1LL;
    do
    {
      ++v40;
    }
    while ( a7[v40] );
    v31 = v40 + 1;
    v36 = a7 == 0LL;
  }
  if ( v36 )
  {
    v35 = "NULL";
  }
  v37 = a6;
  if ( a6 )
  {
    do
    {
      ++v14;
    }
    while ( a6[v14] );
    v38 = v14 + 1;
  }
  else
  {
    v38 = 5LL;
  }
  if ( !a6 )
  {
    v37 = "NULL";
  }
  return WppAutoLogTrace(
           a1,
           4u,
           9u,
           (LPGUID)&WPP_8cdc3461262e3bc90d1da38d947f0571_Traceguids,
           0x16u,
           v37,
           v38,
           v35,
           v31,
           v32,
           v34,
           v28,
           v30,
           v25,
           v15,
           v22,
           v24,
           &a12,
           8LL,
           v19,
           v21,
           a14,
           v18,
           0LL);
}
