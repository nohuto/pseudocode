/*
 * XREFs of CrmSrvActivityFree
 * Callers:
 *     CrmpInProcActivityFree
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityCleanup
 *     CrmActivityDereference
 *     CrmLogSrvActivityFreeStart
 */

void __fastcall CrmSrvActivityFree(__int64 a1, __int64 a2)
{
  int v4; // r14d
  volatile signed __int64 *i; // rbx
  volatile signed __int64 v6; // rax
  volatile signed __int64 **v7; // rcx
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  int v11; // ebx
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-69h] BYREF
  __int64 v14; // [rsp+38h] [rbp-61h] BYREF
  __int64 v15; // [rsp+40h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v16[2]; // [rsp+50h] [rbp-49h] BYREF
  UUID *v17; // [rsp+70h] [rbp-29h]
  __int64 v18; // [rsp+78h] [rbp-21h]
  __int64 *v19; // [rsp+80h] [rbp-19h]
  __int64 v20; // [rsp+88h] [rbp-11h]
  __int64 *v21; // [rsp+90h] [rbp-9h]
  __int64 v22; // [rsp+98h] [rbp-1h]
  char *v23; // [rsp+A0h] [rbp+7h]
  __int64 v24; // [rsp+A8h] [rbp+Fh]
  __int64 *v25; // [rsp+B0h] [rbp+17h]
  __int64 v26; // [rsp+B8h] [rbp+1Fh]
  __int64 *v27; // [rsp+C0h] [rbp+27h]
  __int64 v28; // [rsp+C8h] [rbp+2Fh]

  v4 = 1601;
  CrmLogSrvActivityFreeStart();
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2);
  *(_DWORD *)(a2 + 8) = GetCurrentThreadId();
  for ( i = *(volatile signed __int64 **)(a2 + 56); ; i = (volatile signed __int64 *)*i )
  {
    if ( i == (volatile signed __int64 *)(a2 + 56) )
    {
      *(_DWORD *)(a2 + 8) = 0;
      v11 = -1073741811;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
      goto LABEL_14;
    }
    if ( *((_QWORD *)i + 7) == a1 )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(i + 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  v6 = *i;
  v4 = *((_DWORD *)i + 16);
  if ( *(volatile signed __int64 **)(*i + 8) != i || (v7 = (volatile signed __int64 **)*((_QWORD *)i + 1), *v7 != i) )
  {
    __fastfail(3u);
  }
  *v7 = (volatile signed __int64 *)v6;
  *(_QWORD *)(v6 + 8) = v7;
  *((_QWORD *)i + 1) = i;
  *i = (volatile signed __int64)i;
  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 2) != 0 && (qword_1800E2300 & 2) == qword_1800E2300 )
  {
    v14 = *(_QWORD *)(a2 + 16);
    v17 = &Uuid;
    v19 = &v14;
    LODWORD(v13) = *((_DWORD *)i + 17);
    v21 = &v13;
    v18 = 16LL;
    v20 = 8LL;
    v22 = 4LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CD864, 0LL, 0LL, 5u, v16, v13, v14);
  }
  CrmActivityDereference(i);
  *(_DWORD *)(a2 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
  v8 = _InterlockedExchangeAdd64(i + 2, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8 <= 1;
  v10 = v8 - 1;
  if ( v9 )
  {
    if ( v10 )
    {
      __fastfail(0xEu);
    }
    CrmActivityCleanup((__int64)i);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)i);
  }
  v11 = 0;
LABEL_14:
  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 1) != 0 && (qword_1800E2300 & 1) == qword_1800E2300 )
  {
    v18 = 16LL;
    v17 = &Uuid;
    LODWORD(v13) = *(_DWORD *)(a2 + 24);
    v20 = 4LL;
    v19 = &v13;
    v21 = (__int64 *)(a2 + 72);
    v12 = *(unsigned __int8 *)(a2 + 73);
    HIDWORD(v13) = v4;
    v24 = 4LL;
    v26 = 8LL;
    v22 = (unsigned int)(4 * v12 + 8);
    v23 = (char *)&v13 + 4;
    v25 = &v15;
    v27 = &v14;
    LODWORD(v14) = v11;
    v28 = 4LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CC9F9, 0LL, 0LL, 8u, v16, v13, v14, a1);
  }
}
