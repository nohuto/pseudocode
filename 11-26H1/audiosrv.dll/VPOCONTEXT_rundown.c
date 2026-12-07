/*
 * XREFs of VPOCONTEXT_rundown
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCVpoContextProxy@@U?$default_delete@VCVpoContextProxy@@@std@@@std@@QEAA@XZ
 */

void __fastcall VPOCONTEXT_rundown(CHMDManager *a1)
{
  CHMDManager *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  std::unique_ptr<CVpoContextProxy>::~unique_ptr<CVpoContextProxy>(&v1);
}
