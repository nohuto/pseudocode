/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18023F848
 * Callers:
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180101204 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 * Callees:
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1800DA5F0 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<std::shared_ptr<MenuSection>>>::~_Tidy_guard<std::vector<std::shared_ptr<MenuSection>>>(
        _QWORD **a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v1);
  return result;
}
