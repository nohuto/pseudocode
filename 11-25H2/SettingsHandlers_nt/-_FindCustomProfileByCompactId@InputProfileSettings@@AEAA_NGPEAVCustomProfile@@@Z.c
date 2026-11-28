/*
 * XREFs of ?_FindCustomProfileByCompactId@InputProfileSettings@@AEAA_NGPEAVCustomProfile@@@Z @ 0x1802B252C
 * Callers:
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x1802B3070 (-_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?GetTsfCategory@CustomProfile@@QEBA?AU_GUID@@XZ @ 0x1802B1810 (-GetTsfCategory@CustomProfile@@QEBA-AU_GUID@@XZ.c)
 */

bool __fastcall InputProfileSettings::_FindCustomProfileByCompactId(
        InputProfileSettings *this,
        __int16 a2,
        struct CustomProfile *a3)
{
  CustomProfile *i; // r11
  bool v5; // zf
  struct _GUID *TsfCategory; // rax
  __int64 v7; // r11
  __int64 v8; // r8
  __int128 v9; // xmm1
  int v10; // edx
  __int16 v11; // cx
  struct _GUID v12; // xmm0
  int v13; // r9d
  char v14; // r10
  struct _GUID v16; // [rsp+20h] [rbp-28h] BYREF

  for ( i = (CustomProfile *)*((_QWORD *)this + 22); ; i = (CustomProfile *)*((_QWORD *)i + 12) )
  {
    v5 = i == 0LL;
    if ( !i )
      break;
    if ( *(_WORD *)i == a2 )
    {
      *(_WORD *)a3 = *(_WORD *)i;
      TsfCategory = CustomProfile::GetTsfCategory(i, &v16);
      v8 = *(_QWORD *)(v7 + 80);
      v5 = v7 == 0;
      v9 = *(_OWORD *)(v7 + 32);
      v10 = *(_DWORD *)(v7 + 72);
      v11 = *(_WORD *)(v7 + 68);
      *((_OWORD *)a3 + 1) = *(_OWORD *)(v7 + 16);
      *((_OWORD *)a3 + 2) = v9;
      v12 = *TsfCategory;
      *((_WORD *)a3 + 34) = v11;
      *((_DWORD *)a3 + 18) = v10;
      *(struct _GUID *)((char *)a3 + 52) = v12;
      *((_QWORD *)a3 + 10) = v8;
      *((_DWORD *)a3 + 12) = v13;
      *((_BYTE *)a3 + 88) = v14;
      return !v5;
    }
  }
  return !v5;
}
