/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___::_CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___ @ 0x180402BD8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___::_scalar_deleting_destructor_ @ 0x180402E50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___--_scala.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801A9450 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___::_CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___(
        __int64 a1,
        volatile int *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
               v3,
               a2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
