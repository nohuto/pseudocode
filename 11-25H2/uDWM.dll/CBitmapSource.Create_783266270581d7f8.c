/*
 * XREFs of ?Create@CBitmapSource@@SAJPEAUHINSTANCE__@@PEAXHPEAPEAV1@@Z
 * Callers:
 *     ?EnsureImages@CTopLevelWindow@@SAJXZ
 * Callees:
 *     ?Create@CBitmapSource@@SAJPEAXKPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CBitmapSource::Create(HINSTANCE a1, void *a2, __int64 a3, struct CBitmapSource **a4)
{
  HRESULT ThemeStream; // eax
  unsigned __int32 v6; // ebx
  signed __int32 v7; // eax
  void *v9; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+18h] BYREF

  v9 = 0LL;
  v10 = 0;
  ThemeStream = GetThemeStream(a2, 0, 0, 213, &v9, &v10, a1);
  v6 = ThemeStream;
  if ( ThemeStream < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ThemeStream, 0x43u, 0LL);
  }
  else
  {
    v7 = CBitmapSource::Create((__int64)v9, v10, a4);
    v6 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x46u, 0LL);
    }
  }
  return v6;
}
