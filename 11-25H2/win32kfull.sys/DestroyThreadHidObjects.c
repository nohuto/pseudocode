/*
 * XREFs of DestroyThreadHidObjects
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ObjectLockRecursive@V?$SGLOCKgHidCountersLock@UtagObjLock@@@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAV?$SGLOCKgHidCountersLock@UtagObjLock@@@@@Z
 *     ?HasRawKeyboardPerThreadRegistration@@YAHPEBUtagPROCESSINFO@@@Z
 *     ?SearchProcessHidRequest@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESSINFO@@GGPEAK@Z
 *     __security_check_cookie
 *     EditionUpdateRawMouseMode
 *     FreeHidProcessRequest
 *     ValidatePtiMouse
 */

void __fastcall DestroyThreadHidObjects(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  char v6; // dl
  struct tagPROCESS_HID_REQUEST *v7; // rsi
  struct tagPROCESS_HID_REQUEST *v8; // rcx
  __int64 v9; // rax
  struct tagPROCESS_HID_REQUEST *v10; // rsi
  struct tagPROCESS_HID_REQUEST *v11; // rsi
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  tagObjLock *v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  struct tagPROCESS_HID_REQUEST *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  const struct tagPROCESSINFO *v30; // rcx
  struct tagPROCESSINFO *v31; // rcx
  struct tagPROCESS_HID_REQUEST *v32; // rax
  struct tagPROCESS_HID_REQUEST *v33; // rcx
  __int64 v34; // rax
  unsigned int v35; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v36[16]; // [rsp+28h] [rbp-50h] BYREF
  tagObjLock *v37; // [rsp+38h] [rbp-40h]
  char v38; // [rsp+48h] [rbp-30h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 464) + 824LL);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    if ( *(_QWORD *)(v3 + 16) == a1 )
    {
      HMAssignmentUnlock(v2 + 72);
      v13 = *(_DWORD *)(v2 + 100) & 0xFFFFFFCF;
      *(_DWORD *)(v2 + 100) = v13;
      if ( (v13 & 0x40) != 0 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
          (__int64)v36,
          v12);
        UserSessionState = W32GetUserSessionState(v15, v14);
        --*(_DWORD *)(UserSessionState + 17904);
        if ( v38 && v37 )
        {
          tagObjLock::UnLockExclusive(v37);
        }
        *(_DWORD *)(v2 + 100) &= ~0x40u;
      }
    }
  }
  v4 = *(_QWORD *)(v2 + 64);
  if ( v4 && *(_QWORD *)(v4 + 16) == a1 )
  {
    HMAssignmentUnlock(v2 + 64);
    v19 = *(_DWORD *)(v2 + 100) & 0xFFFFF7FC;
    *(_DWORD *)(v2 + 100) = v19;
    if ( (v19 & 4) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>(
        (__int64)v36,
        v17);
      v29 = W32GetUserSessionState(v28, v27);
      --*(_DWORD *)(v29 + 17908);
      if ( v38 )
      {
        v18 = v37;
        if ( v37 )
        {
          tagObjLock::UnLockExclusive(v37);
        }
      }
      *(_DWORD *)(v2 + 100) &= ~4u;
    }
    v20 = W32GetUserSessionState(v18, v17);
    if ( ValidatePtiMouse(*(_QWORD *)(v20 + 20064)) == a1 )
    {
      v23 = W32GetUserSessionState(v22, v21);
      EditionUpdateRawMouseMode(*(_QWORD *)(v23 + 20064), v24);
    }
  }
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_DWORD *)(v2 + 96) = 0;
  v5 = *(_QWORD *)(a1 + 1376);
  if ( (v5 & 0x200000) != 0 )
  {
    v30 = *(const struct tagPROCESSINFO **)(a1 + 464);
    *(_QWORD *)(a1 + 1376) = v5 & 0xFFFFFFFFFFDFFFFFuLL;
    if ( !(unsigned int)HasRawKeyboardPerThreadRegistration(v30) )
    {
      v35 = 0;
      v32 = SearchProcessHidRequest(v31, 1, 6, &v35);
      if ( v32 )
      {
        FreeHidProcessRequest(v32, v35, (struct tagPROCESS_HID_TABLE *)v2);
        *(_DWORD *)(v2 + 100) &= 0xFFFFFFCF;
      }
    }
  }
  v6 = 0;
  v7 = *(struct tagPROCESS_HID_REQUEST **)(v2 + 16);
  while ( v7 != (struct tagPROCESS_HID_REQUEST *)(v2 + 16) )
  {
    v8 = v7;
    v7 = *(struct tagPROCESS_HID_REQUEST **)v7;
    v9 = *((_QWORD *)v8 + 4);
    if ( v9 )
    {
      if ( *(_QWORD *)(v9 + 16) == a1 )
      {
        FreeHidProcessRequest(v8, 1, (struct tagPROCESS_HID_TABLE *)v2);
        v6 = 1;
      }
    }
  }
  v10 = *(struct tagPROCESS_HID_REQUEST **)(v2 + 32);
  while ( v10 != (struct tagPROCESS_HID_REQUEST *)(v2 + 32) )
  {
    v25 = v10;
    v10 = *(struct tagPROCESS_HID_REQUEST **)v10;
    v26 = *((_QWORD *)v25 + 4);
    if ( v26 && *(_QWORD *)(v26 + 16) == a1 )
    {
      FreeHidProcessRequest(v25, 2, (struct tagPROCESS_HID_TABLE *)v2);
      v6 = 1;
    }
  }
  v11 = *(struct tagPROCESS_HID_REQUEST **)(v2 + 48);
  while ( v11 != (struct tagPROCESS_HID_REQUEST *)(v2 + 48) )
  {
    v33 = v11;
    v11 = *(struct tagPROCESS_HID_REQUEST **)v11;
    v34 = *((_QWORD *)v33 + 4);
    if ( v34 && *(_QWORD *)(v34 + 16) == a1 )
    {
      FreeHidProcessRequest(v33, 3, (struct tagPROCESS_HID_TABLE *)v2);
      v6 = 1;
    }
  }
  if ( v6 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 464) + 808LL) |= 0x8000000uLL;
  }
}
