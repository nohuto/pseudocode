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
  __int64 v7; // rdx
  unsigned __int64 inserted; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r8
  struct OBJECT *v13; // rbx
  OBJECT *v14; // [rsp+20h] [rbp-50h] BYREF
  _OWORD v15[2]; // [rsp+28h] [rbp-48h] BYREF
  struct OBJECT *v16; // [rsp+48h] [rbp-28h]
  struct _RECTL v17; // [rsp+50h] [rbp-20h] BYREF

  v17.left = a1;
  v17.top = a2;
  v17.right = a3;
  v17.bottom = a4;
  if ( (a1 & 0xF8000000) != 0 && (a1 & 0xF8000000) != -134217728
    || (v11 = a4 & 0xF8000000, (_DWORD)v11) && (_DWORD)v11 != -134217728
    || (v12 = a3 & 0xF8000000, (_DWORD)v12) && (_DWORD)v12 != -134217728
    || (a2 & 0xF8000000) != 0 && (a2 & 0xF8000000) != 0xF8000000 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  else
  {
    v14 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v14, 112LL, v12, v11);
    v13 = v14;
    if ( v14 )
    {
      left = v17.left;
      if ( v17.left > v17.right )
      {
        v17.left = v17.right;
        v17.right = left;
      }
      top = v17.top;
      if ( v17.top > v17.bottom )
      {
        v17.top = v17.bottom;
        v17.bottom = top;
      }
      RGNOBJ::vSet((RGNOBJ *)&v14, &v17);
      memset(v15, 0, sizeof(v15));
      PushThreadGuardedObject(
        v15,
        (__int64)v15,
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      v16 = 0LL;
      inserted = HmgInsertObjectInternal(v13, 9, 4u);
      if ( inserted )
      {
        v16 = v13;
      }
      else
      {
        RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v14);
        v13 = v16;
      }
      if ( v13 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v13, v7, v9, v10);
      }
      PopThreadGuardedObject(v15);
    }
    else
    {
      inserted = 0LL;
      EngSetLastError(8u);
    }
    return inserted;
  }
}
