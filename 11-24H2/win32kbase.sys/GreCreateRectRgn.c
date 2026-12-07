/*
 * XREFs of GreCreateRectRgn
 * Callers:
 *     InitializeGre
 * Callees:
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     __security_check_cookie
 *     EngSetLastError
 *     HmgInsertObjectInternal
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

unsigned __int64 __fastcall GreCreateRectRgn(LONG a1, LONG a2, LONG a3, LONG a4)
{
  LONG left; // ecx
  LONG top; // ecx
  unsigned __int64 inserted; // rdi
  unsigned int v8; // r9d
  unsigned int v9; // r8d
  struct OBJECT *v10; // rbx
  OBJECT *v11; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v12[2]; // [rsp+28h] [rbp-48h] BYREF
  struct OBJECT *v13; // [rsp+48h] [rbp-28h]
  struct _RECTL v14; // [rsp+50h] [rbp-20h] BYREF

  v14.left = a1;
  v14.top = a2;
  v14.right = a3;
  v14.bottom = a4;
  if ( (a1 & 0xF8000000) != 0 && (a1 & 0xF8000000) != -134217728
    || (v8 = a4 & 0xF8000000) != 0 && v8 != -134217728
    || (v9 = a3 & 0xF8000000) != 0 && v9 != -134217728
    || (a2 & 0xF8000000) != 0 && (a2 & 0xF8000000) != 0xF8000000 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  else
  {
    v11 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v11, 0x70u);
    v10 = v11;
    if ( v11 )
    {
      left = v14.left;
      if ( v14.left > v14.right )
      {
        v14.left = v14.right;
        v14.right = left;
      }
      top = v14.top;
      if ( v14.top > v14.bottom )
      {
        v14.top = v14.bottom;
        v14.bottom = top;
      }
      RGNOBJ::vSet((RGNOBJ *)&v11, &v14);
      memset(v12, 0, sizeof(v12));
      PushThreadGuardedObject(
        v12,
        (__int64)v12,
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      v13 = 0LL;
      inserted = HmgInsertObjectInternal(v10, 9, 4u);
      if ( inserted )
      {
        v13 = v10;
      }
      else
      {
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v11);
        v10 = v13;
      }
      if ( v10 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v10);
      }
      PopThreadGuardedObject(v12);
    }
    else
    {
      inserted = 0LL;
      EngSetLastError(8u);
    }
    return inserted;
  }
}
