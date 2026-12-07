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

struct FONTSUB *__fastcall pfsubAlternateFacename(WCHAR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  _BYTE *v6; // rdi
  _BYTE *v7; // rbp
  unsigned __int16 *v8; // rax
  __int64 v9; // rdx
  int v10; // r8d
  int v11; // ecx
  unsigned __int16 v13[32]; // [rsp+20h] [rbp-58h] BYREF

  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 96);
  v6 = *(_BYTE **)(v5 + 19680);
  v7 = &v6[196 * *(unsigned int *)(v5 + 19696)];
  cCapString(v13, a1, 32);
  while ( 1 )
  {
    if ( v6 >= v7 )
    {
      return 0LL;
    }
    v8 = v13;
    v9 = v6 + 64 - (_BYTE *)v13;
    do
    {
      v10 = *(unsigned __int16 *)((char *)v8 + v9);
      v11 = *v8 - v10;
      if ( v11 )
      {
        break;
      }
      ++v8;
    }
    while ( v10 );
    if ( !v11
      && ((v6[129] & 1) != 0 || v6[128] == v6[194])
      && (v6 != *(_BYTE **)(v5 + 19680) || (GetAppCompatFlags2(1024LL, v9) & 0x400) != 0) )
    {
      break;
    }
    v6 += 196;
  }
  return (struct FONTSUB *)v6;
}
