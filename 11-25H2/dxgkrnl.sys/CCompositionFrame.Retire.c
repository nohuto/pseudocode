/*
 * XREFs of ?Retire@CCompositionFrame@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCLegacyTokenBuffer@@AEAAPEAXI@Z
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 *     ?Retire@CFlipToken@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionFrame::Retire(
        CCompositionFrame *this,
        const struct DXGI_FRAME_STATISTICS *a2,
        const struct DXGI_FRAME_STATISTICS *a3)
{
  char *v3; // rsi
  char *i; // rbx
  CLegacyTokenBuffer *v8; // rbx
  __int64 v9; // rsi
  CLegacyTokenBuffer **v10; // rax
  __int64 v11; // rdx
  CFlipToken *v12; // rcx
  void (__fastcall *v13)(CFlipToken *, const struct DXGI_FRAME_STATISTICS *, const struct DXGI_FRAME_STATISTICS *); // rax

  v3 = (char *)this + 256;
  *((_DWORD *)this + 50) = 2;
  for ( i = (char *)*((_QWORD *)this + 32); i != v3; i = *(char **)i )
  {
    v12 = (CFlipToken *)(i - 8);
    v13 = *(void (__fastcall **)(CFlipToken *, const struct DXGI_FRAME_STATISTICS *, const struct DXGI_FRAME_STATISTICS *))(*((_QWORD *)i - 1) + 48LL);
    if ( v13 == CFlipToken::Retire )
    {
      CFlipToken::Retire(v12, a2, a3);
    }
    else
    {
      v13(v12, a2, a3);
    }
  }
  v8 = (CLegacyTokenBuffer *)*((_QWORD *)this + 27);
  if ( v8 )
  {
    v9 = *((_QWORD *)this + 38);
    CLegacyTokenBuffer::Reset(*((CLegacyTokenBuffer **)this + 27));
    CTokenManager::AcquireTokenManagerLock((CTokenManager *)v9);
    if ( *(_DWORD *)(v9 + 184) <= 3u )
    {
      v10 = (CLegacyTokenBuffer **)(v9 + 168);
      v11 = *(_QWORD *)(v9 + 168);
      if ( *(_QWORD *)(v11 + 8) != v9 + 168 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v8 = v11;
      *((_QWORD *)v8 + 1) = v10;
      *(_QWORD *)(v11 + 8) = v8;
      *v10 = v8;
      ++*(_DWORD *)(v9 + 184);
      v8 = 0LL;
    }
    CTokenManager::ReleaseTokenManagerLock((CTokenManager *)v9);
    if ( v8 )
    {
      CLegacyTokenBuffer::`scalar deleting destructor'(v8);
    }
    *((_QWORD *)this + 27) = 0LL;
  }
  *((_BYTE *)this + 224) = 0;
}
