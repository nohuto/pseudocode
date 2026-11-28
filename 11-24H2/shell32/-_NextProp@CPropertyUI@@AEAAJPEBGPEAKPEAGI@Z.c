/*
 * XREFs of ?_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z @ 0x1803EAB2C
 * Callers:
 *     ?ParsePropertyName@CPropertyUI@@UEAAJPEBGPEAU_GUID@@PEAK2@Z @ 0x1803EA9F0 (-ParsePropertyName@CPropertyUI@@UEAAJPEBGPEAU_GUID@@PEAK2@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800E6120 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall CPropertyUI::_NextProp(CPropertyUI *this, const unsigned __int16 *a2, unsigned int *a3, char *a4)
{
  unsigned int v7; // ebp
  WCHAR *v8; // rbx
  PWSTR v9; // rax
  PWSTR v10; // rdi
  unsigned int v11; // r11d
  __int64 v12; // rcx
  unsigned int v13; // ecx

  v7 = lstrlenW(a2);
  *(_WORD *)a4 = 0;
  if ( *a3 >= v7 )
    return 1;
  v8 = (WCHAR *)&a2[*a3];
  v9 = StrChrW(v8, 0x3Bu);
  v10 = v9;
  if ( !v9 )
  {
    v11 = StringCchCopyW(a4, 260LL, (char *)v8);
LABEL_9:
    v13 = v7;
    goto LABEL_10;
  }
  if ( v9 <= v8 )
  {
    v12 = 0LL;
    v11 = -2147024809;
  }
  else
  {
    v11 = StringCchCopyNW(a4, 260LL, (char *)v8, (unsigned int)(v9 - v8));
    v12 = (unsigned __int64)v10 & -(__int64)(v10[1] != 0);
  }
  if ( !v12 )
    goto LABEL_9;
  v13 = ((v12 - (__int64)a2) >> 1) + 1;
LABEL_10:
  *a3 = v13;
  return v11;
}
