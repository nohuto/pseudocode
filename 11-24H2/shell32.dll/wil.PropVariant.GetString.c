/*
 * XREFs of ?GetString@PropVariant@wil@@QEBAPEBGXZ
 * Callers:
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall wil::PropVariant::GetString(wil::PropVariant *this)
{
  const unsigned __int16 *result; // rax

  if ( *(_WORD *)this != 31 && *(_WORD *)this != 8 )
  {
    return &pszStart;
  }
  result = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( !result )
  {
    return &pszStart;
  }
  return result;
}
