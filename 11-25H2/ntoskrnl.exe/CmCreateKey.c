/*
 * XREFs of CmCreateKey
 * Callers:
 *     CmCreateKeyCallout
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpAcquireShutdownRundown
 *     CmpAllocateParseContext
 *     CmpAllocateTransientPoolWithQuota
 *     CmpFreeParseContext
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExRaiseDatatypeMisalignment
 *     KeBugCheckEx
 *     memmove
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PsGetCurrentSilo
 */

__int64 __fastcall CmCreateKey(
        HANDLE *a1,
        __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        __m128i *a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  int v9; // ebx
  _DWORD *v10; // r12
  __int64 v11; // rsi
  char v12; // r15
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r12
  unsigned __int16 v15; // dx
  __int64 v16; // rax
  __int64 v17; // rcx
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  struct _PRIVILEGE_SET *v19; // r14
  unsigned __int64 v20; // rcx
  void *v21; // rdx
  int v22; // ebx
  void *v23; // rcx
  unsigned int v24; // r14d
  _DWORD *ParseContext; // rax
  POBJECT_TYPE *v26; // rbx
  _EJOB *CurrentSilo; // rax
  KPROCESSOR_MODE v29; // r9
  __int64 v30; // rcx
  char PreviousMode; // [rsp+42h] [rbp-106h]
  HANDLE Handle; // [rsp+50h] [rbp-F8h] BYREF
  int v33; // [rsp+58h] [rbp-F0h]
  PVOID Object[2]; // [rsp+60h] [rbp-E8h] BYREF
  HANDLE *v35; // [rsp+70h] [rbp-D8h]
  _DWORD *v36; // [rsp+78h] [rbp-D0h]
  PPRIVILEGE_SET Privileges; // [rsp+80h] [rbp-C8h]
  __int64 v38; // [rsp+88h] [rbp-C0h]
  __m128i v39; // [rsp+90h] [rbp-B8h]
  __m128i v40; // [rsp+A0h] [rbp-A8h]
  __int128 v41; // [rsp+B0h] [rbp-98h] BYREF
  int v42; // [rsp+C0h] [rbp-88h]
  size_t Size; // [rsp+C8h] [rbp-80h]
  HANDLE *v44; // [rsp+D0h] [rbp-78h]
  ULONG_PTR v45; // [rsp+D8h] [rbp-70h]
  _DWORD *v46; // [rsp+E0h] [rbp-68h]
  LARGE_INTEGER v47[4]; // [rsp+E8h] [rbp-60h] BYREF

  v9 = a2;
  v35 = a1;
  v10 = a7;
  Object[0] = a7;
  v44 = a1;
  v45 = a3;
  v46 = a7;
  Handle = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  Privileges = 0LL;
  v42 = 0;
  memset(v47, 0, sizeof(v47));
  v38 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v47, 0x20000u);
  }
  v11 = 0LL;
  v33 = v9 & 0x300;
  v12 = CmpAcquireShutdownRundown(a1, a2, a3);
  if ( v12 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode == 1 )
    {
      if ( a5 )
      {
        v39 = 0LL;
        v13 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)a5 < 0x7FFFFFFF0000LL )
        {
          v13 = (unsigned __int64)a5;
        }
        v39.m128i_i32[0] = *(_DWORD *)v13;
        v14 = *(_QWORD *)(v13 + 8);
        v39.m128i_i64[1] = v14;
        v40 = v39;
        v15 = _mm_cvtsi128_si32(v39);
        if ( v15 )
        {
          if ( (v14 & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          v13 = v15 + v14;
          if ( v13 > 0x7FFFFFFF0000LL || v15 + v14 < v14 )
          {
            v14 = v39.m128i_u64[1];
            v15 = v39.m128i_i16[0];
          }
        }
        if ( (v15 & 1) != 0 )
        {
          v22 = -1073741811;
          goto LABEL_43;
        }
        if ( v15 )
        {
          Size = v15;
          TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v13, v15, 0x78634D43u);
          Privileges = TransientPoolWithQuota;
          if ( !TransientPoolWithQuota )
          {
            v22 = -1073741670;
            goto LABEL_43;
          }
          v19 = TransientPoolWithQuota;
          memmove(TransientPoolWithQuota, (const void *)v14, Size);
          v40.m128i_i64[1] = (__int64)v19;
        }
        v10 = Object[0];
      }
      v16 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)v35 < 0x7FFFFFFF0000LL )
      {
        v16 = (__int64)v35;
      }
      *(_QWORD *)v16 = 0LL;
      if ( v10 )
      {
        v17 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)v10 < 0x7FFFFFFF0000LL )
        {
          v17 = (__int64)v10;
        }
        *(_DWORD *)v17 = *(_DWORD *)v17;
      }
      if ( (a3 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v20 = *(_QWORD *)(a3 + 16);
      *(_OWORD *)Object = 0LL;
      if ( v20 >= 0x7FFFFFFF0000LL )
      {
        v20 = 0x7FFFFFFF0000LL;
      }
      LODWORD(Object[0]) = *(_DWORD *)v20;
      v21 = *(void **)(v20 + 8);
      Object[1] = v21;
      v41 = *(_OWORD *)Object;
      if ( (unsigned __int16)_mm_cvtsi128_si32(*(__m128i *)Object) && ((unsigned __int8)v21 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( ((__int64)Object[0] & 1) != 0 )
      {
        v22 = -1073741811;
        goto LABEL_43;
      }
      v23 = *(void **)(a3 + 8);
      Handle = v23;
      v24 = v9 & 0xFFFFFCFF;
    }
    else
    {
      if ( a5 )
      {
        v40 = *a5;
      }
      v41 = *(_OWORD *)*(_QWORD *)(a3 + 16);
      v23 = *(void **)(a3 + 8);
      Handle = v23;
      v24 = v9 & 0xFFFFFCFF;
    }
    if ( CmpTraceRoutine )
    {
      if ( v23 )
      {
        v29 = KeGetCurrentThread()->PreviousMode;
        Object[0] = 0LL;
        if ( ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, v29, Object, 0LL) >= 0 )
        {
          v38 = *((_QWORD *)Object[0] + 1);
          ObfDereferenceObject(Object[0]);
        }
      }
    }
    if ( (a6 & 0x100001F) == a6 )
    {
      ParseContext = CmpAllocateParseContext();
      v11 = (__int64)ParseContext;
      v36 = ParseContext;
      if ( ParseContext )
      {
        ParseContext[7] = v33;
        ParseContext[6] = a6;
        *ParseContext = 1;
        *((_QWORD *)ParseContext + 1) = v40.m128i_i64[1];
        *((_WORD *)ParseContext + 2) = v40.m128i_i16[0];
        *((_QWORD *)ParseContext + 9) = a8;
        v26 = CmKeyObjectType;
        CurrentSilo = PsGetCurrentSilo();
        v22 = ObOpenObjectByNameEx(a3, (struct _OBJECT_TYPE *)v26, PreviousMode, 0LL, v24, v11, CurrentSilo, &Handle);
        if ( v22 >= 0 )
        {
          *v35 = Handle;
          if ( v10 )
          {
            *v10 = *(_DWORD *)(v11 + 32);
          }
        }
      }
      else
      {
        v22 = -1073741670;
      }
    }
    else
    {
      v22 = -1073741811;
    }
  }
  else
  {
    if ( HvShutdownComplete && (PopShutdownCleanly & 8) != 0 )
    {
      KeBugCheckEx(0x51u, 0xEuLL, 1uLL, a3, 0LL);
    }
    v22 = -1073741431;
  }
LABEL_43:
  if ( CmpTraceRoutine )
  {
    v30 = v38;
    LOBYTE(v30) = 10;
    guard_dispatch_icall_no_overrides(v30, v47, (unsigned int)v22, 0LL, v38, &v41);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v11 )
  {
    CmpFreeParseContext((PPRIVILEGE_SET)v11);
  }
  if ( v12 )
  {
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)v22;
}
