/*
 * XREFs of ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     CRawInputProvider::_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6f7c84d4331c956347ff7f0e997f0a5c__const___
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
        CRawInputProvider::_ForEachListener_2__lambda_89541081a3d7fe350133c41f633b89ef___(
          (__int64)this,
          (__int64)&p_usButtonData);
      }
    }
    else
    {
      v9 = &usButtonData;
      LODWORD(p_usButtonData) = GetMessageTime();
      v6[0] = &p_usButtonData;
      v6[1] = &v9;
      CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6f7c84d4331c956347ff7f0e997f0a5c__const___(
        (__int64)this + 144,
        v5,
        (__int64)v6);
    }
  }
}
