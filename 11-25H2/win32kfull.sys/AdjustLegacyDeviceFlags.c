/*
 * XREFs of ?AdjustLegacyDeviceFlags@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     _RegisterRawInputDevices
 * Callees:
 *     ??0?$ObjectLockRecursive@V?$SGLOCKgHidCountersLock@UtagObjLock@@@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAV?$SGLOCKgHidCountersLock@UtagObjLock@@@@@Z
 *     ?InProcessDeviceTypeRequestTable@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@GG@Z
 *     __security_check_cookie
 *     EditionUpdateRawMouseMode
 *     HasHidTable
 *     ValidatePtiMouse
 */

void __fastcall AdjustLegacyDeviceFlags(struct tagPROCESSINFO *a1)
{
  __int64 v1; // rbx
  struct tagPROCESS_HID_REQUEST *v2; // rax
  __int64 v3; // rdx
  int v4; // ecx
  struct tagPROCESS_HID_REQUEST *v5; // rsi
  int v6; // ecx
  __int64 v7; // rdx
  struct tagPROCESS_HID_REQUEST *v8; // rax
  __int64 v9; // rdx
  int v10; // ecx
  struct tagPROCESS_HID_REQUEST *v11; // rsi
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  tagObjLock *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdi
  unsigned int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 UserSessionState; // rax
  unsigned int v33; // ecx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // [rsp+20h] [rbp-40h] BYREF
  __int64 v51; // [rsp+28h] [rbp-38h]
  _BYTE v52[16]; // [rsp+30h] [rbp-30h] BYREF
  tagObjLock *v53; // [rsp+40h] [rbp-20h]
  char v54; // [rsp+50h] [rbp-10h]

  v1 = *((_QWORD *)a1 + 103);
  v2 = InProcessDeviceTypeRequestTable((struct tagPROCESS_HID_TABLE *)v1, 1, 6);
  v4 = *(_DWORD *)(v1 + 100);
  v5 = v2;
  if ( v2 )
  {
    v6 = v4 | 0x10;
    *(_DWORD *)(v1 + 100) = v6;
    v7 = -(*((_DWORD *)v2 + 5) & 1);
    if ( -__CFSHR__(v6, 7) != (_DWORD)v7 )
    {
      if ( (*((_DWORD *)v2 + 5) & 1) != 0 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v52,
          v7);
        UserSessionState = W32GetUserSessionState(v31, v30);
        ++*(_DWORD *)(UserSessionState + 17904);
      }
      else
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v52,
          v7);
        v49 = W32GetUserSessionState(v48, v47);
        --*(_DWORD *)(v49 + 17904);
      }
      if ( v54 && v53 )
      {
        tagObjLock::UnLockExclusive(v53);
      }
      v33 = (*((_DWORD *)v5 + 5) << 6) ^ (*(_DWORD *)(v1 + 100) ^ (*((_DWORD *)v5 + 5) << 6)) & 0xFFFFFFBF;
      *(_DWORD *)(v1 + 100) = v33;
      *(_DWORD *)(v1 + 100) = (*((_DWORD *)v5 + 5) << 6) ^ ((*((_DWORD *)v5 + 5) << 6) ^ v33) & 0xFFFFFF7F;
    }
    v50 = v1 + 72;
    v51 = *((_QWORD *)v5 + 4);
    HMAssignmentLock((__int64)&v50, 0LL);
  }
  else
  {
    v26 = v4 & 0xFFFFF9CF;
    *(_DWORD *)(v1 + 100) = v26;
    if ( (v26 & 0x40) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
        (__int64)v52,
        v3);
      v43 = W32GetUserSessionState(v42, v41);
      --*(_DWORD *)(v43 + 17904);
      if ( v54 )
      {
        if ( v53 )
        {
          tagObjLock::UnLockExclusive(v53);
        }
      }
    }
    *(_DWORD *)(v1 + 100) &= 0xFFFFFF3F;
    HMAssignmentUnlock(v1 + 72);
  }
  v8 = InProcessDeviceTypeRequestTable((struct tagPROCESS_HID_TABLE *)v1, 1, 2);
  v10 = *(_DWORD *)(v1 + 100);
  v11 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v1 + 112) = 0;
    v12 = v10 | 1;
    *(_DWORD *)(v1 + 100) = v12;
    v13 = -(*((_DWORD *)v8 + 5) & 1);
    v14 = (unsigned int)-__CFSHR__(v12, 3);
    if ( (_DWORD)v14 != (_DWORD)v13 )
    {
      if ( (*((_DWORD *)v8 + 5) & 1) != 0 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v52,
          v13);
        v46 = W32GetUserSessionState(v45, v44);
        ++*(_DWORD *)(v46 + 17908);
      }
      else
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v52,
          v13);
        v29 = W32GetUserSessionState(v28, v27);
        --*(_DWORD *)(v29 + 17908);
      }
      if ( v54 && v53 )
      {
        tagObjLock::UnLockExclusive(v53);
      }
      v13 = (4 * *((_DWORD *)v11 + 5)) ^ (*(_DWORD *)(v1 + 100) ^ (4 * *((_DWORD *)v11 + 5))) & 0xFFFFFFFB;
      *(_DWORD *)(v1 + 100) = v13;
      v14 = (4 * *((_DWORD *)v11 + 5)) ^ ((unsigned int)v13 ^ (4 * *((_DWORD *)v11 + 5))) & 0xFFFFFFF7;
      *(_DWORD *)(v1 + 100) = v14;
    }
    v15 = W32GetUserSessionState(v14, v13);
    v16 = ValidatePtiMouse(*(_QWORD *)(v15 + 20064));
    v17 = v16;
    if ( v16 && (unsigned int)HasHidTable(v16) && *(_QWORD *)(*(_QWORD *)(v17 + 464) + 824LL) == v1 )
    {
      v20 = W32GetUserSessionState(v19, v18);
      EditionUpdateRawMouseMode(*(_QWORD *)(v20 + 20064), v21);
    }
    v50 = v1 + 64;
    v51 = *((_QWORD *)v11 + 4);
    HMAssignmentLock((__int64)&v50, 0LL);
  }
  else
  {
    v22 = (tagObjLock *)(v10 & 0xFFFFF6FC);
    *(_DWORD *)(v1 + 100) = (_DWORD)v22;
    if ( ((unsigned __int8)v22 & 4) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
        (__int64)v52,
        v9);
      v40 = W32GetUserSessionState(v39, v38);
      --*(_DWORD *)(v40 + 17908);
      if ( v54 )
      {
        v22 = v53;
        if ( v53 )
        {
          tagObjLock::UnLockExclusive(v53);
        }
      }
    }
    *(_DWORD *)(v1 + 100) &= 0xFFFFFFF3;
    v23 = W32GetUserSessionState(v22, v9);
    v24 = ValidatePtiMouse(*(_QWORD *)(v23 + 20064));
    v25 = v24;
    if ( v24 && (unsigned int)HasHidTable(v24) && *(_QWORD *)(*(_QWORD *)(v25 + 464) + 824LL) == v1 )
    {
      v36 = W32GetUserSessionState(v35, v34);
      EditionUpdateRawMouseMode(*(_QWORD *)(v36 + 20064), v37);
    }
    HMAssignmentUnlock(v1 + 64);
  }
}
