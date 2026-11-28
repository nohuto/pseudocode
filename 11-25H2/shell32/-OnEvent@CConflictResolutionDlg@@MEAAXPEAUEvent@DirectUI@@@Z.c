/*
 * XREFs of ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x180380A70
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018557C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18037FC64 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18037FD28 (-CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolu.c)
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x1803807C0 (-OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CConflictResolutionDlg::OnEvent(CConflictResolutionDlg *this, DirectUI::Element **a2)
{
  DirectUI::Element *v4; // rcx
  INT_PTR v5; // rdx
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v7; // rax
  _DWORD *v8; // rcx
  int v9; // ecx
  _QWORD *v10; // r8
  DirectUI::Element *v11; // rax
  CItemTile *v12; // rax
  __int64 KeyFocusedElement; // rax
  __int64 v14; // rdi
  unsigned __int8 (__fastcall *v15)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int128 v17; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    *(_QWORD *)&v17 = DirectUI::Button::Click;
    if ( operator==(a2 + 1, (__int64 (__fastcall **)(char *))&v17) )
    {
      v4 = *a2;
      if ( *a2 == *((DirectUI::Element **)this + 39) )
      {
        **((_DWORD **)this + 51) = -2147483647;
LABEL_5:
        v5 = 2LL;
LABEL_17:
        *((_BYTE *)a2 + 16) = 1;
        EndDialog(*((HWND *)this + 33), v5);
        goto LABEL_23;
      }
      if ( v4 == *((DirectUI::Element **)this + 40) )
      {
        **((_DWORD **)this + 51) = 0x80000000;
        goto LABEL_5;
      }
      if ( v4 == *((DirectUI::Element **)this + 38) )
      {
        *(_DWORD *)(*((_QWORD *)this + 51) + 4LL) = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 38));
LABEL_22:
        *((_BYTE *)a2 + 16) = 1;
        goto LABEL_23;
      }
      Parent = DirectUI::Element::GetParent(v4);
      v7 = DirectUI::Element::GetParent(Parent);
      if ( v7 )
      {
        v8 = (_DWORD *)*((_QWORD *)this + 51);
        if ( *((_DWORD *)v7 + 50) == 10 )
        {
          *v8 = 0x8000;
        }
        else
        {
          *v8 = 0;
          v9 = *((_DWORD *)v7 + 51);
          if ( v9 == -1 )
          {
            CItemTile::CreateResolutionItemsItf(
              *((struct ISyncMgrConflictItems **)v7 + 26),
              *((struct ISyncMgrConflictResolutionItems ***)this + 52));
          }
          else
          {
            v10 = (_QWORD *)*((_QWORD *)this + 52);
            v17 = 0LL;
            DWORD2(v17) = v9;
            CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
              1u,
              (__int64)&v17,
              v10);
          }
        }
        v5 = 1LL;
        goto LABEL_17;
      }
    }
    else
    {
      *(_QWORD *)&v17 = DirectUI::Button::Context;
      if ( operator==(a2 + 1, (__int64 (__fastcall **)(char *))&v17) )
      {
        v11 = DirectUI::Element::GetParent(*a2);
        v12 = DirectUI::Element::GetParent(v11);
        if ( v12 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)this + 49) + 8LL) & 4) != 0 )
          {
            CItemTile::OnContextMenu(v12, *((HWND *)this + 33));
            goto LABEL_22;
          }
        }
      }
    }
  }
LABEL_23:
  *(_QWORD *)&v17 = DirectUI::Element::KeyboardNavigate;
  if ( operator==(a2 + 1, (__int64 (__fastcall **)(char *))&v17) && *((_DWORD *)a2 + 8) == 14 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    if ( KeyFocusedElement )
    {
      v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v15 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 80LL);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
      if ( v15(v14, ClassInfoPtr) )
        *((_DWORD *)a2 + 8) = 11;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::HWNDElement::OnEvent(this, (struct DirectUI::Event *)a2);
}
