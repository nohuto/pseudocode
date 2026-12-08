/*
 * XREFs of CrmSrvActivityStart
 * Callers:
 *     CrmpInProcActivityStart
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityCleanup
 *     CrmLogSrvActivityStartStop
 *     memset_0
 */

__int64 __fastcall CrmSrvActivityStart(__int64 a1, _RTL_SRWLOCK *a2, const wchar_t *a3, __int64 a4, int a5)
{
  unsigned int v5; // ebp
  _RTL_SRWLOCK *v7; // rbx
  __int64 v8; // r13
  unsigned int v9; // esi
  _RTL_SRWLOCK *i; // rdi
  int v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  PVOID v16; // r8
  PVOID v17; // r8
  __int64 v18; // rbx
  bool v19; // zf
  SIZE_T v20; // rbx
  _WORD *Heap; // rax
  _WORD *v22; // r9
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rdx
  _WORD *v25; // rcx
  char *v26; // r8
  __int16 v27; // ax
  __int64 v28; // rbx
  SIZE_T v29; // rbx
  _WORD *v30; // rax
  _WORD *v31; // r8
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rsi
  __int64 v34; // rdx
  __int16 v35; // cx
  _WORD *v36; // rcx
  signed __int64 v37; // r14
  bool v38; // cc
  signed __int64 v39; // r14
  __int16 v41; // [rsp+70h] [rbp-178h]
  int Ptr; // [rsp+74h] [rbp-174h]
  __int64 v44; // [rsp+80h] [rbp-168h]
  __int64 v45; // [rsp+88h] [rbp-160h]
  LARGE_INTEGER InterruptTime; // [rsp+90h] [rbp-158h] BYREF
  PVOID v47; // [rsp+98h] [rbp-150h]
  __int64 v48; // [rsp+A0h] [rbp-148h]
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+A8h] [rbp-140h] BYREF
  UUID *v50; // [rsp+C8h] [rbp-120h]
  __int64 v51; // [rsp+D0h] [rbp-118h]
  _DWORD v52[44]; // [rsp+E0h] [rbp-108h] BYREF

  v5 = 0;
  v47 = (PVOID)a1;
  v7 = a2;
  InterruptTime.QuadPart = 0LL;
  v41 = 0;
  v45 = -1LL;
  Ptr = 1601;
  v8 = -1LL;
  v9 = 0;
  memset_0(v52, 0, sizeof(v52));
  v48 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 1) != 0 && (qword_1800E2300 & 1) == qword_1800E2300 )
  {
    v51 = 16LL;
    v50 = &Uuid;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CC84A, 0LL, 0LL, 3u, &v49);
  }
  RtlAcquireSRWLockShared(v7);
  for ( i = (_RTL_SRWLOCK *)v7[7].Ptr; ; i = (_RTL_SRWLOCK *)i->Ptr )
  {
    if ( i == &v7[7] )
    {
      goto LABEL_52;
    }
    if ( i[7].Ptr == v47 )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)&i[2]) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( !i )
  {
LABEL_52:
    v5 = -1073741811;
    RtlReleaseSRWLockShared(v7);
    goto LABEL_53;
  }
  RtlReleaseSRWLockShared(v7);
  RtlAcquireSRWLockExclusive(i + 10);
  LODWORD(i[11].Ptr) = GetCurrentThreadId();
  Ptr = (int)i[8].Ptr;
  if ( !LODWORD(i[20].Ptr) )
  {
    RtlQueryUnbiasedInterruptTime((PLARGE_INTEGER)&i[24]);
    i[26].Ptr = 0LL;
    i[25].Ptr = 0LL;
    i[27].Ptr = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
  }
  ++LODWORD(i[20].Ptr);
  v12 = (int)i[23].Ptr;
  if ( v12 < a5 || v12 == 3 )
  {
    LODWORD(i[23].Ptr) = a5;
  }
  v13 = 0;
  if ( HIDWORD(i[13].Ptr) )
  {
    do
    {
      v14 = (__int64)i[14].Ptr + 56 * v13;
      if ( !*(_DWORD *)(v14 + 48) )
      {
        v15 = v9++;
        v52[v15] = *(_DWORD *)(v14 + 32);
      }
      ++v13;
    }
    while ( v13 < HIDWORD(i[13].Ptr) );
    v41 = v9;
  }
  v16 = i[28].Ptr;
  v45 = (__int64)i[22].Ptr;
  v44 = (__int64)i[21].Ptr;
  if ( v16 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  }
  v17 = i[29].Ptr;
  if ( v17 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
  }
  v18 = -1LL;
  do
  {
    v19 = a3[++v18] == 0;
  }
  while ( !v19 );
  v20 = 2 * v18 + 2;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
  v22 = Heap;
  if ( Heap )
  {
    v23 = v20 >> 1;
    if ( v23 )
    {
      if ( v23 <= 0x7FFFFFFF )
      {
        v24 = 2147483646 - v23;
        v25 = Heap;
        v26 = (char *)((char *)a3 - (char *)Heap);
        do
        {
          if ( !(v24 + v23) )
          {
            break;
          }
          v27 = *(_WORD *)((char *)v25 + (_QWORD)v26);
          if ( !v27 )
          {
            break;
          }
          *v25++ = v27;
          --v23;
        }
        while ( v23 );
        Heap = v25 - 1;
        if ( v23 )
        {
          Heap = v25;
        }
      }
      *Heap = 0;
    }
  }
  else
  {
    v22 = 0LL;
  }
  i[28].Ptr = v22;
  v28 = -1LL;
  do
  {
    v19 = *(_WORD *)(a4 + 2 * v28++ + 2) == 0;
  }
  while ( !v19 );
  v29 = 2 * v28 + 2;
  v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
  v31 = v30;
  if ( v30 )
  {
    v32 = v29 >> 1;
    if ( v32 )
    {
      if ( v32 > 0x7FFFFFFF )
      {
        *v30 = 0;
      }
      else
      {
        v33 = 2147483646 - v32;
        v34 = a4 - (_QWORD)v30;
        do
        {
          if ( !(v32 + v33) )
          {
            break;
          }
          v35 = *(_WORD *)((char *)v30 + v34);
          if ( !v35 )
          {
            break;
          }
          *v30++ = v35;
          --v32;
        }
        while ( v32 );
        v36 = v30 - 1;
        if ( v32 )
        {
          v36 = v30;
        }
        *v36 = 0;
      }
    }
  }
  else
  {
    v31 = 0LL;
  }
  i[29].Ptr = v31;
  LODWORD(i[11].Ptr) = 0;
  RtlReleaseSRWLockExclusive(i + 10);
  v37 = _InterlockedExchangeAdd64((volatile signed __int64 *)&i[2], 0xFFFFFFFFFFFFFFFFuLL);
  v38 = v37 <= 1;
  v39 = v37 - 1;
  if ( v38 )
  {
    if ( v39 )
    {
      __fastfail(0xEu);
    }
    CrmActivityCleanup((__int64)i);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
  }
  v7 = a2;
  LOWORD(v9) = v41;
  v8 = v44;
LABEL_53:
  CrmLogSrvActivityStartStop(
    (__int64)v7,
    Ptr,
    (__int64)v47,
    a3,
    a4,
    a5,
    (__int64)v52,
    v9,
    v48,
    InterruptTime.QuadPart,
    v45,
    v8,
    v5);
  return v5;
}
