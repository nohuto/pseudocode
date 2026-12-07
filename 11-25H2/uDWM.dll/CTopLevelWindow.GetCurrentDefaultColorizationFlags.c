/*
 * XREFs of ?GetCurrentDefaultColorizationFlags@CTopLevelWindow@@AEBA?AU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@XZ
 * Callers:
 *     ?GetSolidColorCaptionColor@CTopLevelWindow@@AEBAKXZ
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?IsSheetOfGlass@CTopLevelWindow@@AEBA_NXZ
 */

int *__fastcall CTopLevelWindow::GetCurrentDefaultColorizationFlags(__int64 a1, int *a2)
{
  int v3; // edx
  int v4; // edx
  int *v5; // r8
  __int64 v6; // r9
  int *result; // rax

  if ( (*(_BYTE *)(a1 + 584) & 0x40) != 0 || (*(_BYTE *)(*(_QWORD *)(a1 + 712) + 739LL) & 0x10) != 0 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 2;
  }
  *a2 = v3;
  if ( CTopLevelWindow::IsSheetOfGlass((CTopLevelWindow *)a1) )
  {
    v4 |= 0x40u;
    *v5 = v4;
  }
  result = v5;
  if ( (*(_BYTE *)(*(_QWORD *)v6 + 741LL) & 4) != 0 )
  {
    *v5 = v4 | 0x80;
  }
  return result;
}
