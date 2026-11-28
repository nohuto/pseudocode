/*
 * XREFs of ?Initialize@CNewMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180193F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::Initialize(CNewMenu *this, const ITEMIDLIST *a2, struct IDataObject *a3, HKEY a4)
{
  LPITEMIDLIST v4; // r8
  __int64 result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    v4 = ILClone(a2);
    result = v4 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    result = 2147942487LL;
  }
  *((_QWORD *)this + 5) = v4;
  return result;
}
