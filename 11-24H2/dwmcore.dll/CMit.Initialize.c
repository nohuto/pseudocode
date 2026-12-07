/*
 * XREFs of ?Initialize@CMit@@IEAAJXZ
 * Callers:
 *     ?Create@CGlobalMit@@SAJPEAVCComposition@@PEAPEAV1@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMit::Initialize(CMit *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ebx
  HANDLE EventW; // rax
  signed __int32 LastError; // eax

  v2 = (*(__int64 (__fastcall **)(CMit *))(*(_QWORD *)this + 24LL))(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x42u, 0LL);
  }
  else
  {
    SetLastError(0);
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 3) = EventW;
    if ( !EventW )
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
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x48u, 0LL);
    }
  }
  return (unsigned int)v3;
}
