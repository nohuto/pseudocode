/*
 * XREFs of ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 * Callers:
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z
 * Callees:
 *     ?_ResetAndRequestTileContentByTileRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 *     WPP_SF_DDss
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_RotateAndReuseRealizedTilesByConflictRange(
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
  __int64 result; // rax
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
      (__int64)v7,
      (__int64)"bottom",
      a3,
      *((_DWORD *)this + 104),
      v7,
      v8);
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
  result = 0LL;
  v17 = v11;
  v13 = 0;
  if ( a3 )
  {
    while ( (int)result >= 0 )
    {
      result = DirectUI::Element::ShiftChild(*((_QWORD *)this + 44), v10, v11);
      v11 = v17;
      if ( ++v13 >= a3 )
      {
        if ( (int)result < 0 )
        {
          return result;
        }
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
