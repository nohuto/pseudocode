/*
 * XREFs of ?_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x1803B4514
 * Callers:
 *     _lambda_86e65edf426afffa470f4e224475e24b_::operator() @ 0x1803B37F8 (_lambda_86e65edf426afffa470f4e224475e24b_--operator().c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x1803B48F4 (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCollapsibleDeviceList::_GetDeviceTileID(struct DirectUI::Element *a1, unsigned __int16 **a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = *(_QWORD *)a1;
  v5 = 0LL;
  result = (*(__int64 (__fastcall **)(struct DirectUI::Element *, GUID *, __int64 *))(v2 + 200))(
             a1,
             &GUID_412f42fd_8062_4c98_9e11_71714464587c,
             &v5);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v5 + 8LL))(v5, a2);
  return result;
}
