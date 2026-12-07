/*
 * XREFs of ?GreCreateColorSpace@@YAPEAUHCOLORSPACE__@@PEAU_LOGCOLORSPACEEXW@@@Z
 * Callers:
 *     bInitICM
 *     NtGdiCreateColorSpace
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     AllocateObject
 *     EngSetLastError
 *     FreeObject
 *     HmgDecrementShareReferenceCountEx
 *     HmgInsertObjectInternal
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

unsigned __int64 __fastcall GreCreateColorSpace(struct _LOGCOLORSPACEEXW *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 inserted; // rsi
  __int64 Object; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  __int128 v9; // xmm0
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _OWORD v14[2]; // [rsp+20h] [rbp-38h] BYREF
  OBJECT *v15; // [rsp+40h] [rbp-18h]

  inserted = 0LL;
  if ( *(_DWORD *)a1 == 1347637059 && *((_DWORD *)a1 + 1) == 1024 && *((_DWORD *)a1 + 2) == 588 )
  {
    Object = AllocateObject(616LL, 9LL, a3, a4);
    if ( Object )
    {
      memset(v14, 0, sizeof(v14));
      PushThreadGuardedObject(
        v14,
        (__int64)v14,
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      v15 = 0LL;
      inserted = HmgInsertObjectInternal((struct OBJECT *)Object, 3, 9u);
      if ( inserted )
      {
        *(_DWORD *)(Object + 24) = *(_DWORD *)a1;
        *(_DWORD *)(Object + 28) = *((_DWORD *)a1 + 1);
        *(_DWORD *)(Object + 32) = *((_DWORD *)a1 + 2);
        *(_DWORD *)(Object + 36) = *((_DWORD *)a1 + 3);
        *(_DWORD *)(Object + 40) = *((_DWORD *)a1 + 4);
        v9 = *(_OWORD *)((char *)a1 + 20);
        v15 = (OBJECT *)Object;
        *(_OWORD *)(Object + 44) = v9;
        *(_OWORD *)(Object + 60) = *(_OWORD *)((char *)a1 + 36);
        *(_DWORD *)(Object + 76) = *((_DWORD *)a1 + 13);
        *(_DWORD *)(Object + 80) = *((_DWORD *)a1 + 14);
        *(_DWORD *)(Object + 84) = *((_DWORD *)a1 + 15);
        *(_DWORD *)(Object + 88) = *((_DWORD *)a1 + 16);
        StringCchCopyW((unsigned __int16 *)(Object + 92), 0x104uLL, (size_t *)((char *)a1 + 68));
        *(_DWORD *)(Object + 612) = *((_DWORD *)a1 + 147);
        HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)Object, 0LL);
      }
      else
      {
        FreeObject((char *)Object, 9LL, v7, v8);
      }
      if ( v15 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v15, v10, v11, v12);
      }
      PopThreadGuardedObject(v14);
    }
    return inserted;
  }
  else
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
}
