/*
 * XREFs of ?_OnFSNotifyRemove@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 * Callees:
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 */

void __fastcall CSFToolbar::_OnFSNotifyRemove(CSFToolbar *this, const struct _ITEMID_CHILD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  int v5; // eax
  int i; // [rsp+58h] [rbp+20h] BYREF

  i = 0;
  if ( (int)CSFToolbar::_GetButtonFromPidl(this, a2, 0LL, &i, 0LL) >= 0 )
  {
    OrderItem_Free(*(LPITEMIDLIST **)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8LL * i), 1);
    DPA_DeletePtr(*((HDPA *)this + 35), i);
    v3 = *(_QWORD *)this;
    v4 = (unsigned int)i;
    ++*((_DWORD *)this + 93);
    v5 = (*(__int64 (__fastcall **)(CSFToolbar *, __int64))(v3 + 416))(this, v4);
    CSFToolbar::InlineDeleteButton(this, v5);
    *((_DWORD *)this + 92) |= 0x100000u;
  }
}
