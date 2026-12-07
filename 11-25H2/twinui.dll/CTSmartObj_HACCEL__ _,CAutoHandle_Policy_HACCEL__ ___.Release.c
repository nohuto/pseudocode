/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHACCEL__@@V?$CAutoHandle_Policy@PEAUHACCEL__@@@@@@QEAAXXZ
 * Callers:
 *     ??1CPickerController@@MEAA@XZ
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HACCEL__ *,CAutoHandle_Policy<HACCEL__ *>>::Release(HACCEL *a1)
{
  HACCEL v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    LODWORD(v1) = DestroyAcceleratorTable(v1);
  }
  return (int)v1;
}
