/*
 * XREFs of PiDmEnumObjectsWithCallback
 * Callers:
 *     PiDmGetObjectList
 *     PiDmListInit
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PpDevCfgInit
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     PiDmGetObjectListCallback
 *     PiDmGetObjectManagerForObjectType
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 *     PiDmObjectReleaseLock
 *     PiDqEnumQueryObjectsCallback
 *     RtlEnumerateGenericTableLikeADirectory
 */

__int64 __fastcall PiDmEnumObjectsWithCallback(
        int a1,
        __int64 (__fastcall *a2)(__int64 a1, struct _SECURITY_SUBJECT_CONTEXT *a2, _BYTE *a3),
        struct _SECURITY_SUBJECT_CONTEXT *a3)
{
  int ObjectListCallback; // edi
  _ERESOURCE *ObjectManagerForObjectType; // rsi
  const wchar_t *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v12; // rax
  _BYTE v14[4]; // [rsp+40h] [rbp-D8h] BYREF
  ULONG DeleteCount; // [rsp+44h] [rbp-D4h] BYREF
  PVOID P; // [rsp+48h] [rbp-D0h] BYREF
  PVOID RestartKey[2]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-B8h] BYREF
  _BYTE v19[8]; // [rsp+68h] [rbp-B0h] BYREF
  const wchar_t *v20; // [rsp+70h] [rbp-A8h]
  int v21; // [rsp+78h] [rbp-A0h]
  int v22; // [rsp+7Ch] [rbp-9Ch]

  v18 = 0LL;
  ObjectListCallback = 0;
  memset_0(v19, 0, 0x68uLL);
  RestartKey[0] = 0LL;
  P = &v18;
  DeleteCount = 0;
  v14[0] = 0;
  ObjectManagerForObjectType = PiDmGetObjectManagerForObjectType(a1);
  v22 = a1;
  v21 = 0;
  v8 = L"\\\\?\\";
  if ( a1 != 3 )
  {
    v8 = &word_140B02D10;
  }
  v20 = v8;
  PiDmObjectManagerAcquireSharedLock(ObjectManagerForObjectType);
  v9 = (__int64 *)RtlEnumerateGenericTableLikeADirectory(
                    (PRTL_AVL_TABLE)&ObjectManagerForObjectType[1],
                    0LL,
                    0LL,
                    0,
                    RestartKey,
                    &DeleteCount,
                    &P);
  if ( v9 )
  {
    v10 = *v9;
    _InterlockedIncrement((volatile signed __int32 *)(*v9 + 8));
  }
  else
  {
    v10 = 0LL;
  }
  PiDmObjectManagerReleaseLock(ObjectManagerForObjectType);
  while ( v10 )
  {
    PiDmObjectAcquireSharedLock((volatile signed __int64 *)v10);
    if ( (*(_DWORD *)(v10 + 32) & 1) != 0 )
    {
      PiDmObjectReleaseLock((signed __int64 *)v10);
      if ( (char *)a2 == (char *)PiDmGetObjectListCallback )
      {
        ObjectListCallback = PiDmGetObjectListCallback(v10, (__int64)a3, v14);
      }
      else if ( a2 == PiDqEnumQueryObjectsCallback )
      {
        ObjectListCallback = PiDqEnumQueryObjectsCallback(v10, a3, v14);
      }
      else
      {
        ObjectListCallback = guard_dispatch_icall_no_overrides(v10, a3, v14);
      }
    }
    else
    {
      PiDmObjectReleaseLock((signed __int64 *)v10);
    }
    if ( ObjectListCallback < 0 || v14[0] )
    {
      PiDmObjectRelease((char *)v10);
      return (unsigned int)ObjectListCallback;
    }
    P = (PVOID)v10;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(ObjectManagerForObjectType, 1u);
    v12 = (__int64 *)RtlEnumerateGenericTableLikeADirectory(
                       (PRTL_AVL_TABLE)&ObjectManagerForObjectType[1],
                       0LL,
                       0LL,
                       1u,
                       RestartKey,
                       &DeleteCount,
                       &P);
    if ( v12 )
    {
      v10 = *v12;
      _InterlockedIncrement((volatile signed __int32 *)(*v12 + 8));
    }
    else
    {
      v10 = 0LL;
    }
    ExReleaseResourceLite(ObjectManagerForObjectType);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    PiDmObjectRelease((char *)P);
  }
  return (unsigned int)ObjectListCallback;
}
