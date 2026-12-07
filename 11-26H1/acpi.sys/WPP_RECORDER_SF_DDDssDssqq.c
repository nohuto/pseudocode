/*
 * XREFs of WPP_RECORDER_SF_DDDssDssqq
 * Callers:
 *     IrqArbAddAllocation
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_DDDssDssqq(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10,
        char a11,
        __int64 a12,
        const char *a13,
        ...)
{
  const char *v13; // rdi
  __int64 v14; // rbx
  const char *v15; // r14
  const char *v16; // r15
  PVOID v17; // r10
  const char *v18; // r12
  __int64 v19; // rsi
  __int64 v20; // rax
  const char *v21; // r11
  __int64 v22; // rax
  __int64 v23; // r13
  const char *v24; // r8
  __int64 v25; // rax
  __int64 v26; // r9
  const char *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  const char *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  bool v37; // zf
  __int64 v40; // [rsp+188h] [rbp+B7h] BYREF
  va_list va; // [rsp+188h] [rbp+B7h]
  va_list va1; // [rsp+190h] [rbp+BFh] BYREF

  va_start(va1, a13);
  va_start(va, a13);
  v40 = va_arg(va1, _QWORD);
  v13 = a13;
  v14 = -1LL;
  v15 = (const char *)a12;
  v16 = a10;
  v17 = AutoLogContext;
  v18 = a9;
  v19 = 5LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a13 )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( a13[v20] );
      a12 = v20 + 1;
    }
    else
    {
      a12 = 5LL;
    }
    v21 = a13;
    if ( !a13 )
    {
      v21 = "NULL";
    }
    if ( v15 )
    {
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( v15[v22] );
      v23 = v22 + 1;
    }
    else
    {
      v23 = 5LL;
    }
    v24 = v15;
    if ( !v15 )
    {
      v24 = "NULL";
    }
    if ( a10 )
    {
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( a10[v25] );
      v26 = v25 + 1;
    }
    else
    {
      v26 = 5LL;
    }
    v27 = a10;
    if ( !a10 )
    {
      v27 = "NULL";
    }
    if ( a9 )
    {
      v28 = -1LL;
      do
      {
        ++v28;
      }
      while ( a9[v28] );
      v29 = v28 + 1;
    }
    else
    {
      v29 = 5LL;
    }
    v30 = a9;
    if ( !a9 )
    {
      v30 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, const GUID *, __int64, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control->Logger,
      43LL,
      &WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids,
      16LL,
      &a6,
      4LL,
      &a7,
      4LL,
      &a8,
      4LL,
      v30,
      v29,
      v27,
      v26,
      &a11,
      4LL,
      v24,
      v23,
      v21,
      a12,
      (__int64 *)va,
      8LL,
      va1,
      8LL,
      0LL);
    v17 = AutoLogContext;
    v13 = a13;
  }
  if ( v13 )
  {
    v31 = -1LL;
    do
    {
      ++v31;
    }
    while ( v13[v31] );
    v32 = v31 + 1;
  }
  else
  {
    v32 = 5LL;
  }
  if ( !v13 )
  {
    v13 = "NULL";
  }
  if ( v15 )
  {
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( v15[v33] );
    v34 = v33 + 1;
  }
  else
  {
    v34 = 5LL;
  }
  if ( !v15 )
  {
    v15 = "NULL";
  }
  if ( v16 )
  {
    v35 = -1LL;
    do
    {
      ++v35;
    }
    while ( v16[v35] );
    v36 = v35 + 1;
  }
  else
  {
    v36 = 5LL;
  }
  if ( !v16 )
  {
    v16 = "NULL";
  }
  v37 = v18 == 0LL;
  if ( v18 )
  {
    do
    {
      ++v14;
    }
    while ( v18[v14] );
    v19 = v14 + 1;
    v37 = v18 == 0LL;
  }
  if ( v37 )
  {
    v18 = "NULL";
  }
  return WppAutoLogTrace(
           v17,
           4u,
           0x14u,
           (LPGUID)&WPP_a7cbb71da2803f118d26d72a062fa390_Traceguids,
           0x10u,
           &a6,
           4LL,
           &a7,
           4LL,
           &a8,
           4LL,
           v18,
           v19,
           v16,
           v36,
           &a11,
           4LL,
           v15,
           v34,
           v13,
           v32,
           va,
           8LL,
           va1,
           8LL,
           0LL);
}
