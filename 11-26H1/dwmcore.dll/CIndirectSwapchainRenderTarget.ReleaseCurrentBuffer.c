/*
 * XREFs of ?ReleaseCurrentBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 * Callers:
 *     ?Present@CIndirectSwapchainRenderTarget@@MEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseRenderTargets@COffScreenRenderTarget@@MEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     ?Unregister@CIndirectSwapchainRenderTarget@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CIndirectSwapchainRenderTarget::ReleaseCurrentBuffer(CIndirectSwapchainRenderTarget *this)
{
  unsigned int v1; // ebx
  int v2; // esi
  __int64 v4; // rdx
  __int64 v5; // r8
  char *v6; // rsi
  signed __int32 v7; // eax
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = 0;
  v9 = 0;
  if ( *((_QWORD *)this + 306) )
  {
    v4 = *((unsigned int *)this + 606);
    if ( (_DWORD)v4 )
    {
      v5 = *((_QWORD *)this + 300);
    }
    else
    {
      v5 = 0LL;
    }
    v6 = (char *)this + 2400;
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 305) + 64LL))(
           *((_QWORD *)this + 305),
           v4,
           v5);
    v9 = v7;
    v1 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x1A4u, 0LL);
    }
    else
    {
      *(_WORD *)((char *)this + 2433) = 0;
      *((_BYTE *)this + 2435) = 0;
      *((_DWORD *)v6 + 6) = 0;
      DynArrayImpl<0>::ShrinkToSize((__int64)v6, 1u);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 306) + 16LL))(*((_QWORD *)this + 306));
      *((_QWORD *)this + 306) = 0LL;
    }
    v2 = v1;
  }
  COffScreenRenderTarget::ReleaseRenderTargets(this);
  if ( v2 < 0 )
  {
    TranslateDXGIorD3DErrorInContext(v1, 0, &v9);
    v1 = v9;
    if ( v9 == -2005270490 )
    {
      CIndirectSwapchainRenderTarget::Unregister(this);
      return 0;
    }
    else if ( v9 == -2003304307 )
    {
      CIndirectSwapchainRenderTarget::Unregister(this);
    }
  }
  return v1;
}
