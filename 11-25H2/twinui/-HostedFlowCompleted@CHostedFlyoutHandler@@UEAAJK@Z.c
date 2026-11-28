/*
 * XREFs of ?HostedFlowCompleted@CHostedFlyoutHandler@@UEAAJK@Z @ 0x1801270A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x18012716C (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x180127194 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memmove_0 @ 0x1803B5AE4 (memmove_0.c)
 */

__int64 __fastcall CHostedFlyoutHandler::HostedFlowCompleted(CHostedFlyoutHandler *this, int a2)
{
  unsigned __int64 i; // rdi
  unsigned int v4; // ebp
  __int64 v5; // rax
  __int64 v6; // rbp
  __int64 v7; // r8
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v4 = -2147023728;
    if ( i >= *((_QWORD *)this + 5) )
      break;
    v5 = *((_QWORD *)this + 4);
    v6 = *(_QWORD *)(v5 + 8 * i);
    if ( *(_DWORD *)(v6 + 72) == a2 )
    {
      if ( v6 )
      {
        v9 = *(_QWORD *)(v5 + 8 * i);
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&v9);
        v9 = 0LL;
        v10 = v6;
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v9);
      }
      if ( i < *((_QWORD *)this + 5) )
      {
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(*((_QWORD *)this + 4) + 8 * i);
        v7 = *((_QWORD *)this + 5);
        if ( i != v7 - 1 )
          memmove_0(
            (void *)(*((_QWORD *)this + 4) + 8 * i),
            (const void *)(*((_QWORD *)this + 4) + 8 * i + 8),
            8 * (v7 - i) - 8);
        --*((_QWORD *)this + 5);
        v4 = 0;
      }
      else
      {
        v4 = -2147316575;
      }
      break;
    }
  }
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v10);
  return v4;
}
