/*
 * XREFs of ?Create@CFindMyMouseVisual@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 * Callees:
 *     ??0CSpriteVisual@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CFindMyMouseVisual::Create(struct CFindMyMouseVisual **a1)
{
  signed __int32 v2; // edi
  CSpriteVisual *v3; // rax
  CSpriteVisual *v4; // rbx

  if ( a1 )
  {
    v3 = (CSpriteVisual *)DefaultHeap::AllocClear(0x110uLL);
    v4 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0x110uLL);
      CSpriteVisual::CSpriteVisual(v4);
      *(_QWORD *)v4 = &CFindMyMouseVisual::`vftable';
      *((_QWORD *)v4 + 21) = 0LL;
      *((_QWORD *)v4 + 22) = 0LL;
      *((_QWORD *)v4 + 23) = 0LL;
      *((_QWORD *)v4 + 24) = 0LL;
      *((_QWORD *)v4 + 25) = 0LL;
      *((_QWORD *)v4 + 26) = 0LL;
      *((_QWORD *)v4 + 27) = 0LL;
      *((_QWORD *)v4 + 28) = 0LL;
      *((_QWORD *)v4 + 29) = 0LL;
      *((_QWORD *)v4 + 30) = 0LL;
      *((_BYTE *)v4 + 264) = 0;
      v2 = ((__int64 (__fastcall *)(CSpriteVisual *))*(&CFindMyMouseVisual::`vftable' + 1))(v4);
      if ( v2 >= 0 )
      {
        *a1 = v4;
        return 0;
      }
    }
    else
    {
      v4 = 0LL;
      v2 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 8u, 0LL);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 8u, 0LL);
  }
  return (unsigned int)v2;
}
