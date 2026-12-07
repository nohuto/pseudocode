/*
 * XREFs of CmpDoQueryKeyName
 * Callers:
 *     CmpQueryKeyName
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacks
 *     CmpConstructName
 *     CmpDetachFromRegistryProcess
 *     CmpIsRegistryLockAcquired
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmPostCallbackNotification
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmVirtualKCBToRealPath
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     memmove
 *     RtlFreeAnsiString
 */

__int64 __fastcall CmpDoQueryKeyName(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  __int64 v6; // r13
  ULONG_PTR v7; // r14
  _QWORD *p_UnicodeString; // r15
  char v9; // bl
  char v10; // r12
  struct _KTHREAD *CurrentThread; // rcx
  _KAFFINITY_EX *UserAffinity; // rax
  struct _KTHREAD *v13; // rax
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  signed int v17; // esi
  __int64 v18; // r8
  const void *v19; // r10
  unsigned int v20; // r13d
  unsigned int v21; // r13d
  char v23; // [rsp+30h] [rbp-118h]
  char v24; // [rsp+31h] [rbp-117h]
  _QWORD v28[2]; // [rsp+60h] [rbp-E8h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v30[24]; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+98h] [rbp-B0h]
  __int128 v32; // [rsp+A0h] [rbp-A8h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-98h]
  __int128 v34; // [rsp+C0h] [rbp-88h]
  __int64 v35; // [rsp+D0h] [rbp-78h]
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-70h] BYREF

  v6 = a1;
  v31 = a1;
  *(_OWORD *)&v30[8] = 0LL;
  UnicodeString = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v7 = 0LL;
  p_UnicodeString = 0LL;
  v9 = 0;
  v23 = 0;
  v24 = 0;
  v10 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  CurrentThread = KeGetCurrentThread();
  UserAffinity = CurrentThread[1].UserAffinity;
  if ( UserAffinity )
  {
    *(_OWORD *)v30 = *(_OWORD *)&UserAffinity->Count;
    *(_QWORD *)&v30[16] = UserAffinity->StaticBitmap[1];
  }
  else
  {
    *(_OWORD *)&v30[8] = 0LL;
  }
  *(_QWORD *)v30 = UserAffinity;
  CurrentThread[1].UserAffinity = (_KAFFINITY_EX *)v30;
  v28[1] = v28;
  v28[0] = v28;
  v13 = KeGetCurrentThread();
  --v13->KernelApcDisable;
  if ( !CmpCallBackCount || CmpIsRegistryLockAcquired() )
  {
    v10 = 1;
  }
  else
  {
    *(_QWORD *)&v32 = v6;
    *((_QWORD *)&v32 + 1) = a3;
    LODWORD(v33) = a4;
    *((_QWORD *)&v33 + 1) = a5;
    v15 = CmpCallCallBacks(47, &v32, v14, 48, v6, (__int64)v28);
    if ( v15 < 0 )
    {
      v17 = 0;
      if ( v15 != -1073740541 )
      {
        v17 = v15;
      }
      goto LABEL_21;
    }
    v10 = 1;
    v24 = 1;
  }
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  v7 = *(_QWORD *)(v6 + 8);
  if ( (v7 & 1) != 0 )
  {
    v7 ^= 1uLL;
  }
  else if ( (*(_DWORD *)(v6 + 48) & 2) == 0 )
  {
    CmpLockKcbShared(v7);
    v9 = 1;
    v23 = 1;
  }
  v17 = CmpPerformKeyBodyDeletionCheck(v6, 0LL);
  if ( v17 >= 0 )
  {
    if ( CmpVEEnabled && (*(_DWORD *)(v7 + 184) & 0x1000000) != 0 )
    {
      p_UnicodeString = &UnicodeString;
      if ( (int)CmVirtualKCBToRealPath(v7, &UnicodeString, v18) < 0 )
      {
        p_UnicodeString = 0LL;
      }
    }
    else
    {
      p_UnicodeString = (_QWORD *)CmpConstructName(v7, v16, v18);
    }
    if ( p_UnicodeString )
    {
      if ( v9 )
      {
        CmpUnlockKcb(v7);
        v23 = 0;
      }
      CmpUnlockRegistry();
      CmpDetachFromRegistryProcess((__int64)&ApcState);
      v10 = 0;
      if ( a4 <= 0x10 )
      {
        *a5 = *(unsigned __int16 *)p_UnicodeString + 18;
        v17 = -1073741820;
      }
      else
      {
        v19 = (const void *)p_UnicodeString[1];
        v20 = *(unsigned __int16 *)p_UnicodeString + 2;
        *a5 = *(unsigned __int16 *)p_UnicodeString + 18;
        if ( v20 <= (unsigned __int64)a4 - 16 )
        {
          v17 = 0;
LABEL_20:
          v21 = v20 - 2;
          memmove((void *)(a3 + 16), v19, v21);
          *(_WORD *)(a3 + 16 + 2 * ((unsigned __int64)v21 >> 1)) = 0;
          *(_WORD *)a3 = v21;
          *(_WORD *)(a3 + 2) = v21;
          *(_QWORD *)(a3 + 8) = a3 + 16;
          v6 = a1;
          goto LABEL_21;
        }
        v20 = a4 - 16;
        v17 = -1073741820;
        if ( a4 - 16 >= 2 )
        {
          goto LABEL_20;
        }
        v6 = a1;
      }
    }
    else
    {
      v17 = -1073741670;
    }
  }
LABEL_21:
  if ( v23 )
  {
    CmpUnlockKcb(v7);
  }
  if ( v10 )
  {
    CmpUnlockRegistry();
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  if ( v24 )
  {
    CmPostCallbackNotification(48, v6, v17, (__int64)&v32, v28);
  }
  KeLeaveCriticalRegion();
  if ( UnicodeString.Buffer )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
  else if ( p_UnicodeString )
  {
    ExFreePoolWithTag(p_UnicodeString, 'bNMC');
  }
  KeGetCurrentThread()[1].UserAffinity = *(_KAFFINITY_EX **)v30;
  return (unsigned int)v17;
}
