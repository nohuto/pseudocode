/*
 * XREFs of ?SyncLock@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@II_N@Z
 * Callers:
 *     ?SyncLock@CDDisplayRenderTarget@@UEAAXI@Z
 *     ?SyncLock@CLegacyRenderTarget@@UEAAXI@Z
 * Callees:
 *     ?_Tidy@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@AEAAXXZ
 *     ?LegacyPresentRequired@COverlayContext@@AEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall COverlayContext::SyncLock(
        COverlayContext *this,
        struct IOverlaySwapChain *a2,
        unsigned int a3,
        int a4,
        bool a5)
{
  unsigned int v5; // ebx
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  __int128 v12; // xmm0
  __int64 v13; // r9
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int64 v16; // rax
  __int128 v17; // xmm1
  __int64 (__fastcall *v18)(struct IOverlaySwapChain *, __int64, __int64, __int64, _QWORD, _BYTE *, int); // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  signed __int32 v21; // eax
  __int64 v23; // rax
  __int64 (__fastcall *v24)(struct IOverlaySwapChain *, __int64, __int64, __int128 *, int); // rax
  signed __int32 v25; // eax
  __int128 v26; // [rsp+40h] [rbp-81h] BYREF
  __int64 v27; // [rsp+50h] [rbp-71h]
  _BYTE v28[8]; // [rsp+60h] [rbp-61h] BYREF
  __int64 v29; // [rsp+68h] [rbp-59h]
  __int128 v30; // [rsp+70h] [rbp-51h]
  __int128 v31; // [rsp+80h] [rbp-41h]
  __int128 v32; // [rsp+90h] [rbp-31h]
  __int128 v33; // [rsp+A0h] [rbp-21h]
  __int128 v34; // [rsp+B0h] [rbp-11h]
  __int128 v35; // [rsp+C0h] [rbp-1h]
  __int128 v36; // [rsp+D0h] [rbp+Fh]

  v5 = 0;
  if ( !*((_BYTE *)this + 19208) || *((_QWORD *)this + 2437) )
  {
    v5 = -2003304309;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0xC0Cu, 0LL);
  }
  else if ( a3 )
  {
    v9 = a3;
    do
    {
      if ( a5 || COverlayContext::LegacyPresentRequired(this) )
      {
        v23 = *(_QWORD *)a2;
        v27 = 0LL;
        v24 = *(__int64 (__fastcall **)(struct IOverlaySwapChain *, __int64, __int64, __int128 *, int))(v23 + 368);
        v26 = 0LL;
        v25 = v24(a2, 1LL, 2LL, &v26, a4);
        v5 = v25;
        if ( v25 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0xC04u, 0LL);
        }
        std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)&v26);
      }
      else
      {
        memset_0(v28, 0, 0x80uLL);
        v10 = *(_QWORD *)a2;
        v28[4] = 1;
        v11 = (*(__int64 (__fastcall **)(struct IOverlaySwapChain *))(v10 + 200))(a2);
        v12 = *(_OWORD *)((char *)this + 19096);
        v13 = *((unsigned int *)this + 2);
        v14 = *(_OWORD *)((char *)this + 19112);
        v29 = v11;
        v30 = v12;
        v15 = *(_OWORD *)((char *)this + 19128);
        v16 = *(_QWORD *)a2;
        v31 = v14;
        v17 = *(_OWORD *)((char *)this + 19144);
        v18 = *(__int64 (__fastcall **)(struct IOverlaySwapChain *, __int64, __int64, __int64, _QWORD, _BYTE *, int))(v16 + 384);
        v32 = v15;
        v34 = *(_OWORD *)((char *)this + 19160);
        v19 = *(_OWORD *)((char *)this + 19192);
        v33 = v17;
        v20 = *(_OWORD *)((char *)this + 19176);
        v36 = v19;
        v35 = v20;
        v21 = v18(a2, 1LL, 2LL, v13, 0LL, v28, 1);
        v5 = v21;
        if ( v21 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0xBFAu, 0LL);
        }
      }
      --v9;
    }
    while ( v9 );
  }
  return v5;
}
