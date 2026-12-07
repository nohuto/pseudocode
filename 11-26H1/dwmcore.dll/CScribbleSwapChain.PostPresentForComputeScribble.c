/*
 * XREFs of ?PostPresentForComputeScribble@CScribbleSwapChain@@IEAAX_N@Z
 * Callers:
 *     ?PostPresent@CDDisplaySwapChain@@IEAAX_N0@Z
 *     ?PostPresent@CLegacySwapChain@@IEAAX_N0@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseComputeScribbleResources@CScribbleSwapChain@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScribbleSwapChain::PostPresentForComputeScribble(CScribbleSwapChain *this, __int64 a2)
{
  char v2; // si
  char v4; // di
  signed __int32 v5; // eax

  v2 = a2;
  if ( *((_DWORD *)this + 68) )
  {
    v4 = 0;
    if ( !(_BYTE)a2
      && (*((_BYTE *)this + 276)
       || (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 32) + 112LL))((char *)this + 256)) )
    {
      v4 = 1;
    }
    if ( *((_BYTE *)this + 277) != v4 )
    {
      if ( *((_DWORD *)this + 68) == 1
        && (LOBYTE(a2) = v4,
            v5 = (*(__int64 (__fastcall **)(char *, __int64))(*((_QWORD *)this + 32) + 80LL))((char *)this + 256, a2),
            v5 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xFDu, 0LL);
      }
      else
      {
        *((_BYTE *)this + 277) = v4;
      }
    }
  }
  if ( v2 )
  {
    CScribbleSwapChain::ReleaseComputeScribbleResources((volatile signed __int32 **)this);
  }
}
