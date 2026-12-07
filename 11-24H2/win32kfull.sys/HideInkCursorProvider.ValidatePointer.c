/*
 * XREFs of ?ValidatePointer@HideInkCursorProvider@@AEBAJI@Z
 * Callers:
 *     ?PreProcessInkFeedbackCommand_NoLock@HideInkCursorProvider@@UEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 * Callees:
 *     ?GetPointerInfoByPointerId@@YAJIPEAPEBUtagPOINTER_INFO@@@Z
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall HideInkCursorProvider::ValidatePointer(HideInkCursorProvider *this, unsigned int a2)
{
  __int64 v2; // rdx
  int PointerInfoByPointerId; // ebx
  struct tagPOINTER_INFO *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0LL;
  PointerInfoByPointerId = GetPointerInfoByPointerId(a2, (const struct tagPOINTER_INFO **)&v5);
  if ( PointerInfoByPointerId >= 0 )
  {
    LOBYTE(v2) = 19;
    if ( *(_DWORD *)(*(_QWORD *)(HMValidateHandleNoSecure((__int64)v5->sourceDevice, v2) + 480) + 24LL) != 5 )
    {
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)PointerInfoByPointerId;
}
