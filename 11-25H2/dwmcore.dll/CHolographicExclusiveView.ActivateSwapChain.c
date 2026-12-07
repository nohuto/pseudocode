/*
 * XREFs of ?ActivateSwapChain@CHolographicExclusiveView@@AEAAJXZ
 * Callers:
 *     ?ActivateView@CHolographicExclusiveView@@QEAA_NPEAVCHolographicClient@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OpenSurfaceHandles@CHolographicExclusiveView@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CHolographicExclusiveView::ActivateSwapChain(CHolographicExclusiveView *this, __int64 a2)
{
  unsigned __int32 v2; // edi
  __int64 v4; // rsi
  __int64 v5; // rsi
  signed __int32 v6; // eax
  signed __int32 v7; // eax
  char v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 90) )
  {
    if ( !*((_BYTE *)this + 89) )
    {
      v4 = *((_QWORD *)this + 13);
      if ( v4 )
      {
        v5 = *(_QWORD *)(v4 + 96);
        if ( v5 )
        {
          LOBYTE(a2) = 1;
          v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 456LL))(v5, a2);
          v2 = v6;
          if ( v6 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x14Du, 0LL);
          }
          else
          {
            *((_QWORD *)this + 17) = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 80LL))(
                                                  v5,
                                                  &v9);
            v7 = CHolographicExclusiveView::OpenSurfaceHandles(this);
            v2 = v7;
            if ( v7 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x151u, 0LL);
            }
            else
            {
              *((_BYTE *)this + 88) = 1;
            }
          }
        }
      }
    }
  }
  return v2;
}
