/*
 * XREFs of ?OnInput@CControlPanelTypeAhead@@QEAAXPEAUKeyboardEvent@DirectUI@@@Z
 * Callers:
 *     ?OnInput@CControlPanelCategoryModuleInner@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_IncrementSearchString@CControlPanelTypeAhead@@AEAAJG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CControlPanelTypeAhead::OnInput(void **this, struct DirectUI::KeyboardEvent *a2)
{
  __int16 v3; // dx
  int v5; // eax
  char v6; // r11
  const unsigned __int16 *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rcx
  _WORD *v11; // r9
  char v12; // al
  unsigned __int16 v13; // r10
  bool v14; // zf
  char v15; // cl
  __int64 v16; // rcx
  __int64 v17; // r8
  _BYTE v18[8]; // [rsp+30h] [rbp-68h] BYREF
  ULONGLONG Ptr; // [rsp+38h] [rbp-60h]
  __int64 v20; // [rsp+50h] [rbp-48h]
  int v21; // [rsp+58h] [rbp-40h]
  int v22; // [rsp+5Ch] [rbp-3Ch]
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+60h] [rbp-38h] BYREF

  v3 = *((_WORD *)a2 + 16);
  if ( (unsigned __int16)v3 < 0x20u )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 1);
  }
  else if ( this[5] )
  {
    v5 = CControlPanelTypeAhead::_IncrementSearchString(this, v3);
    if ( v5 >= 0 )
    {
      v6 = v5 == 0;
      v7 = (const unsigned __int16 *)this[1];
      if ( v7 )
      {
        v8 = -1LL;
        do
        {
          ++v8;
        }
        while ( v7[v8] );
        if ( (_DWORD)v8 == 1 )
        {
          if ( *v7 == 32 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 1);
            UID::UID((UID *)&v23, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
            v21 = -1;
            v22 = -1;
            LOBYTE(v9) = 1;
            v10 = *(_QWORD *)a2;
            Ptr = v23.Ptr;
            v20 = 1LL;
            DirectUI::Element::FireEvent(v10, (__int64)v18, v9, 0LL);
            goto LABEL_21;
          }
        }
        else if ( (int)v8 <= 0 )
        {
          goto LABEL_21;
        }
        v11 = this[1];
        v12 = 1;
        if ( *v7 )
        {
          v13 = *v7;
          do
          {
            v14 = v13 == *v7;
            v13 = *++v11;
            v15 = 0;
            if ( v14 )
            {
              v15 = v12;
            }
            v12 = v15;
          }
          while ( v13 );
        }
        if ( v12 )
        {
          v6 = 1;
          v7 = &v7[(unsigned int)v8 - 1];
        }
        if ( (unsigned int)CControlPanelTypeAhead::_FindAndSelectItem((DirectUI::HWNDElement **)this, v7, v6) == 1 )
        {
          MessageBeep(0);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(
              v16,
              &Shell32_ControlPanel_TypeAheadSearch_NotFound_Info,
              v17,
              1u,
              &v23);
          }
        }
      }
LABEL_21:
      *((_BYTE *)a2 + 8) = 1;
    }
  }
}
