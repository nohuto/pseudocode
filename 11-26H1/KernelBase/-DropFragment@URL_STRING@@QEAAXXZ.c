/*
 * XREFs of ?DropFragment@URL_STRING@@QEAAXXZ @ 0x18012B09C
 * Callers:
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180016B30 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::DropFragment(URL_STRING *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 5);
  if ( v1 )
  {
    *((_DWORD *)this + 1) = v1;
    *((_DWORD *)this + 5) = 0;
  }
}
