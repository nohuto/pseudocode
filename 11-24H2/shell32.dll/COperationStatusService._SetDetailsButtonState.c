/*
 * XREFs of ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ
 * Callees:
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COperationStatusService::_SetDetailsButtonState(COperationStatusService *this)
{
  __int64 v1; // rbx
  char v3; // di
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rsi
  char KeyWithin; // al
  __int64 v7; // rbx
  char v8; // r15
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rbp
  char v11; // r12
  unsigned __int64 i; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  struct DirectUI::Element *v18; // r8
  struct DirectUI::Element *v19; // r8
  char v20; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v21[3]; // [rsp+21h] [rbp-37h] BYREF
  int v22; // [rsp+24h] [rbp-34h] BYREF

  v1 = *((_QWORD *)this + 29);
  v3 = 0;
  v4 = StrToID((__int64)L"eltDisplayModeBtnFocusHolder");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v1, v4);
  KeyWithin = DirectUI::Element::GetKeyWithin((__int64)Descendent);
  v7 = *((_QWORD *)this + 29);
  v8 = KeyWithin;
  v9 = StrToID((__int64)L"eltDisplayModeBtn");
  v10 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v7, v9);
  v11 = DirectUI::Element::GetKeyWithin((__int64)v10);
  for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
  {
    v13 = *((_QWORD *)this + 18);
    v22 = 0;
    v20 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v13 + 8 * i) + 120LL))(*(_QWORD *)(v13 + 8 * i), &v22) >= 0 )
    {
      v14 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * i);
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 208LL))(v14, &v20) >= 0 )
      {
        if ( v20 )
        {
          if ( v22 != 2 )
          {
            v15 = *((_QWORD *)this + 18);
            v21[0] = 0;
            if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v15 + 8 * i) + 272LL))(
                   *(_QWORD *)(v15 + 8 * i),
                   v21) >= 0 )
            {
              if ( v21[0] )
              {
                return;
              }
              v3 = 1;
            }
          }
        }
      }
    }
  }
  if ( (unsigned __int8)DirectUI::Element::GetEnabled((__int64)v10) != v3 )
  {
    LOBYTE(v16) = v3;
    DirectUI::Element::SetEnabled((__int64)v10, v16);
    if ( v3 )
    {
      if ( v8 )
      {
        CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, v10, v18);
        DirectUI::Element::SetEnabled((__int64)Descendent, 0LL);
      }
    }
    else if ( v11 )
    {
      LOBYTE(v17) = 1;
      DirectUI::Element::SetEnabled((__int64)Descendent, v17);
      CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, Descendent, v19);
    }
  }
}
