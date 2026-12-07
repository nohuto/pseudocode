/*
 * XREFs of ?DerefIncludeRequest@@YAXPEAUtagPROCESS_HID_REQUEST@@PEAUtagPROCESS_HID_TABLE@@HH@Z
 * Callers:
 *     ?RemoveProcRequest@@YAXPEAUtagPROCESSINFO@@PEAUtagPROCESS_HID_REQUEST@@KH@Z
 *     FreeHidProcessRequest
 * Callees:
 *     ??0?$ObjectLockRecursive@V?$SGLOCKgHidCountersLock@UtagObjLock@@@@@?$DomainExclusiveRecursive@$$V@?$DomainSharedRecursive@$$V@@QEAA@AEAV?$SGLOCKgHidCountersLock@UtagObjLock@@@@@Z
 *     __security_check_cookie
 *     FreeHidTLCInfo
 */

void __fastcall DerefIncludeRequest(struct tagPROCESS_HID_REQUEST *a1, struct tagPROCESS_HID_TABLE *a2, int a3, int a4)
{
  __int64 UserSessionState; // rax
  __int64 v9; // rbx
  __int64 v10; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  _BYTE v17[16]; // [rsp+20h] [rbp-48h] BYREF
  tagObjLock *v18; // [rsp+30h] [rbp-38h]
  char v19; // [rsp+40h] [rbp-28h]

  if ( a3 )
  {
    v13 = *((_DWORD *)a2 + 25);
    if ( (v13 & 0x100) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 2 )
    {
      v13 &= ~0x100u;
      *((_DWORD *)a2 + 25) = v13;
    }
    if ( (v13 & 0x800) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 2 )
    {
      v13 &= ~0x800u;
      *((_DWORD *)a2 + 25) = v13;
    }
    if ( (v13 & 0x200) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 6 )
    {
      v13 &= ~0x200u;
      *((_DWORD *)a2 + 25) = v13;
    }
    if ( (v13 & 0x400) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 6 )
    {
      v13 &= ~0x400u;
      *((_DWORD *)a2 + 25) = v13;
    }
    if ( (v13 & 0x1000) != 0 && *((_WORD *)a1 + 8) == 1 && *((_WORD *)a1 + 9) == 6 )
    {
      *((_DWORD *)a2 + 25) = v13 & 0xFFFFEFFF;
    }
  }
  else
  {
    UserSessionState = W32GetUserSessionState(a1);
    v9 = 0LL;
    if ( *(struct _KTHREAD **)(UserSessionState + 104) != KeGetCurrentThread() )
    {
      v9 = UserSessionState + 96;
      RIMLockExclusive(UserSessionState + 96);
    }
    v10 = *((_QWORD *)a1 + 3);
    if ( (*(_DWORD *)(v10 + 24))-- == 1 )
    {
      if ( a4 )
      {
        v16 = *((_QWORD *)a1 + 3);
        if ( !(*(_DWORD *)(v16 + 20) | *(_DWORD *)(v16 + 24) | *(_DWORD *)(v16 + 32) | *(_DWORD *)(v16 + 36)) )
        {
          FreeHidTLCInfo(
            (_QWORD *)v16,
            *(_DWORD *)(v16 + 20) | *(_DWORD *)(v16 + 24) | (unsigned int)(*(_DWORD *)(v16 + 32) | *(_DWORD *)(v16 + 36)));
        }
      }
    }
    if ( v9 )
    {
      RIMUnlockExclusive(v9);
    }
  }
  v12 = *((_DWORD *)a1 + 5);
  if ( (v12 & 1) != 0 )
  {
    *((_DWORD *)a1 + 5) = v12 & 0xFFFFFFFE;
    if ( !a3 )
    {
      --*((_DWORD *)a2 + 20);
      DomainSharedRecursive<>::DomainExclusiveRecursive<>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>::ObjectLockRecursive<SGLOCKgHidCountersLock<tagObjLock>>((__int64)v17);
      v15 = W32GetUserSessionState(v14);
      --*(_DWORD *)(v15 + 17912);
      if ( v19 )
      {
        if ( v18 )
        {
          tagObjLock::UnLockExclusive(v18);
        }
      }
    }
  }
}
