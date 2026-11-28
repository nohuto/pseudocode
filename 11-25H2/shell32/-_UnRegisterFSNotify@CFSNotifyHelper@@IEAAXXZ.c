/*
 * XREFs of ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x18022DC28
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x180027CC0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ??1CFSNotifyHelper@@MEAA@XZ @ 0x18022F834 (--1CFSNotifyHelper@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFSNotifyHelper::_UnRegisterFSNotify(CFSNotifyHelper *this)
{
  ULONG v2; // ecx

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *((_DWORD *)this + 2) = 0;
  }
}
