/*
 * XREFs of ?Draw@CSnapshot@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSnapshot::Draw(
        CSnapshot *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  unsigned __int32 v5; // edi
  __int64 v6; // rdx
  signed __int32 v8; // eax

  v5 = 0;
  v6 = *((_QWORD *)this + 9);
  if ( v6 && !*((_BYTE *)this + 89) )
  {
    *((_BYTE *)this + 89) = 1;
    v8 = (*(__int64 (__fastcall **)(char *, __int64, const struct D2D_SIZE_F *, struct CDrawListCache *))(*((_QWORD *)a2 + 2) + 48LL))(
           (char *)a2 + 16,
           v6,
           a3,
           a4);
    v5 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x50u, 0LL);
    }
    *((_BYTE *)this + 89) = 0;
  }
  return v5;
}
