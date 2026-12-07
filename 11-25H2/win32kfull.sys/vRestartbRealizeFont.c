/*
 * XREFs of ?vRestartbRealizeFont@@YAXPEAVRFONT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vDestroyFont@RFONTOBJ@@QEAAXH@Z
 */

void __fastcall vRestartbRealizeFont(struct RFONT *a1)
{
  void *v1; // rax
  __int64 v3; // rdx
  void *v4; // [rsp+20h] [rbp-18h] BYREF
  struct _FONTOBJ *v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)a1 + 16);
  v5 = (struct _FONTOBJ *)a1;
  v4 = v1;
  RFONTOBJ::vDestroyFont(&v5, 0LL);
  PFFOBJ::vDeleteRFONTRef(&v4, v3);
  FreeIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>(a1);
  v5 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v5);
}
