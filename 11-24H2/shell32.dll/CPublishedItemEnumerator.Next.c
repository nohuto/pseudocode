/*
 * XREFs of ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AEAAJXZ
 *     ?_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z
 *     ?CreateItemFromData@CPublishedItemsFolder@@QEAAJPEAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPublishedItemEnumerator::Next(
        CPublishedItemsFolder **this,
        __int64 a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int ItemDescAt; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  struct IPublishedItemDescription *v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  ItemDescAt = CPublishedItemEnumerator::_EnsureDescription((CPublishedItemEnumerator *)this);
  if ( ItemDescAt >= 0 )
  {
    ItemDescAt = 1;
    do
    {
      v9 = *((unsigned int *)this + 9);
      if ( (unsigned int)v9 >= *((_DWORD *)this + 11) + *((_DWORD *)this + 10) )
      {
        break;
      }
      v11 = 0LL;
      ItemDescAt = CPublishedItemEnumerator::_GetItemDescAt((CPublishedItemEnumerator *)this, v9, v8, &v11);
      if ( !ItemDescAt )
      {
        ItemDescAt = ShouldShowBasedOnCapabilities(this[7], v11);
        if ( !ItemDescAt )
        {
          ItemDescAt = CPublishedItemsFolder::CreateItemFromData(
                         this[6],
                         v11,
                         (enum FOLDER_ENUM_MODE)((*((_DWORD *)this + 8) >> 12) & 1),
                         a3);
          if ( ItemDescAt >= 0 )
          {
            if ( a4 )
            {
              *a4 = 1;
            }
          }
        }
        (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( ItemDescAt < 0 )
      {
        ItemDescAt = 1;
      }
      ++*((_DWORD *)this + 9);
    }
    while ( ItemDescAt == 1 );
  }
  return (unsigned int)ItemDescAt;
}
