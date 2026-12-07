/*
 * XREFs of ??0BatchLayout@CSwitchItemGrid@@QEAA@PEAV1@@Z
 * Callers:
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CSwitchItemGrid::BatchLayout *__fastcall CSwitchItemGrid::BatchLayout::BatchLayout(
        CSwitchItemGrid::BatchLayout *this,
        struct CSwitchItemGrid *a2)
{
  *(_QWORD *)this = a2;
  (*(void (__fastcall **)(char *))(*((_QWORD *)a2 + 26) + 56LL))((char *)a2 + 208);
  return this;
}
