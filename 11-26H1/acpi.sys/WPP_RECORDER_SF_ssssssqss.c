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
  const char *v14; // r15
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rsi
  const char *v19; // r11
  __int64 v20; // rax
  __int64 v21; // r10
  const char *v22; // rbp
  __int64 v23; // rax
  __int64 v24; // r9
  const char *v25; // r14
  __int64 v26; // rax
  __int64 v27; // r8
  const char *v28; // r12
  __int64 v29; // rax
  __int64 v30; // rdx
  const char *v31; // r13
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  const char *v35; // r15
  const char *v36; // r15
  bool v37; // zf
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  const char *v49; // [rsp+170h] [rbp+38h]

  v14 = a14;
  v15 = -1LL;
  v16 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a14 )
    {
      v40 = -1LL;
      do
      {
        ++v40;
      }
      while ( a14[v40] );
    }
    if ( a13 )
    {
      v41 = -1LL;
      do
      {
        ++v41;
      }
      while ( a13[v41] );
    }
    if ( a11 )
    {
      v42 = -1LL;
      do
      {
        ++v42;
      }
      while ( a11[v42] );
    }
    if ( a10 )
    {
      v43 = -1LL;
      do
      {
        ++v43;
      }
      while ( a10[v43] );
    }
    if ( a9 )
    {
      v44 = -1LL;
      do
      {
        ++v44;
      }
      while ( a9[v44] );
    }
    if ( a8 )
    {
      v45 = -1LL;
      do
      {
        ++v45;
      }
      while ( a8[v45] );
    }
    if ( a7 )
    {
      v46 = -1LL;
      do
      {
        ++v46;
      }
      while ( a7[v46] );
    }
    if ( a6 )
    {
      v47 = -1LL;
      do
      {
        ++v47;
      }
      while ( a6[v47] );
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids);
    v14 = a14;
  }
  if ( v14 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v14[v17] );
    v18 = v17 + 1;
  }
  else
  {
    v18 = 5LL;
  }
  v19 = a13;
  if ( !v14 )
  {
    v14 = "NULL";
  }
  a14 = v14;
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
  if ( a10 )
  {
    v26 = -1LL;
    do
    {
      ++v26;
    }
    while ( a10[v26] );
    v27 = v26 + 1;
  }
  else
  {
    v27 = 5LL;
  }
  v28 = a9;
  if ( !a10 )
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
  }
  else
  {
    v30 = 5LL;
  }
  v31 = a8;
  if ( !a9 )
  {
    v28 = "NULL";
  }
  if ( a8 )
  {
    v32 = -1LL;
    do
    {
      ++v32;
    }
    while ( a8[v32] );
    v33 = v32 + 1;
  }
  else
  {
    v33 = 5LL;
  }
  if ( !a8 )
  {
    v31 = "NULL";
  }
  if ( a7 )
  {
    v39 = -1LL;
    do
    {
      ++v39;
    }
    while ( a7[v39] );
    v34 = v39 + 1;
  }
  else
  {
    v34 = 5LL;
  }
  v35 = a7;
  if ( !a7 )
  {
    v35 = "NULL";
  }
  v49 = v35;
  v36 = a6;
  v37 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      ++v15;
    }
    while ( a6[v15] );
    v16 = v15 + 1;
    v37 = a6 == 0LL;
  }
  if ( v37 )
  {
    v36 = "NULL";
  }
  return WppAutoLogTrace(
           a1,
           4u,
           9u,
           (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
           0x16u,
           v36,
           v16,
           v49,
           v34,
           v31,
           v33,
           v28,
           v30,
           v25,
           v27,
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
