/*
 * XREFs of ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1800CAE28
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ @ 0x1800CACF4 (-_OnTileSizeChange@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1801C1048 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusService::_SetDetailsButtonState(COperationStatusService *this)
{
  DirectUI::Element *v1; // rbx
  bool v3; // di
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rsi
  bool KeyWithin; // al
  DirectUI::Element *v7; // rbx
  bool v8; // r15
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rbp
  bool v11; // r12
  unsigned __int64 i; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  struct DirectUI::Element *v16; // r8
  struct DirectUI::Element *v17; // r8
  char v18; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v19[3]; // [rsp+21h] [rbp-37h] BYREF
  int v20; // [rsp+24h] [rbp-34h] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v3 = 0;
  v4 = StrToID(L"eltDisplayModeBtnFocusHolder");
  Descendent = DirectUI::Element::FindDescendent(v1, v4);
  KeyWithin = DirectUI::Element::GetKeyWithin(Descendent);
  v7 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v8 = KeyWithin;
  v9 = StrToID(L"eltDisplayModeBtn");
  v10 = DirectUI::Element::FindDescendent(v7, v9);
  v11 = DirectUI::Element::GetKeyWithin(v10);
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    v13 = *((_QWORD *)this + 18);
    v20 = 0;
    v18 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v13 + 8 * i) + 120LL))(*(_QWORD *)(v13 + 8 * i), &v20) >= 0 )
    {
      v14 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 208LL))(v14, &v18) >= 0 )
      {
        if ( v18 )
        {
          if ( v20 != 2 )
          {
            v15 = *((_QWORD *)this + 18);
            v19[0] = 0;
            if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v15 + 8 * i) + 272LL))(
                   *(_QWORD *)(v15 + 8 * i),
                   v19) >= 0 )
            {
              if ( v19[0] )
                return;
              v3 = 1;
            }
          }
        }
      }
    }
  }
  if ( DirectUI::Element::GetEnabled(v10) != v3 )
  {
    DirectUI::Element::SetEnabled(v10, v3);
    if ( v3 )
    {
      if ( v8 )
      {
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)v10, v16);
        DirectUI::Element::SetEnabled(Descendent, 0);
      }
    }
    else if ( v11 )
    {
      DirectUI::Element::SetEnabled(Descendent, 1);
      CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v17);
    }
  }
}
