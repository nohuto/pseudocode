/*
 * XREFs of ?DerefPageOnlyRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@H@Z
 * Callers:
 *     ?RemoveProcRequest@@YAXPEAUtagPROCESSINFO@@PEAUtagPROCESS_HID_REQUEST@@KH@Z
 *     FreeHidProcessRequest
 * Callees:
 *     ??0?$ObjectLockRecursive@V?$SGLOCKgHidCountersLock@UtagObjLock@@@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAV?$SGLOCKgHidCountersLock@UtagObjLock@@@@@Z
 *     ?FreeHidPageOnlyRequest@@YAXPEAUtagHID_PAGEONLY_REQUEST@@@Z
 *     ?SetHidPOCountToTLCInfo@@YAXGKH@Z
 *     __security_check_cookie
 */

void __fastcall DerefPageOnlyRequest(struct tagPROCESS_HID_REQUEST *a1, struct tagPROCESS_HID_TABLE *a2, int a3)
{
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  _BYTE v10[16]; // [rsp+20h] [rbp-38h] BYREF
  tagObjLock *v11; // [rsp+30h] [rbp-28h]
  char v12; // [rsp+40h] [rbp-18h]

  SetHidPOCountToTLCInfo(*((unsigned __int16 *)a1 + 8), --*(_DWORD *)(*((_QWORD *)a1 + 3) + 20LL), a3);
  v6 = *((_QWORD *)a1 + 3);
  if ( !*(_DWORD *)(v6 + 20) && a3 )
  {
    FreeHidPageOnlyRequest((struct tagHID_PAGEONLY_REQUEST ***)v6);
    *((_QWORD *)a1 + 3) = 0LL;
  }
  v7 = *((_DWORD *)a1 + 5);
  if ( (v7 & 1) != 0 )
  {
    *((_DWORD *)a1 + 5) = v7 & 0xFFFFFFFE;
    --*((_DWORD *)a2 + 20);
    DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>((__int64)v10);
    UserSessionState = W32GetUserSessionState(v8);
    --*(_DWORD *)(UserSessionState + 17912);
    if ( v12 )
    {
      if ( v11 )
      {
        tagObjLock::UnLockExclusive(v11);
      }
    }
  }
}
