/*
 * XREFs of CrmSrvActivityAllocate
 * Callers:
 *     CrmGlobalsStartCrmRegistrations
 *     CrmpInProcActivityAllocate
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityCleanup
 *     CrmRegistrationCreateActivity
 */

__int64 __fastcall CrmSrvActivityAllocate(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        const wchar_t *a5,
        _QWORD *a6)
{
  __int64 v6; // r12
  int v11; // ebx
  unsigned __int64 *v12; // rax
  unsigned __int64 v13; // xmm0_8
  int v14; // eax
  unsigned int v15; // ebx
  int v17; // eax
  int v18; // r8d
  int Activity; // eax
  PVOID v20; // rcx
  signed __int64 v21; // rax
  bool v22; // cc
  signed __int64 v23; // rax
  int v24; // ecx
  __int64 i; // rdx
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  const wchar_t *v29; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v30; // [rsp+48h] [rbp-B8h]
  int v31; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+60h] [rbp-A0h]
  _DWORD Key[6]; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+80h] [rbp-80h] BYREF
  UUID *v36; // [rsp+A0h] [rbp-60h]
  int v37; // [rsp+A8h] [rbp-58h]
  int v38; // [rsp+ACh] [rbp-54h]
  int *v39; // [rsp+B0h] [rbp-50h]
  int v40; // [rsp+B8h] [rbp-48h]
  int v41; // [rsp+BCh] [rbp-44h]
  __int64 v42; // [rsp+C0h] [rbp-40h]
  int v43; // [rsp+C8h] [rbp-38h]
  int v44; // [rsp+CCh] [rbp-34h]
  unsigned int *v45; // [rsp+D0h] [rbp-30h]
  int v46; // [rsp+D8h] [rbp-28h]
  int v47; // [rsp+DCh] [rbp-24h]
  unsigned __int64 *v48; // [rsp+E0h] [rbp-20h]
  int v49; // [rsp+E8h] [rbp-18h]
  int v50; // [rsp+ECh] [rbp-14h]
  char v51[16]; // [rsp+F0h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+100h] [rbp+0h]
  int v53; // [rsp+108h] [rbp+8h]
  int v54; // [rsp+10Ch] [rbp+Ch]
  _EVENT_DATA_DESCRIPTOR v55; // [rsp+110h] [rbp+10h] BYREF
  UUID *v56; // [rsp+130h] [rbp+30h]
  int v57; // [rsp+138h] [rbp+38h]
  int v58; // [rsp+13Ch] [rbp+3Ch]

  P = 0LL;
  v6 = -1LL;
  v29 = a5;
  if ( (unsigned int)dword_1800E82E8 > 5 && (qword_1800E82F8 & 1) != 0 && (qword_1800E8300 & 1) == qword_1800E8300 )
  {
    v58 = 0;
    v56 = &Uuid;
    v57 = 16;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E82E8, byte_1800D1A5F, 0LL, 0LL, 3u, &v55);
  }
  v11 = *(_DWORD *)(a2 + 24);
  if ( v11 >= 309 || a3 > 0x640 || (v11 == 307) != (a3 == 1301) )
  {
    goto LABEL_13;
  }
  Key[0] = *(_DWORD *)(a2 + 24);
  Key[2] = 0;
  v32 = 0LL;
  v33 = 0;
  Key[1] = a3;
  v12 = (unsigned __int64 *)bsearch(
                              Key,
                              &CrmActivityToPolicyTable,
                              0x5DuLL,
                              0xCuLL,
                              (_CoreCrtNonSecureSearchSortCompareFunction)CrmActivityPolicyTableCompare);
  if ( !v12 )
  {
    if ( (unsigned int)(v11 - 9) > 0x7C || a3 - 301 > 0x7C )
    {
      goto LABEL_13;
    }
    v32 = __PAIR64__(a3, v11);
    v12 = &v32;
    v33 = 17;
  }
  v13 = *v12;
  v14 = *((_DWORD *)v12 + 2);
  v30 = v13;
  v31 = v14;
  if ( (_DWORD)v13 != v11 )
  {
LABEL_13:
    v15 = -1073741811;
    goto LABEL_14;
  }
  if ( a3 == 1301 )
  {
    if ( !a4 )
    {
      goto LABEL_13;
    }
    v24 = 0;
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      if ( *(_DWORD *)(a4 + 4 * i) >= 3u )
      {
        goto LABEL_13;
      }
      if ( *(_DWORD *)(a4 + 4 * i) != 2 )
      {
        v24 = 1;
      }
    }
    if ( !v24 )
    {
      goto LABEL_13;
    }
  }
  else if ( a4 )
  {
    goto LABEL_13;
  }
  Activity = CrmRegistrationCreateActivity((PRTL_SRWLOCK)a2, a3, a4, (__int64 *)&P);
  v20 = P;
  v15 = Activity;
  if ( Activity >= 0 )
  {
    v6 = *((_QWORD *)P + 7);
    v15 = 0;
    *a1 = v6;
    *a6 = *((_QWORD *)v20 + 18);
  }
  if ( v20 )
  {
    v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 2, 0xFFFFFFFFFFFFFFFFuLL);
    v22 = v21 <= 1;
    v23 = v21 - 1;
    if ( v22 )
    {
      if ( v23 )
      {
        __fastfail(0xEu);
      }
      CrmActivityCleanup((__int64)P);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
  }
LABEL_14:
  if ( (unsigned int)dword_1800E82E8 > 5 && (qword_1800E82F8 & 1) != 0 && (qword_1800E8300 & 1) == qword_1800E8300 )
  {
    v38 = 0;
    v41 = 0;
    v44 = 0;
    v47 = 0;
    v50 = 0;
    v36 = &Uuid;
    v27 = *(_DWORD *)(a2 + 24);
    v39 = &v27;
    v42 = a2 + 72;
    v17 = *(unsigned __int8 *)(a2 + 73);
    v37 = 16;
    v40 = 4;
    v28 = a3;
    v46 = 4;
    v43 = 4 * v17 + 8;
    v45 = &v28;
    v48 = &v32;
    v32 = v6;
    v49 = 8;
    tlgCreate1Sz_wchar_t((__int64)v51, v29);
    v54 = 0;
    p_P = &P;
    v53 = v18;
    LODWORD(P) = v15;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E82E8, byte_1800D1CF4, 0LL, 0LL, 9u, &v35, P);
  }
  return v15;
}
