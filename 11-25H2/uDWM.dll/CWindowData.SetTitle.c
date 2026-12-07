/*
 * XREFs of ?SetTitle@CWindowData@@QEAAJPEAGH@Z
 * Callers:
 *     ?OnTitleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?TextChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CWindowData::SetTitle(CWindowData *this, char *a2, int a3)
{
  CWindowData *v3; // rax
  CWindowData *v4; // rsi
  int v5; // ebx
  signed __int32 v8; // eax
  unsigned int v9; // ebx
  void *v11; // rcx

  v3 = (CWindowData *)*((_QWORD *)this + 2);
  v4 = (CWindowData *)((char *)this + 876);
  v5 = a3 + 1;
  if ( v3 == (CWindowData *)((char *)this + 876) )
  {
    if ( v5 > 26 )
    {
      v3 = (CWindowData *)DefaultHeap::Alloc(2LL * v5);
      *((_QWORD *)this + 2) = v3;
      if ( !v3 )
      {
        v9 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x62Eu, 0LL);
        return v9;
      }
    }
  }
  else
  {
    v11 = (void *)*((_QWORD *)this + 2);
    if ( v5 <= 26 )
    {
      DefaultHeap::Free(v11);
      v3 = v4;
      *((_QWORD *)this + 2) = v4;
    }
    else
    {
      v3 = (CWindowData *)DefaultHeap::Realloc(v11, 2LL * v5);
      *((_QWORD *)this + 2) = v3;
      if ( !v3 )
      {
        v9 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x63Du, 0LL);
        return v9;
      }
    }
  }
  v8 = StringCchCopyW((char *)v3, v5, a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x641u, 0LL);
  }
  return v9;
}
