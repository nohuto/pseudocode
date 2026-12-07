/*
 * XREFs of ?CreateSectionBitmap@CaptureBitsResponse@@IEAAJXZ
 * Callers:
 *     ?OnPresentComplete@CaptureBitsResponse@@UEAAJXZ
 * Callees:
 *     ?CalcSectionBitmapSize@CaptureBitsResponse@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CaptureBitsResponse::CreateSectionBitmap(DWORD *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ebx
  HANDLE FileMappingW; // rax
  signed __int32 LastError; // eax

  v2 = CaptureBitsResponse::CalcSectionBitmapSize((CaptureBitsResponse *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0xE4u, 0LL);
  }
  else
  {
    SetLastError(0);
    FileMappingW = CreateFileMappingW((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 4u, 0, this[480], 0LL);
    *((_QWORD *)this + 238) = FileMappingW;
    if ( !FileMappingW )
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v3 >= 0 )
      {
        v3 = -2003304445;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0xECu, 0LL);
    }
  }
  return (unsigned int)v3;
}
