/*
 * XREFs of ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 * Callees:
 *     <none>
 */

int *__fastcall Geometry::CRect::MulDiv(int *a1, int *a2, __int64 a3, int a4)
{
  int v7; // esi
  int v8; // edi
  int v9; // ebx
  int *result; // rax

  v7 = MulDiv(a2[3], 96, a4);
  v8 = MulDiv(a2[2], 96, a4);
  v9 = MulDiv(a2[1], 96, a4);
  *a1 = MulDiv(*a2, 96, a4);
  result = a1;
  a1[1] = v9;
  a1[3] = v7;
  a1[2] = v8;
  return result;
}
