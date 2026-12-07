/*
 * XREFs of ?WindowCanHaveIconicBitmapChanged@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?HasIconicBitmapChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 */

__int64 __fastcall CIconicBitmapRegistry::WindowCanHaveIconicBitmapChanged(
        CIconicBitmapRegistry *this,
        struct CWindowData *a2)
{
  char v2; // al
  unsigned __int32 v3; // ebx
  CBaseObject *v6; // rcx
  signed __int32 v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  CWindowIconic *v11; // rcx
  __int64 v12; // rax
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  signed __int32 v19; // eax

  v2 = *((_BYTE *)a2 + 738);
  v3 = 0;
  if ( (v2 & 2) != 0 )
  {
    goto LABEL_7;
  }
  v6 = (CBaseObject *)*((_QWORD *)a2 + 54);
  *((_BYTE *)a2 + 738) = v2 & 0xEB;
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  *((_QWORD *)a2 + 54) = 0LL;
  v7 = CIconicBitmapRegistry::RequestBitmap(this, (HWND *)a2, 0);
  v3 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x38Eu, 0LL);
  }
  CIconicBitmapRegistry::ClearBitmap(this, a2);
  v11 = (CWindowIconic *)*((_QWORD *)a2 + 61);
  if ( !v11 || (v14 = CWindowIconic::OnRepresentationTypeUpdated(v11, v8, v9, v10), v3 = v14, v14 >= 0) )
  {
LABEL_7:
    v12 = *((_QWORD *)this + 12);
    if ( v12 && *(struct CWindowData **)(v12 + 72) == a2 )
    {
      *(_WORD *)((char *)this + 89) = 0;
      *((_BYTE *)this + 88) = 0;
      v15 = CIconicBitmapRegistry::RequestBitmap(this, (HWND *)0xFFFFFFFFFFFFFFFFLL, 0);
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x39Bu, 0LL);
      }
      CIconicBitmapRegistry::ClearBitmap(this, (struct CWindowData *)0xFFFFFFFFFFFFFFFFLL);
      v19 = CWindowIconic::OnRepresentationTypeUpdated(*((CWindowIconic **)this + 12), v16, v17, v18);
      v3 = v19;
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x39Du, 0LL);
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x392u, 0LL);
  }
  return v3;
}
