/*
 * XREFs of ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z @ 0x1800C238C
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800279E0 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6f7c84d4331c956347ff7f0e997f0a5c__const___ @ 0x1800C2430 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_1800C2430.c)
 *     CRawInputProvider::_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___ @ 0x1800C66E8 (CRawInputProvider--_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___.c)
 */

void __fastcall CRawInputProvider::_OnRawKeyboardInput(CRawInputProvider *this, struct tagRAWINPUT *a2)
{
  ULONG ulRawButtons; // edx
  __int64 v5; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-10h] BYREF
  USHORT usButtonData; // [rsp+58h] [rbp+28h] BYREF
  USHORT *p_usButtonData; // [rsp+60h] [rbp+30h] BYREF
  USHORT *v9; // [rsp+68h] [rbp+38h] BYREF

  usButtonData = a2->data.mouse.usButtonData;
  if ( MapVirtualKeyW(usButtonData, 0) )
  {
    ulRawButtons = a2->data.mouse.ulRawButtons;
    if ( ((ulRawButtons - 256) & 0xFFFFFFFB) != 0 )
    {
      if ( ((ulRawButtons - 257) & 0xFFFFFFFB) == 0 )
      {
        p_usButtonData = &usButtonData;
        CRawInputProvider::_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___(this, &p_usButtonData);
      }
    }
    else
    {
      v9 = &usButtonData;
      LODWORD(p_usButtonData) = GetMessageTime();
      v6[0] = &p_usButtonData;
      v6[1] = &v9;
      CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6f7c84d4331c956347ff7f0e997f0a5c__const___(
        (char *)this + 144,
        v5,
        v6);
    }
  }
}
