/*
 * XREFs of CmpResolveHiveLoadConflict
 * Callers:
 *     CmLoadKey
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupParseContext
 *     CmpInitializeParseContext
 *     CmpIsHiveAlreadyLoaded
 *     CmpIsKeyDeletedForKeyBody
 *     CmpJoinClassOfTrust
 *     CmpLockKcbExclusive
 *     CmpLockRegistryFreezeAware
 *     CmpPerformTrustClassAccessCheck
 *     CmpRecordUnloadEventForHive
 *     CmpReferenceKeyControlBlock
 *     CmpUnJoinClassOfTrust
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     LOCK_HIVE_LOAD
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByNameEx
 *     SetFailureLocation
 *     UNLOCK_HIVE_LOAD
 */

__int64 __fastcall CmpResolveHiveLoadConflict(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        void *a5,
        __int64 a6,
        char a7,
        __int64 *a8,
        _QWORD *a9)
{
  __int64 v13; // r15
  int v14; // eax
  __int64 *v15; // rsi
  unsigned int v16; // ebx
  int v18; // eax
  int v19; // edi
  int v20; // r14d
  int v21; // eax
  __int64 v22; // rbx
  int v23; // edx
  int v24; // [rsp+20h] [rbp-258h]
  PVOID Object; // [rsp+40h] [rbp-238h] BYREF
  __int64 v26; // [rsp+48h] [rbp-230h] BYREF
  __int64 *v27; // [rsp+50h] [rbp-228h]
  _QWORD *v28; // [rsp+58h] [rbp-220h]
  _BYTE v29[464]; // [rsp+60h] [rbp-218h] BYREF

  v27 = a8;
  v28 = a9;
  memset_0(v29, 0, sizeof(v29));
  v26 = 0LL;
  v13 = 0LL;
  Object = 0LL;
  CmpInitializeParseContext((__int64)v29);
  v14 = ObReferenceObjectByNameEx(
          a1,
          0LL,
          131097,
          (__int64)CmKeyObjectType,
          0,
          (__int64)v29,
          (PADAPTER_OBJECT *)&Object);
  v15 = (__int64 *)Object;
  if ( v14 < 0 )
  {
    v16 = -1073741275;
    goto LABEL_3;
  }
  LOCK_HIVE_LOAD();
  CmpLockRegistryFreezeAware(1);
  if ( !a4 )
  {
    goto LABEL_11;
  }
  if ( !CmpIsKeyDeletedForKeyBody(a4, 0LL) )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a4 + 8) + 32LL);
    v18 = CmpPerformTrustClassAccessCheck(v13, a7);
    v19 = v18;
    if ( v18 < 0 )
    {
      v20 = v18;
      v21 = 32;
LABEL_20:
      SetFailureLocation(a6, 0, 33, v20, v21);
      if ( v19 == -1073741275 )
      {
        v19 = -1073741823;
      }
      v16 = v19;
      goto LABEL_28;
    }
LABEL_11:
    if ( CmpIsHiveAlreadyLoaded((__int64)v15, a2, a3, &v26, v27) )
    {
      v22 = v26;
      v23 = *(_DWORD *)(v26 + 160);
      if ( ((v23 & 0x8000) == 0 || (a3 & 0x2000) != 0) && ((v23 & 0x8000) != 0 || (a3 & 0x2000) == 0) )
      {
        CmpLockKcbExclusive(v15[1]);
        if ( (a3 & 0x800) != 0 )
        {
          CmpReferenceKeyControlBlock(v15[1]);
          *v28 = v15[1];
        }
        if ( !a5 || (v19 = CmpRecordUnloadEventForHive(v22, a5), v20 = v19, v19 >= 0) )
        {
          CmpUnlockKcb(v15[1]);
          if ( v13 )
          {
            CmpUnJoinClassOfTrust(v22);
            *(_DWORD *)(v22 + 4112) |= 1u;
            CmpJoinClassOfTrust(v22, v13, a7);
          }
          v16 = 0;
          goto LABEL_28;
        }
        CmpUnlockKcb(v15[1]);
        v21 = 80;
        goto LABEL_20;
      }
      v24 = 64;
    }
    else
    {
      v24 = 48;
    }
    v16 = -1073741757;
    SetFailureLocation(a6, 0, 33, -1073741757, v24);
    goto LABEL_28;
  }
  v16 = -1073741444;
  SetFailureLocation(a6, 0, 33, -1073741444, 16);
LABEL_28:
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
LABEL_3:
  if ( v15 )
  {
    ObfDereferenceObject(v15);
  }
  CmpCleanupParseContext((__int64)v29, 0);
  return v16;
}
