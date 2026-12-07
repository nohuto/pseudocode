/*
 * XREFs of CrmSrvActivityQueryWindowClosedReasons
 * Callers:
 *     CrmpInProcActivityQueryWindowClosedReasons
 *     CrmRpcSrvActivityQueryWindowClosedReasons
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityDereference
 *     CrmLogSrvActivityQueryWindowClosedReasonsStart
 */

__int64 __fastcall CrmSrvActivityQueryWindowClosedReasons(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  __int64 v8; // r14
  volatile signed __int64 i; // rbx
  SIZE_T v10; // rcx
  _DWORD *Heap; // rdi
  unsigned int j; // r8d
  __int64 v13; // r9
  __int64 v14; // rax
  unsigned int v15; // edi
  __int64 v16; // rdx
  int v18; // eax
  __int64 v19; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v20; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v21; // [rsp+40h] [rbp-99h] BYREF
  __int64 v22; // [rsp+48h] [rbp-91h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+50h] [rbp-89h] BYREF
  UUID *v24; // [rsp+70h] [rbp-69h]
  __int64 v25; // [rsp+78h] [rbp-61h]
  char *v26; // [rsp+80h] [rbp-59h]
  __int64 v27; // [rsp+88h] [rbp-51h]
  __int64 v28; // [rsp+90h] [rbp-49h]
  int v29; // [rsp+98h] [rbp-41h]
  int v30; // [rsp+9Ch] [rbp-3Dh]
  __int64 *v31; // [rsp+A0h] [rbp-39h]
  __int64 v32; // [rsp+A8h] [rbp-31h]
  __int64 *v33; // [rsp+B0h] [rbp-29h]
  __int64 v34; // [rsp+B8h] [rbp-21h]
  __int64 *v35; // [rsp+C0h] [rbp-19h]
  __int64 v36; // [rsp+C8h] [rbp-11h]
  __int64 *v37; // [rsp+D0h] [rbp-9h]
  __int64 v38; // [rsp+D8h] [rbp-1h]
  __int64 v39; // [rsp+E0h] [rbp+7h]
  int v40; // [rsp+E8h] [rbp+Fh]
  int v41; // [rsp+ECh] [rbp+13h]

  LODWORD(v19) = 1601;
  v8 = 0LL;
  CrmLogSrvActivityQueryWindowClosedReasonsStart();
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)a2);
  for ( i = *(_QWORD *)(a2 + 56); ; i = *(_QWORD *)i )
  {
    if ( i == a2 + 56 )
    {
      goto LABEL_19;
    }
    if ( *(_QWORD *)(i + 56) == a1 )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(i + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( !i )
  {
LABEL_19:
    v15 = -1073741811;
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)a2);
    goto LABEL_14;
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)a2);
  v10 = 4LL * *(unsigned int *)(i + 96);
  LODWORD(v19) = *(_DWORD *)(i + 64);
  Heap = HampAllocateHeap(v10);
  if ( Heap )
  {
    RtlAcquireSRWLockShared((PRTL_SRWLOCK)(i + 80));
    for ( j = 0; j < *(_DWORD *)(i + 108); ++j )
    {
      v13 = *(_QWORD *)(i + 112);
      v14 = 56LL * j;
      if ( !*(_DWORD *)(v14 + v13 + 48) )
      {
        Heap[v8] = *(_DWORD *)(v14 + v13 + 32);
        v8 = (unsigned int)(v8 + 1);
      }
    }
    RtlReleaseSRWLockShared((PRTL_SRWLOCK)(i + 80));
    *a3 = (__int64)Heap;
    v15 = 0;
    *a4 = v8;
  }
  else
  {
    v15 = -1073741801;
  }
  CrmActivityDereference((volatile signed __int64 *)i);
LABEL_14:
  v16 = *a3;
  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 1) != 0 && (qword_1800E2300 & 1) == qword_1800E2300 )
  {
    v24 = &Uuid;
    HIDWORD(v19) = *(_DWORD *)(a2 + 24);
    v26 = (char *)&v19 + 4;
    v28 = a2 + 72;
    v18 = *(unsigned __int8 *)(a2 + 73);
    v39 = v16;
    v25 = 16LL;
    v27 = 4LL;
    v30 = 0;
    v29 = 4 * v18 + 8;
    LODWORD(v20) = v19;
    v31 = &v20;
    v33 = &v22;
    v35 = &v21;
    LOWORD(v19) = v8;
    v37 = &v19;
    v40 = 4 * (unsigned __int16)v8;
    v32 = 4LL;
    v34 = 8LL;
    LODWORD(v21) = v15;
    v36 = 4LL;
    v38 = 2LL;
    v41 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800E22E8,
      byte_1800CC66C,
      0LL,
      0LL,
      0xAu,
      &v23,
      v19,
      v20,
      v21,
      a1);
  }
  return v15;
}
