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
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  tagObjLock *v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  struct tagPROCESS_HID_REQUEST *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  const struct tagPROCESSINFO *v24; // rcx
  struct tagPROCESSINFO *v25; // rcx
  struct tagPROCESS_HID_REQUEST *v26; // rax
  struct tagPROCESS_HID_REQUEST *v27; // rcx
  __int64 v28; // rax
  unsigned int v29; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v30[16]; // [rsp+28h] [rbp-50h] BYREF
  tagObjLock *v31; // [rsp+38h] [rbp-40h]
  char v32; // [rsp+48h] [rbp-30h]

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 464) + 824LL);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    if ( *(_QWORD *)(v3 + 16) == a1 )
    {
      HMAssignmentUnlock(v2 + 72);
      v12 = *(_DWORD *)(v2 + 100) & 0xFFFFFFCF;
      *(_DWORD *)(v2 + 100) = v12;
      if ( (v12 & 0x40) != 0 )
      {
        DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>((__int64)v30);
        UserSessionState = W32GetUserSessionState(v13);
        --*(_DWORD *)(UserSessionState + 17904);
        if ( v32 && v31 )
        {
          tagObjLock::UnLockExclusive(v31);
        }
        *(_DWORD *)(v2 + 100) &= ~0x40u;
      }
    }
  }
  v4 = *(_QWORD *)(v2 + 64);
  if ( v4 && *(_QWORD *)(v4 + 16) == a1 )
  {
    HMAssignmentUnlock(v2 + 64);
    v16 = *(_DWORD *)(v2 + 100) & 0xFFFFF7FC;
    *(_DWORD *)(v2 + 100) = v16;
    if ( (v16 & 4) != 0 )
    {
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>((__int64)v30);
      v23 = W32GetUserSessionState(v22);
      --*(_DWORD *)(v23 + 17908);
      if ( v32 )
      {
        v15 = v31;
        if ( v31 )
        {
          tagObjLock::UnLockExclusive(v31);
        }
      }
      *(_DWORD *)(v2 + 100) &= ~4u;
    }
    v17 = W32GetUserSessionState(v15);
    if ( ValidatePtiMouse(*(_QWORD *)(v17 + 20064)) == a1 )
    {
      v19 = W32GetUserSessionState(v18);
      EditionUpdateRawMouseMode(*(_QWORD *)(v19 + 20064));
    }
  }
  *(_QWORD *)(v2 + 88) = 0LL;
  *(_DWORD *)(v2 + 96) = 0;
  v5 = *(_QWORD *)(a1 + 1376);
  if ( (v5 & 0x200000) != 0 )
  {
    v24 = *(const struct tagPROCESSINFO **)(a1 + 464);
    *(_QWORD *)(a1 + 1376) = v5 & 0xFFFFFFFFFFDFFFFFuLL;
    if ( !(unsigned int)HasRawKeyboardPerThreadRegistration(v24) )
    {
      v29 = 0;
      v26 = SearchProcessHidRequest(v25, 1, 6, &v29);
      if ( v26 )
      {
        FreeHidProcessRequest(v26, v29, (struct tagPROCESS_HID_TABLE *)v2);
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
    v20 = v10;
    v10 = *(struct tagPROCESS_HID_REQUEST **)v10;
    v21 = *((_QWORD *)v20 + 4);
    if ( v21 && *(_QWORD *)(v21 + 16) == a1 )
    {
      FreeHidProcessRequest(v20, 2, (struct tagPROCESS_HID_TABLE *)v2);
      v6 = 1;
    }
  }
  v11 = *(struct tagPROCESS_HID_REQUEST **)(v2 + 48);
  while ( v11 != (struct tagPROCESS_HID_REQUEST *)(v2 + 48) )
  {
    v27 = v11;
    v11 = *(struct tagPROCESS_HID_REQUEST **)v11;
    v28 = *((_QWORD *)v27 + 4);
    if ( v28 && *(_QWORD *)(v28 + 16) == a1 )
    {
      FreeHidProcessRequest(v27, 3, (struct tagPROCESS_HID_TABLE *)v2);
      v6 = 1;
    }
  }
  if ( v6 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 464) + 808LL) |= 0x8000000uLL;
  }
}
