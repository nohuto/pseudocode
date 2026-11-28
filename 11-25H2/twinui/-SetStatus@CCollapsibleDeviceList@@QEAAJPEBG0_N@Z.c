/*
 * XREFs of ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x1803B392C
 * Callers:
 *     ?SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z @ 0x1803AE708 (-SetProjectionDeviceStatus@DevicesUI@@AEAAJPEBG_N1I@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1803AF46C (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1803B31A0 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCollapsibleDeviceList::SetStatus(
        CCollapsibleDeviceList *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4)
{
  __int64 result; // rax
  __int64 v7; // r8
  struct DirectUI::Element *v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h] BYREF

  v8 = 0LL;
  result = CCollapsibleDeviceList::FindTile(this, a2, &v8);
  if ( (int)result >= 0 )
  {
    v9 = 0LL;
    result = (*(__int64 (__fastcall **)(struct DirectUI::Element *, GUID *, __int64 *))(*(_QWORD *)v8 + 200LL))(
               v8,
               &GUID_412f42fd_8062_4c98_9e11_71714464587c,
               &v9);
    if ( (int)result >= 0 )
    {
      LOBYTE(v7) = a4;
      return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64))(*(_QWORD *)v9 + 16LL))(v9, a3, v7);
    }
  }
  return result;
}
