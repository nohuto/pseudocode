/*
 * XREFs of NtGdiCreateRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     ?GreEncodeUserModePointer@@YAPEAXPEAX@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     __security_check_cookie
 *     EngSetLastError
 *     HmgAllocateObjectAttr
 *     HmgFreeObjectAttr
 *     HmgInsertObjectInternal
 *     HmgPentryFromPobj
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

unsigned __int64 __fastcall NtGdiCreateRectRgn(LONG a1, LONG a2, LONG a3, LONG a4)
{
  LONG left; // ecx
  LONG top; // ecx
  unsigned __int64 inserted; // rsi
  unsigned __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // r9d
  unsigned int v13; // r8d
  __int64 ObjectAttr; // rdi
  __int64 v15; // r8
  __int64 v16; // r9
  struct OBJECT *v17; // rbx
  struct OBJECT *v18; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v19[2]; // [rsp+28h] [rbp-48h] BYREF
  OBJECT *v20; // [rsp+48h] [rbp-28h]
  struct _RECTL v21; // [rsp+50h] [rbp-20h] BYREF

  v21.left = a1;
  v21.top = a2;
  v21.right = a3;
  v21.bottom = a4;
  if ( (a1 & 0xF8000000) != 0 && (a1 & 0xF8000000) != -134217728
    || (v12 = a4 & 0xF8000000) != 0 && v12 != -134217728
    || (v13 = a3 & 0xF8000000) != 0 && v13 != -134217728
    || (a2 & 0xF8000000) != 0 && (a2 & 0xF8000000) != 0xF8000000 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  else
  {
    ObjectAttr = HmgAllocateObjectAttr();
    if ( ObjectAttr && (v18 = 0LL, RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v18, 112LL, v15, v16), (v17 = v18) != 0LL) )
    {
      left = v21.left;
      if ( v21.left > v21.right )
      {
        v21.left = v21.right;
        v21.right = left;
      }
      top = v21.top;
      if ( v21.top > v21.bottom )
      {
        v21.top = v21.bottom;
        v21.bottom = top;
      }
      RGNOBJ::vSet((RGNOBJ *)&v18, &v21);
      memset(v19, 0, sizeof(v19));
      PushThreadGuardedObject(
        v19,
        (__int64)v19,
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      v20 = 0LL;
      inserted = HmgInsertObjectInternal(v17, 1, 4u);
      if ( inserted )
      {
        v20 = v17;
        v8 = GreEncodeUserModePointer(ObjectAttr);
        *(_QWORD *)(HmgPentryFromPobj(v17) + 16) = v8;
      }
      else
      {
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v18);
        HmgFreeObjectAttr(ObjectAttr);
      }
      if ( v20 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v20, v9, v10, v11);
      }
      PopThreadGuardedObject(v19);
    }
    else
    {
      inserted = 0LL;
      EngSetLastError(8u);
    }
    return inserted;
  }
}
