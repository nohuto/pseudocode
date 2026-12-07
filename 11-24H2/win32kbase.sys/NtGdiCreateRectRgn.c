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
  unsigned int v9; // r9d
  unsigned int v10; // r8d
  __int64 ObjectAttr; // rdi
  struct OBJECT *v12; // rbx
  struct OBJECT *v13; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v14[2]; // [rsp+28h] [rbp-48h] BYREF
  OBJECT *v15; // [rsp+48h] [rbp-28h]
  struct _RECTL v16; // [rsp+50h] [rbp-20h] BYREF

  v16.left = a1;
  v16.top = a2;
  v16.right = a3;
  v16.bottom = a4;
  if ( (a1 & 0xF8000000) != 0 && (a1 & 0xF8000000) != -134217728
    || (v9 = a4 & 0xF8000000) != 0 && v9 != -134217728
    || (v10 = a3 & 0xF8000000) != 0 && v10 != -134217728
    || (a2 & 0xF8000000) != 0 && (a2 & 0xF8000000) != 0xF8000000 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  else
  {
    ObjectAttr = HmgAllocateObjectAttr();
    if ( ObjectAttr && (v13 = 0LL, RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v13, 0x70u), (v12 = v13) != 0LL) )
    {
      left = v16.left;
      if ( v16.left > v16.right )
      {
        v16.left = v16.right;
        v16.right = left;
      }
      top = v16.top;
      if ( v16.top > v16.bottom )
      {
        v16.top = v16.bottom;
        v16.bottom = top;
      }
      RGNOBJ::vSet((RGNOBJ *)&v13, &v16);
      memset(v14, 0, sizeof(v14));
      PushThreadGuardedObject(
        v14,
        (__int64)v14,
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      v15 = 0LL;
      inserted = HmgInsertObjectInternal(v12, 1, 4u);
      if ( inserted )
      {
        v15 = v12;
        v8 = GreEncodeUserModePointer(ObjectAttr);
        *(_QWORD *)(HmgPentryFromPobj(v12) + 16) = v8;
      }
      else
      {
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v13);
        HmgFreeObjectAttr(ObjectAttr);
      }
      if ( v15 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v15);
      }
      PopThreadGuardedObject(v14);
    }
    else
    {
      inserted = 0LL;
      EngSetLastError(8u);
    }
    return inserted;
  }
}
