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
  _RTL_SRWLOCK *v6; // rbx
  unsigned int v7; // r14d
  __int64 v8; // rsi
  __int64 v9; // r13
  _RTL_SRWLOCK *i; // rdi
  _RTL_SRWLOCK *v12; // r13
  int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // r13d
  __int64 v16; // rax
  PVOID v17; // r8
  PVOID v18; // r8
  __int64 v19; // rbx
  bool v20; // zf
  SIZE_T v21; // rbx
  _WORD *Heap; // rax
  _WORD *v23; // r9
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rdx
  _WORD *v26; // rcx
  signed __int64 v27; // r8
  __int16 v28; // ax
  __int64 v29; // rbx
  SIZE_T v30; // rbx
  _WORD *v31; // rax
  _WORD *v32; // r8
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rsi
  __int64 v35; // rdx
  __int16 v36; // cx
  _WORD *v37; // rcx
  signed __int64 v38; // rbp
  bool v39; // cc
  signed __int64 v40; // rbp
  __int64 v42; // rcx
  unsigned __int16 v43; // [rsp+70h] [rbp-188h]
  int Ptr; // [rsp+74h] [rbp-184h]
  __int64 v46; // [rsp+80h] [rbp-178h]
  __int64 v47; // [rsp+88h] [rbp-170h]
  LARGE_INTEGER InterruptTime; // [rsp+90h] [rbp-168h] BYREF
  PVOID v49; // [rsp+98h] [rbp-160h]
  __int64 v50; // [rsp+A0h] [rbp-158h]
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+A8h] [rbp-150h] BYREF
  UUID *v52; // [rsp+C8h] [rbp-130h]
  __int64 v53; // [rsp+D0h] [rbp-128h]
  _DWORD v54[48]; // [rsp+E0h] [rbp-118h] BYREF

  v6 = a2;
  v49 = (PVOID)a1;
  v7 = 0;
  Ptr = 1601;
  InterruptTime.QuadPart = 0LL;
  v43 = 0;
  v8 = -1LL;
  v9 = -1LL;
  memset_0(v54, 0, 0xB4uLL);
  v50 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  if ( (unsigned int)dword_1800E82E8 > 5 && (qword_1800E82F8 & 1) != 0 && (qword_1800E8300 & 1) == qword_1800E8300 )
  {
    v53 = 16LL;
    v52 = &Uuid;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E82E8, byte_1800D1BC2, 0LL, 0LL, 3u, &v51);
  }
  RtlAcquireSRWLockShared(v6);
  for ( i = (_RTL_SRWLOCK *)v6[7].Ptr; ; i = (_RTL_SRWLOCK *)i->Ptr )
  {
    if ( i == &v6[7] )
    {
      goto LABEL_50;
    }
    if ( i[7].Ptr == v49 )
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
LABEL_50:
    v7 = -1073741811;
    RtlReleaseSRWLockShared(v6);
    goto LABEL_51;
  }
  RtlReleaseSRWLockShared(v6);
  v12 = i + 10;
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
  v13 = (int)i[23].Ptr;
  if ( v13 < a5 || v13 == 3 )
  {
    LODWORD(i[23].Ptr) = a5;
  }
  v14 = 0;
  if ( HIDWORD(i[13].Ptr) )
  {
    v15 = 0;
    do
    {
      v16 = (__int64)i[14].Ptr + 56 * v14;
      if ( !*(_DWORD *)(v16 + 48) )
      {
        v42 = v15++;
        v54[v42] = *(_DWORD *)(v16 + 32);
      }
      ++v14;
    }
    while ( v14 < HIDWORD(i[13].Ptr) );
    v43 = v15;
    v12 = i + 10;
  }
  v17 = i[28].Ptr;
  v47 = (__int64)i[22].Ptr;
  v46 = (__int64)i[21].Ptr;
  if ( v17 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
  }
  v18 = i[29].Ptr;
  if ( v18 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
  }
  v19 = -1LL;
  do
  {
    v20 = a3[++v19] == 0;
  }
  while ( !v20 );
  v21 = 2 * v19 + 2;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
  v23 = Heap;
  if ( Heap )
  {
    v24 = v21 >> 1;
    if ( v24 )
    {
      if ( v24 <= 0x7FFFFFFF )
      {
        v25 = 2147483646 - v24;
        v26 = Heap;
        v27 = (char *)a3 - (char *)Heap;
        do
        {
          if ( !(v24 + v25) )
          {
            break;
          }
          v28 = *(_WORD *)((char *)v26 + v27);
          if ( !v28 )
          {
            break;
          }
          *v26++ = v28;
          --v24;
        }
        while ( v24 );
        Heap = v26 - 1;
        if ( v24 )
        {
          Heap = v26;
        }
      }
      *Heap = 0;
    }
  }
  else
  {
    v23 = 0LL;
  }
  i[28].Ptr = v23;
  v29 = -1LL;
  do
  {
    v20 = *(_WORD *)(a4 + 2 * v29++ + 2) == 0;
  }
  while ( !v20 );
  v30 = 2 * v29 + 2;
  v31 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
  v32 = v31;
  if ( v31 )
  {
    v33 = v30 >> 1;
    if ( v33 )
    {
      if ( v33 > 0x7FFFFFFF )
      {
        *v31 = 0;
      }
      else
      {
        v34 = 2147483646 - v33;
        v35 = a4 - (_QWORD)v31;
        do
        {
          if ( !(v33 + v34) )
          {
            break;
          }
          v36 = *(_WORD *)((char *)v31 + v35);
          if ( !v36 )
          {
            break;
          }
          *v31++ = v36;
          --v33;
        }
        while ( v33 );
        v37 = v31 - 1;
        if ( v33 )
        {
          v37 = v31;
        }
        *v37 = 0;
      }
    }
  }
  else
  {
    v32 = 0LL;
  }
  i[29].Ptr = v32;
  LODWORD(v12[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(v12);
  v38 = _InterlockedExchangeAdd64((volatile signed __int64 *)&i[2], 0xFFFFFFFFFFFFFFFFuLL);
  v39 = v38 <= 1;
  v40 = v38 - 1;
  if ( v39 )
  {
    if ( v40 )
    {
      __fastfail(0xEu);
    }
    CrmActivityCleanup((__int64)i);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
  }
  v6 = a2;
  v8 = v46;
  v9 = v47;
LABEL_51:
  CrmLogSrvActivityStartStop(
    (__int64)v6,
    Ptr,
    (__int64)v49,
    a3,
    a4,
    a5,
    (__int64)v54,
    v43,
    v50,
    InterruptTime.QuadPart,
    v9,
    v8,
    v7);
  return v7;
}
