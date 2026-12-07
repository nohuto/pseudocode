/*
 * XREFs of _lambda_940d064d943a20fd52938170853ed62c_::operator()
 * Callers:
 *     _lambda_940d064d943a20fd52938170853ed62c_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_940d064d943a20fd52938170853ed62c_::operator()(__int64 a1, __int64 a2)
{
  int v3; // r8d
  struct _LUID *v4; // rdx
  struct ADAPTER_RENDER *v5; // r11
  _BYTE v7[144]; // [rsp+20h] [rbp-A8h] BYREF

  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v7, (struct DXGADAPTER *const)a2, 0LL);
  if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v7, v3 + 1, v3) >= 0
    && *(_QWORD *)(a2 + 3168)
    && !DXGADAPTER::IsAdapterSessionized((DXGADAPTER *)a2, v4, 0LL, 0LL) )
  {
    if ( *(_QWORD *)(a2 + 3176) )
    {
      v5 = *(struct ADAPTER_RENDER **)(a2 + 3176);
    }
    ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(*(PERESOURCE ***)(a2 + 3168), v5);
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v7);
  return 0LL;
}
