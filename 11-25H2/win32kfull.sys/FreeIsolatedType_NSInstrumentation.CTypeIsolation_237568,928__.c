/*
 * XREFs of ??$FreeIsolatedType@V?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vRestartbRealizeFont@@YAXPEAVRFONT@@@Z
 *     vKillRFONTList
 * Callees:
 *     ?Free@?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall FreeIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>(Gre::Base *a1)
{
  __int64 *v2; // rcx

  v2 = *(__int64 **)(*((_QWORD *)Gre::Base::Globals(a1) + 534) + 40LL);
  if ( v2 )
  {
    NSInstrumentation::CTypeIsolation<237568,928>::Free(v2, a1);
  }
}
