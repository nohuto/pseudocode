/*
 * XREFs of ?GetString@PropVariant@wil@@QEBAPEBGXZ @ 0x1801658F0
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18048B614 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x18048F3F0 (-Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall wil::PropVariant::GetString(wil::PropVariant *this)
{
  const unsigned __int16 *result; // rax

  if ( *(_WORD *)this != 31 && *(_WORD *)this != 8 )
    return &pszStart;
  result = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( !result )
    return &pszStart;
  return result;
}
