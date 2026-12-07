/*
 * XREFs of ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IEAAHPEAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z
 *     ?ToggleItem@CRegTreeOptions@@UEAAJPEAU_TREEITEM@@@Z
 * Callees:
 *     ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z
 *     __security_check_cookie
 *     memcmp_0
 */

__int64 __fastcall CRegTreeOptions::_GetCheckStatus(CRegTreeOptions *this, void *a2, int *a3, int a4)
{
  int v4; // ebx
  unsigned int SetSetting; // edi
  bool v9; // zf
  int v10; // eax
  DWORD pcbData; // [rsp+40h] [rbp-29h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-25h] BYREF
  size_t Size; // [rsp+48h] [rbp-21h] BYREF
  WCHAR pvData[16]; // [rsp+50h] [rbp-19h] BYREF
  unsigned int Buf1[8]; // [rsp+70h] [rbp+7h] BYREF

  v4 = 0;
  Size = 32LL;
  pdwType = 0;
  SetSetting = CRegTreeOptions::_RegGetSetSetting(
                 this,
                 a2,
                 (DWORD *)&Size + 1,
                 Buf1,
                 (DWORD *)&Size,
                 (unsigned int)(a4 != 0) + 1);
  if ( SetSetting )
  {
    return SetSetting;
  }
  pcbData = 32;
  SetSetting = SHRegQueryUSValueW(a2, L"CheckedValue", &pdwType, pvData, &pcbData, 0, 0LL, 0);
  if ( SetSetting )
  {
    pcbData = 32;
    SetSetting = SHRegQueryUSValueW(a2, L"CheckedValueNT", &pdwType, pvData, &pcbData, 0, 0LL, 0);
    if ( SetSetting )
    {
      return SetSetting;
    }
  }
  if ( HIDWORD(Size) != pdwType )
  {
    if ( HIDWORD(Size) == 3 )
    {
      if ( pdwType != 4 )
      {
        goto LABEL_11;
      }
      if ( (_DWORD)Size != 4 )
      {
        return 11LL;
      }
    }
    if ( HIDWORD(Size) == 4 && pdwType == 3 && pcbData != 4 )
    {
      return 11LL;
    }
  }
LABEL_11:
  switch ( HIDWORD(Size) )
  {
    case 1:
      if ( (_DWORD)Size == pcbData )
      {
        v10 = lstrcmpW((LPCWSTR)Buf1, pvData);
        goto LABEL_20;
      }
      break;
    case 3:
      if ( (_DWORD)Size == pcbData )
      {
        v10 = memcmp_0(Buf1, pvData, (unsigned int)Size);
LABEL_20:
        v9 = v10 == 0;
LABEL_21:
        LOBYTE(v4) = v9;
      }
      break;
    case 4:
      v9 = Buf1[0] == *(_DWORD *)pvData;
      goto LABEL_21;
    default:
      return 11LL;
  }
  *a3 = v4;
  return SetSetting;
}
