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
  int v4; // esi
  volatile signed __int64 *i; // rbx
  volatile signed __int64 v6; // rcx
  volatile signed __int64 **v7; // rax
  signed __int64 v8; // rax
  bool v9; // cc
  signed __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+50h] [rbp-B0h] BYREF
  UUID *v20; // [rsp+70h] [rbp-90h]
  int v21; // [rsp+78h] [rbp-88h]
  int v22; // [rsp+7Ch] [rbp-84h]
  char *v23; // [rsp+80h] [rbp-80h]
  int v24; // [rsp+88h] [rbp-78h]
  int v25; // [rsp+8Ch] [rbp-74h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  int v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+9Ch] [rbp-64h]
  int *v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-54h]
  __int64 *v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B8h] [rbp-48h]
  int v34; // [rsp+BCh] [rbp-44h]
  int *v35; // [rsp+C0h] [rbp-40h]
  int v36; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+CCh] [rbp-34h]
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+D0h] [rbp-30h] BYREF
  UUID *v39; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+FCh] [rbp-4h]
  __int64 *v42; // [rsp+100h] [rbp+0h]
  int v43; // [rsp+108h] [rbp+8h]
  int v44; // [rsp+10Ch] [rbp+Ch]
  __int64 *v45; // [rsp+110h] [rbp+10h]
  int v46; // [rsp+118h] [rbp+18h]
  int v47; // [rsp+11Ch] [rbp+1Ch]

  v4 = 1601;
  CrmLogSrvActivityFreeStart();
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2);
  *(_DWORD *)(a2 + 8) = GetCurrentThreadId();
  for ( i = *(volatile signed __int64 **)(a2 + 56); ; i = (volatile signed __int64 *)*i )
  {
    if ( i == (volatile signed __int64 *)(a2 + 56) )
    {
      goto LABEL_22;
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
  if ( !i )
  {
LABEL_22:
    *(_DWORD *)(a2 + 8) = 0;
    v11 = -1073741811;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
    goto LABEL_14;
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
  if ( (unsigned int)dword_1800E82E8 > 5 && (qword_1800E82F8 & 2) != 0 && (qword_1800E8300 & 2) == qword_1800E8300 )
  {
    v12 = *(_QWORD *)(a2 + 16);
    v41 = 0;
    v44 = 0;
    v47 = 0;
    v17 = v12;
    v42 = &v17;
    LODWORD(v14) = *((_DWORD *)i + 17);
    v45 = &v14;
    v39 = &Uuid;
    v40 = 16;
    v43 = 8;
    v46 = 4;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E82E8, byte_1800D2B54, 0LL, 0LL, 5u, &v38, v14);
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
  if ( (unsigned int)dword_1800E82E8 > 5 && (qword_1800E82F8 & 1) != 0 && (qword_1800E8300 & 1) == qword_1800E8300 )
  {
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v20 = &Uuid;
    HIDWORD(v14) = *(_DWORD *)(a2 + 24);
    v23 = (char *)&v14 + 4;
    v26 = a2 + 72;
    v13 = *(unsigned __int8 *)(a2 + 73);
    v24 = 4;
    v30 = 4;
    v33 = 8;
    v36 = 4;
    v27 = 4 * v13 + 8;
    v21 = 16;
    v29 = &v15;
    v32 = &v18;
    v35 = &v16;
    v15 = v4;
    v18 = a1;
    v16 = v11;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E82E8, byte_1800D1D71, 0LL, 0LL, 8u, &v19);
  }
}
