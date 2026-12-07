/*
 * XREFs of ?Allocate@PDEV@@SAPEAV1@H@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?AcquireReferenceCountedObjectHandle@@YA_NW4ReferenceTrackerCountedType@@PEAXPEAPEAX@Z
 *     ?Allocate@?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@IEAAPEAXXZ
 */

unsigned __int64 **__fastcall PDEV::Allocate(__int64 a1)
{
  int v1; // esi
  __int64 *v2; // rcx
  unsigned __int64 **v3; // rax
  unsigned __int64 **v4; // rdi
  unsigned __int64 **v5; // rbx
  unsigned __int64 **result; // rax

  v1 = a1;
  v2 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 4272LL) + 48LL);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = (unsigned __int64 **)NSInstrumentation::CTypeIsolation<909312,3552>::Allocate(v2);
  v4 = v3;
  if ( !v3 )
  {
    return 0LL;
  }
  v5 = v3;
  if ( !v1 && !AcquireReferenceCountedObjectHandle(1LL, v3, v3 + 442) )
  {
    FreeIsolatedType<NSInstrumentation::CTypeIsolation<909312,3552>>(v4);
    v5 = 0LL;
  }
  result = v5;
  v5[191] = (unsigned __int64 *)(v5 + 190);
  v5[190] = (unsigned __int64 *)(v5 + 190);
  v5[193] = (unsigned __int64 *)(v5 + 192);
  v5[192] = (unsigned __int64 *)(v5 + 192);
  return result;
}
