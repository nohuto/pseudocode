/*
 * XREFs of ?get_WindowPhysicalFrame@WindowMigrationEventArgsImpl@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x18010C770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowMigrationEventArgsImpl::get_WindowPhysicalFrame(
        WindowMigrationEventArgsImpl *this,
        struct Windows::Foundation::Rect *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 84);
  return result;
}
