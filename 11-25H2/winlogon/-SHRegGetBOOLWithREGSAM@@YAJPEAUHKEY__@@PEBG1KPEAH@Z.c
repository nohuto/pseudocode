/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x140043384
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140056BDC (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140085F9C (-WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x1400992D0 (-IsUserOOBELanguageChoicePending@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int a4, int *a5)
{
  LSTATUS ValueW; // eax
  unsigned __int32 v6; // ecx
  int v7; // ecx
  bool v8; // zf
  DWORD v10; // [rsp+40h] [rbp-18h] BYREF
  DWORD v11[5]; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v10 = 0;
  v11[0] = 4;
  ValueW = RegGetValueW(a1, a2, a3, 0x10000012u, &v10, &v12, v11);
  v6 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v6) = 13;
    }
    else if ( ValueW <= 0 )
    {
      return v6;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  LOWORD(v6) = 13;
  if ( v10 != 4 )
  {
    if ( v11[0] == 4 && (unsigned __int16)(v12 - 48) <= 1u )
    {
      v7 = 0;
      v8 = (_WORD)v12 == 49;
      goto LABEL_5;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( v12 > 1 )
    return (unsigned __int16)v6 | 0x80070000;
  v7 = 0;
  v8 = v12 == 1;
LABEL_5:
  LOBYTE(v7) = v8;
  *a5 = v7;
  return 0;
}
