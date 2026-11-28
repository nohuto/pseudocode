/*
 * XREFs of SystemSettings::Personalization::TryFindBackgroundFitIndex @ 0x18017F584
 * Callers:
 *     ?TryConvertModelTargetToSettingValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU4@PEAE@Z @ 0x18017F440 (-TryConvertModelTargetToSettingValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A3CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::TryFindBackgroundFitIndex(HSTRING string, _DWORD *a2)
{
  HRESULT HasEmbeddedNull; // ebx
  __int64 v5; // rdx
  const WCHAR *StringRawBuffer; // rbp
  UINT32 v8; // edx
  wchar_t **v9; // rbx
  int i; // esi
  wchar_t *v11; // r9
  int v12; // eax
  const char *v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  UINT32 length; // [rsp+58h] [rbp+10h] BYREF
  BOOL hasEmbedNull; // [rsp+60h] [rbp+18h] BYREF

  if ( !a2 )
  {
    HasEmbeddedNull = -2147467261;
    v5 = 925LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)HasEmbeddedNull);
    return (unsigned int)HasEmbeddedNull;
  }
  *a2 = -1;
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
  if ( length - 1 > 0x7FFFFFFE )
    return 0LL;
  hasEmbedNull = 0;
  HasEmbeddedNull = WindowsStringHasEmbeddedNull(string, &hasEmbedNull);
  if ( HasEmbeddedNull < 0 )
  {
    v5 = 934LL;
    goto LABEL_3;
  }
  if ( hasEmbedNull )
    return 0LL;
  v8 = length;
  v9 = &off_1803310B0;
  for ( i = 0; ; ++i )
  {
    v11 = v9[1];
    if ( (wchar_t *)v8 != v11 )
      goto LABEL_13;
    v12 = CompareStringOrdinal(StringRawBuffer, v8, (LPCWCH)*v9, (int)v11, 1);
    if ( !v12 )
      break;
    if ( v12 == 2 )
    {
      *a2 = i;
      return 0LL;
    }
    v8 = length;
LABEL_13:
    v9 += 2;
    if ( (__int64)v9 >= (__int64)&off_180331110 )
      return 0LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x3B6,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
           v13);
}
