/*
 * XREFs of ?PostPresentForComputeScribble@CScribbleSwapChain@@IEAAX_N@Z
 * Callers:
 *     ?PostPresent@CLegacySwapChain@@IEAAX_N0@Z
 * Callees:
 *     ?HasPendingScribble@CScribbleSwapChain@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseComputeScribbleResources@CScribbleSwapChain@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScribbleSwapChain::PostPresentForComputeScribble(CScribbleSwapChain *this, __int64 a2)
{
  char v2; // si
  char v4; // di
  CScribbleSwapChain *v5; // rcx
  char (__fastcall *v6)(CScribbleSwapChain *); // rax
  char HasPendingScribble; // al
  signed __int32 v8; // eax

  v2 = a2;
  if ( *((_DWORD *)this + 68) )
  {
    v4 = 0;
    if ( !(_BYTE)a2 )
    {
      if ( *((_BYTE *)this + 276)
        || ((v5 = (CScribbleSwapChain *)((char *)this + 256),
             v6 = *(char (__fastcall **)(CScribbleSwapChain *))(*(_QWORD *)v5 + 112LL),
             v6 != CScribbleSwapChain::HasPendingScribble)
          ? (HasPendingScribble = ((__int64 (*)(void))v6)())
          : (HasPendingScribble = CScribbleSwapChain::HasPendingScribble(v5)),
            HasPendingScribble) )
      {
        v4 = 1;
      }
    }
    if ( *((_BYTE *)this + 277) != v4 )
    {
      if ( *((_DWORD *)this + 68) == 1
        && (LOBYTE(a2) = v4,
            v8 = (*(__int64 (__fastcall **)(char *, __int64))(*((_QWORD *)this + 32) + 80LL))((char *)this + 256, a2),
            v8 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xFDu, 0LL);
      }
      else
      {
        *((_BYTE *)this + 277) = v4;
      }
    }
  }
  if ( v2 )
  {
    CScribbleSwapChain::ReleaseComputeScribbleResources((CDxHandleBitmapRealization **)this);
  }
}
