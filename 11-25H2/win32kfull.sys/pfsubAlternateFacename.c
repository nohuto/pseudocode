/*
 * XREFs of ?pfsubAlternateFacename@@YAPEAUFONTSUB@@PEBG@Z
 * Callers:
 *     ?bFindBitmapFont@MAPPER@@QEAAHPEBG@Z
 *     ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVXDCOBJ@@PEAKPEAX@Z
 *     ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVXDCOBJ@@PEAKPEAX@Z
 * Callees:
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     __security_check_cookie
 *     GetAppCompatFlags2
 */

struct FONTSUB *__fastcall pfsubAlternateFacename(WCHAR *a1, __int64 a2)
{
  __int64 v3; // rsi
  _BYTE *v4; // rdi
  _BYTE *v5; // rbp
  unsigned __int16 *v6; // rax
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // ecx
  unsigned __int16 v11[32]; // [rsp+20h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v4 = *(_BYTE **)(v3 + 19680);
  v5 = &v4[196 * *(unsigned int *)(v3 + 19696)];
  cCapString(v11, a1, 32);
  while ( 1 )
  {
    if ( v4 >= v5 )
    {
      return 0LL;
    }
    v6 = v11;
    v7 = v4 + 64 - (_BYTE *)v11;
    do
    {
      v8 = *(unsigned __int16 *)((char *)v6 + v7);
      v9 = *v6 - v8;
      if ( v9 )
      {
        break;
      }
      ++v6;
    }
    while ( v8 );
    if ( !v9
      && ((v4[129] & 1) != 0 || v4[128] == v4[194])
      && (v4 != *(_BYTE **)(v3 + 19680) || (GetAppCompatFlags2(1024LL, v7) & 0x400) != 0) )
    {
      break;
    }
    v4 += 196;
  }
  return (struct FONTSUB *)v4;
}
