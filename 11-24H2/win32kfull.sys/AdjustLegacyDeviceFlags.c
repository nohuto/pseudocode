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
  int v3; // ecx
  struct tagPROCESS_HID_REQUEST *v4; // rsi
  int v5; // ecx
  struct tagPROCESS_HID_REQUEST *v6; // rax
  int v7; // ecx
  struct tagPROCESS_HID_REQUEST *v8; // rsi
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  tagObjLock *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdi
  unsigned int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // edx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  unsigned int v26; // ecx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // [rsp+20h] [rbp-40h] BYREF
  __int64 v38; // [rsp+28h] [rbp-38h]
  _BYTE v39[16]; // [rsp+30h] [rbp-30h] BYREF
  tagObjLock *v40; // [rsp+40h] [rbp-20h]
  char v41; // [rsp+50h] [rbp-10h]

  v1 = *((_QWORD *)a1 + 103);
  v2 = InProcessDeviceTypeRequestTable((struct tagPROCESS_HID_TABLE *)v1, 1, 6);
  v3 = *(_DWORD *)(v1 + 100);
  v4 = v2;
  if ( v2 )
  {
    v5 = v3 | 0x10;
    *(_DWORD *)(v1 + 100) = v5;
    if ( -__CFSHR__(v5, 7) != -(*((_DWORD *)v2 + 5) & 1) )
    {
      if ( (*((_DWORD *)v2 + 5) & 1) != 0 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>((__int64)v39);
        UserSessionState = W32GetUserSessionState(v24);
        ++*(_DWORD *)(UserSessionState + 17904);
      }
      else
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>((__int64)v39);
        v36 = W32GetUserSessionState(v35);
        --*(_DWORD *)(v36 + 17904);
      }
      if ( v41 && v40 )
      {
        tagObjLock::UnLockExclusive(v40);
      }
      v26 = (*((_DWORD *)v4 + 5) << 6) ^ (*(_DWORD *)(v1 + 100) ^ (*((_DWORD *)v4 + 5) << 6)) & 0xFFFFFFBF;
      *(_DWORD *)(v1 + 100) = v26;
      *(_DWORD *)(v1 + 100) = (*((_DWORD *)v4 + 5) << 6) ^ ((*((_DWORD *)v4 + 5) << 6) ^ v26) & 0xFFFFFF7F;
    }
    v37 = v1 + 72;
    v38 = *((_QWORD *)v4 + 4);
    HMAssignmentLock((__int64)&v37, 0LL);
  }
  else
  {
    v20 = v3 & 0xFFFFF9CF;
    *(_DWORD *)(v1 + 100) = v20;
    if ( (v20 & 0x40) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>((__int64)v39);
      v32 = W32GetUserSessionState(v31);
      --*(_DWORD *)(v32 + 17904);
      if ( v41 )
      {
        if ( v40 )
        {
          tagObjLock::UnLockExclusive(v40);
        }
      }
    }
    *(_DWORD *)(v1 + 100) &= 0xFFFFFF3F;
    HMAssignmentUnlock(v1 + 72);
  }
  v6 = InProcessDeviceTypeRequestTable((struct tagPROCESS_HID_TABLE *)v1, 1, 2);
  v7 = *(_DWORD *)(v1 + 100);
  v8 = v6;
  if ( v6 )
  {
    *(_DWORD *)(v1 + 112) = 0;
    v9 = v7 | 1;
    *(_DWORD *)(v1 + 100) = v9;
    v10 = (unsigned int)-__CFSHR__(v9, 3);
    if ( (_DWORD)v10 != -(*((_DWORD *)v6 + 5) & 1) )
    {
      if ( (*((_DWORD *)v6 + 5) & 1) != 0 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>((__int64)v39);
        v34 = W32GetUserSessionState(v33);
        ++*(_DWORD *)(v34 + 17908);
      }
      else
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>((__int64)v39);
        v22 = W32GetUserSessionState(v21);
        --*(_DWORD *)(v22 + 17908);
      }
      if ( v41 && v40 )
      {
        tagObjLock::UnLockExclusive(v40);
      }
      v23 = (4 * *((_DWORD *)v8 + 5)) ^ (*(_DWORD *)(v1 + 100) ^ (4 * *((_DWORD *)v8 + 5))) & 0xFFFFFFFB;
      *(_DWORD *)(v1 + 100) = v23;
      v10 = (4 * *((_DWORD *)v8 + 5)) ^ (v23 ^ (4 * *((_DWORD *)v8 + 5))) & 0xFFFFFFF7;
      *(_DWORD *)(v1 + 100) = v10;
    }
    v11 = W32GetUserSessionState(v10);
    v12 = ValidatePtiMouse(*(_QWORD *)(v11 + 20064));
    v13 = v12;
    if ( v12 && (unsigned int)HasHidTable(v12) && *(_QWORD *)(*(_QWORD *)(v13 + 464) + 824LL) == v1 )
    {
      v15 = W32GetUserSessionState(v14);
      EditionUpdateRawMouseMode(*(_QWORD *)(v15 + 20064));
    }
    v37 = v1 + 64;
    v38 = *((_QWORD *)v8 + 4);
    HMAssignmentLock((__int64)&v37, 0LL);
  }
  else
  {
    v16 = (tagObjLock *)(v7 & 0xFFFFF6FC);
    *(_DWORD *)(v1 + 100) = (_DWORD)v16;
    if ( ((unsigned __int8)v16 & 4) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>((__int64)v39);
      v30 = W32GetUserSessionState(v29);
      --*(_DWORD *)(v30 + 17908);
      if ( v41 )
      {
        v16 = v40;
        if ( v40 )
        {
          tagObjLock::UnLockExclusive(v40);
        }
      }
    }
    *(_DWORD *)(v1 + 100) &= 0xFFFFFFF3;
    v17 = W32GetUserSessionState(v16);
    v18 = ValidatePtiMouse(*(_QWORD *)(v17 + 20064));
    v19 = v18;
    if ( v18 && (unsigned int)HasHidTable(v18) && *(_QWORD *)(*(_QWORD *)(v19 + 464) + 824LL) == v1 )
    {
      v28 = W32GetUserSessionState(v27);
      EditionUpdateRawMouseMode(*(_QWORD *)(v28 + 20064));
    }
    HMAssignmentUnlock(v1 + 64);
  }
}
