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

unsigned __int64 **__fastcall PDEV::Allocate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  __int64 *v5; // rcx
  unsigned __int64 **v6; // rax
  __int64 v7; // r9
  unsigned __int64 **v8; // rdi
  unsigned __int64 **v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 **result; // rax

  v4 = a1;
  v5 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 4272LL) + 48LL);
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = (unsigned __int64 **)NSInstrumentation::CTypeIsolation<909312,3552>::Allocate(v5);
  v8 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  v9 = v6;
  if ( !v4 && !AcquireReferenceCountedObjectHandle(1LL, v6, v6 + 442, v7) )
  {
    FreeIsolatedType<NSInstrumentation::CTypeIsolation<909312,3552>>(v8, v10, v11, v12);
    v9 = 0LL;
  }
  result = v9;
  v9[191] = (unsigned __int64 *)(v9 + 190);
  v9[190] = (unsigned __int64 *)(v9 + 190);
  v9[193] = (unsigned __int64 *)(v9 + 192);
  v9[192] = (unsigned __int64 *)(v9 + 192);
  return result;
}
