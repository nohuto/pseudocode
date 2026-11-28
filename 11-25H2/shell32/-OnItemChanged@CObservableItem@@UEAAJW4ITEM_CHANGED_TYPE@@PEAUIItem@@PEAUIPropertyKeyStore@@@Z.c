/*
 * XREFs of ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803359A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1801ABE7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsItemAGroup@@YAJPEAUIItem@@@Z @ 0x180335064 (-IsItemAGroup@@YAJPEAUIItem@@@Z.c)
 *     ?_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyStore@@@Z @ 0x180338EA4 (-_DelegateItemChanged@CObservableItem@@AEAAXPEAUIUnknown@@W4ITEM_CHANGED_TYPE@@PEAUIPropertyKeyS.c)
 *     ?_SendItemChangedNotification@CObservableItem@@AEAAJXZ @ 0x18033AC8C (-_SendItemChangedNotification@CObservableItem@@AEAAJXZ.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x18033AD30 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CObservableItem::OnItemChanged(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  const PROPERTYKEY *v9; // rdx
  const PROPERTYKEY *v10; // rbx
  __int64 v11; // rax
  int i; // esi
  __int64 v13; // rax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v16; // [rsp+28h] [rbp-50h] BYREF

  if ( *(_QWORD *)(a1 + 168) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, (RTL_SRWLOCK *)(a1 + 176));
    v7 = *(_QWORD *)(a1 + 168);
    if ( v7 )
      v8 = (__int64)(*(_QWORD *)(v7 + 24) - *(_QWORD *)(v7 + 16)) >> 3;
    else
      v8 = 0LL;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v8 )
    {
      if ( (unsigned int)IsItemAGroup(*(struct IItem **)(a1 + 96)) && *(_QWORD *)(a1 + 200) )
      {
        if ( a4 )
        {
          v11 = *a4;
          LODWORD(SRWLock) = 0;
          if ( (*(int (__fastcall **)(__int64 *, PSRWLOCK *))(v11 + 24))(a4, &SRWLock) >= 0 )
          {
            for ( i = 0; i < (int)SRWLock; ++i )
            {
              v13 = *a4;
              memset(&v16, 0, sizeof(v16));
              if ( (*(int (__fastcall **)(__int64 *, _QWORD, struct _tagpropertykey *))(v13 + 32))(
                     a4,
                     (unsigned int)i,
                     &v16) >= 0 )
                CObservableItem::_SendPropertyChangedNotification((CObservableItem *)(a1 - 56), &v16, &PKEY_Null);
            }
          }
        }
        else
        {
          if ( (a2 & 0xC) != 0 )
          {
            v9 = &PKEY_Thumbnail;
            v10 = &PKEY_Null;
          }
          else if ( (a2 & 0x12) != 0 )
          {
            v10 = &PKEY_Null;
            v9 = &PKEY_Null;
          }
          else
          {
            v9 = &PKEY_Null;
            v10 = &PKEY_Thumbnail;
          }
          CObservableItem::_SendPropertyChangedNotification((CObservableItem *)(a1 - 56), v9, v10);
        }
      }
      else
      {
        CObservableItem::_SendItemChangedNotification((CObservableItem *)(a1 - 56));
      }
    }
  }
  CObservableItem::_DelegateItemChanged(a1 - 56, *(_QWORD *)(a1 + 144), a2, a4);
  CObservableItem::_DelegateItemChanged(a1 - 56, *(_QWORD *)(a1 + 128), a2, a4);
  CObservableItem::_DelegateItemChanged(a1 - 56, *(_QWORD *)(a1 + 136), a2, a4);
  return 0LL;
}
