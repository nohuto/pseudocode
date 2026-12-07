/*
 * XREFs of ?CreateD2DDevice@CD2DFactory@@QEAAJPEAUIDXGIDevice3@@PEAPEAUID2D1Device@@@Z
 * Callers:
 *     ?InitializeD2D@CD2DContext@@IEAAJPEAUIDXGIDevice3@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DFactory::CreateD2DDevice(CD2DFactory *this, struct IDXGIDevice3 *a2, struct ID2D1Device **a3)
{
  __int64 v4; // rax
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  signed __int32 v8; // eax
  CD2DFactory *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = this;
  v4 = *(_QWORD *)qword_18044CF98;
  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, struct IDXGIDevice3 *, CD2DFactory **))(v4 + 120))(
         qword_18044CF98,
         4LL,
         a2,
         &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = (**(__int64 (__fastcall ***)(CD2DFactory *, GUID *, struct ID2D1Device **))v9)(
           v9,
           &GUID_47dd575d_ac05_4cdd_8049_9b02cd16f44c,
           a3);
    v6 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xBEu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xBCu, 0LL);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(CD2DFactory *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v6;
}
