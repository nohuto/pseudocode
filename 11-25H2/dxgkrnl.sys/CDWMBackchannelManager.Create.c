/*
 * XREFs of ?Create@CDWMBackchannelManager@@SAJPEAU_KEVENT@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CFlipManager@@IEAAJPEAX@Z
 * Callees:
 *     ??0CBackchannelManager@@IEAA@PEAU_KEVENT@@@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAPEAX_K@Z
 */

__int64 __fastcall CDWMBackchannelManager::Create(struct _KEVENT *a1, struct CDWMBackchannelManager **a2)
{
  CBackchannelManager *v4; // rax
  CBackchannelManager *v5; // rbx

  v4 = (CBackchannelManager *)DXGQUOTAALLOCATOR<256,1835156294>::operator new();
  v5 = v4;
  if ( v4 )
  {
    CBackchannelManager::CBackchannelManager(v4, a1);
    *((_BYTE *)v5 + 40) &= 0xF8u;
    *(_QWORD *)v5 = &CDWMBackchannelManager::`vftable';
    *((_DWORD *)v5 + 7) = 1024;
  }
  *a2 = v5;
  return v5 == 0LL ? 0xC0000017 : 0;
}
