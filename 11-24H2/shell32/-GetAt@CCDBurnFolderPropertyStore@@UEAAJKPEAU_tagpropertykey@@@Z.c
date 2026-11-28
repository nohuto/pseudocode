/*
 * XREFs of ?GetAt@CCDBurnFolderPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1803F3690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolderPropertyStore::GetAt(
        CCDBurnFolderPropertyStore *this,
        int a2,
        struct _tagpropertykey *a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( !a2 )
  {
    a3->fmtid = PKEY_WhichFolder;
    a3->pid = 3;
    return 0LL;
  }
  return result;
}
