/*
 * XREFs of ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804A3820
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1804A40A0 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z @ 0x1804A3550 (-_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z.c)
 *     WPP_SF_DDss @ 0x1804A5270 (WPP_SF_DDss.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(
        IndividualConflictsDialogHWNDElement *this,
        int a2,
        unsigned int a3)
{
  int v3; // r15d
  const char *v7; // rdx
  const char *v8; // rax
  _DWORD *v9; // r14
  unsigned int v10; // r13d
  unsigned int v11; // ecx
  int result; // eax
  int v13; // r12d
  int v14; // eax
  int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // [rsp+78h] [rbp+10h]

  v3 = *((_DWORD *)this + 105);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = "top";
    v8 = "bottom";
    if ( a2 != v3 )
    {
      v8 = "top";
      v7 = "bottom";
    }
    WPP_SF_DDss(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)v7,
      (unsigned int)"bottom",
      a3,
      *((_DWORD *)this + 104),
      (__int64)v7,
      (__int64)v8);
  }
  if ( a2 == v3 )
  {
    v9 = (_DWORD *)((char *)this + 416);
    v10 = 1;
    v11 = *((_DWORD *)this + 104);
  }
  else
  {
    v11 = 1;
    v10 = *((_DWORD *)this + 104);
    v9 = (_DWORD *)((char *)this + 416);
  }
  result = 0;
  v17 = v11;
  v13 = 0;
  if ( a3 )
  {
    while ( result >= 0 )
    {
      result = DirectUI::Element::ShiftChild(*((DirectUI::Element **)this + 44), v10, v11);
      v11 = v17;
      if ( ++v13 >= a3 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_13;
      }
    }
  }
  else
  {
LABEL_13:
    v14 = *((_DWORD *)this + 105);
    if ( a2 == v3 )
    {
      v15 = a3 + v14;
      v16 = *v9 - a3 + 1;
    }
    else
    {
      v15 = v14 - a3;
      v16 = 1;
    }
    *((_DWORD *)this + 105) = v15;
    return IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange(this, v16, a3);
  }
  return result;
}
