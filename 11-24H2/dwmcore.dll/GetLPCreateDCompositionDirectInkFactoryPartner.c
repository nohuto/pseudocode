/*
 * XREFs of GetLPCreateDCompositionDirectInkFactoryPartner
 * Callers:
 *     ?CreateDirectInkFactory@CD2DGenericInk@@SAJPEAUID2D1DeviceContext@@PEAPEAUIDCompositionDirectInkFactoryPartner@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall GetLPCreateDCompositionDirectInkFactoryPartner(FARPROC *a1)
{
  signed __int32 v1; // ebx
  FARPROC ProcAddress; // rax
  HMODULE LibraryW; // rax
  signed __int32 LastError; // eax

  v1 = dword_1804521A4;
  if ( dword_1804521A4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, dword_1804521A4, 0x18u, 0LL);
    goto LABEL_13;
  }
  ProcAddress = (FARPROC)qword_1804521A8;
  if ( qword_1804521A8 )
  {
    goto LABEL_11;
  }
  SetLastError(0);
  LibraryW = LoadLibraryW(L"Windows.UI.Input.Inking.dll");
  if ( LibraryW )
  {
    ProcAddress = GetProcAddress(LibraryW, "CreateDCompositionDirectInkFactoryPartner");
    qword_1804521A8 = (__int64)ProcAddress;
    if ( !ProcAddress )
    {
      v1 = -2147467261;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004003, 0x23u, 0LL);
      goto LABEL_13;
    }
LABEL_11:
    *a1 = ProcAddress;
    goto LABEL_13;
  }
  LastError = GetLastError();
  v1 = LastError;
  if ( LastError > 0 )
  {
    v1 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v1 >= 0 )
  {
    v1 = -2003304445;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v1, 0x1Du, 0LL);
LABEL_13:
  dword_1804521A4 = v1;
  return (unsigned int)v1;
}
