/*
 * XREFs of ?_LookupExtPropRegValName@CControlPanelFolder@@AEAA_NHPEAGH0IPEA_N1@Z @ 0x1803B43AC
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1803B324C (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 */

bool __fastcall CControlPanelFolder::_LookupExtPropRegValName(
        CControlPanelFolder *this,
        int a2,
        unsigned __int16 *a3,
        int a4,
        char *psz2,
        unsigned int a6,
        bool *a7,
        bool *a8)
{
  PCWSTR v10; // rcx
  bool v12; // bl
  int *v13; // rax
  int v14; // ebp
  int i; // esi
  PCWSTR *ItemPtr; // rax
  PCWSTR *v17; // rdi
  PWSTR v18; // r14
  char v19; // cl
  __int64 v21; // [rsp+20h] [rbp-38h]
  PCWSTR psz2a; // [rsp+80h] [rbp+28h]

  v10 = (PCWSTR)a2;
  psz2a = (PCWSTR)a2;
  v12 = 0;
  *(_WORD *)psz2 = 0;
  v13 = (int *)*((_QWORD *)this + a2 + 23);
  if ( v13 )
  {
    v14 = *v13;
    for ( i = 0; i < v14; ++i )
    {
      if ( v12 )
        return v12;
      ItemPtr = (PCWSTR *)DSA_GetItemPtr(*((HDSA *)this + (_QWORD)v10 + 23), i);
      v17 = ItemPtr;
      if ( !ItemPtr )
        goto LABEL_14;
      if ( !StrCmpIW(ItemPtr[1], a3) )
      {
        v12 = 1;
LABEL_13:
        StringCchCopyW(psz2, 260LL, (char *)*v17);
        v19 = *((_BYTE *)v17 + 17);
        *a7 = *((_BYTE *)v17 + 16);
        *a8 = v19;
        goto LABEL_14;
      }
      v18 = StrChrW(a3, 0x2Cu);
      if ( !v18 || (*v18 = 0, StrCmpIW(v17[1], a3)) )
      {
        LODWORD(v21) = a4;
        StringCchPrintfW((unsigned __int16 *)psz2, 260LL, L"%s,@i%d", a3, v21);
        v12 = StrCmpIW(v17[1], (PCWSTR)psz2) == 0;
        if ( !v18 )
          goto LABEL_12;
      }
      else
      {
        v12 = 1;
      }
      *v18 = 44;
LABEL_12:
      if ( v12 )
        goto LABEL_13;
LABEL_14:
      v10 = psz2a;
    }
  }
  return v12;
}
