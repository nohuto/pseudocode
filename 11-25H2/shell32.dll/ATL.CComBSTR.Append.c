/*
 * XREFs of ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z
 *     ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z
 * Callees:
 *     ?Length@CComBSTR@ATL@@QEBAIXZ
 *     memcpy_0
 */

__int64 __fastcall ATL::CComBSTR::Append(BSTR *this, const unsigned __int16 *a2, int a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  signed int v7; // eax
  __int64 v8; // rsi
  signed int v9; // ebp
  BSTR v10; // rax
  OLECHAR *v11; // r14

  v3 = a3;
  if ( !a2 )
  {
    return a3 != 0 ? 0x80070057 : 0;
  }
  v7 = ATL::CComBSTR::Length(this);
  v8 = v7;
  v9 = v7 + v3;
  if ( v7 + (int)v3 < v7 )
  {
    return 2147942414LL;
  }
  v10 = SysAllocStringLen(0LL, v9);
  v11 = v10;
  if ( !v10 )
  {
    return 2147942414LL;
  }
  if ( *this )
  {
    memcpy_0(v10, *this, 2 * v8);
  }
  memcpy_0(&v11[v8], a2, 2 * v3);
  v11[v9] = 0;
  SysFreeString(*this);
  result = 0LL;
  *this = v11;
  return result;
}
