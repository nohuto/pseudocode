/*
 * XREFs of ?GetSize@CBitmapLock@@UEAAJPEAI0@Z
 * Callers:
 *     ?CopyPixels@CBitmap@@UEAAJPEBUWICRect@@IIPEAE@Z
 *     ?GetSize@CBitmapLock@@WBA@EAAJPEAI0@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CBitmapLock::GetSize(CBitmapLock *this, unsigned int *a2, unsigned int *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rsi
  unsigned int v7; // ebx

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( a2 )
  {
    if ( a3 )
    {
      if ( *((_BYTE *)this + 124) )
      {
        v7 = 0;
        *a2 = *((_DWORD *)this + 20);
        *a3 = *((_DWORD *)this + 21);
      }
      else
      {
        v7 = -2003292412;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0x7Bu, 0LL);
      }
    }
    else
    {
      v7 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x79u, 0LL);
    }
  }
  else
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x78u, 0LL);
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return v7;
}
