/*
 * XREFs of ?RestartInactiveHelper@@YAXPEAVRFONT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 */

void __fastcall RestartInactiveHelper(struct RFONT *a1)
{
  void *v1; // rax
  void *v2; // [rsp+20h] [rbp-18h] BYREF
  struct RFONT *v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)a1 + 16);
  v3 = a1;
  v2 = v1;
  RFONTOBJ::vDeleteRFONT((RFONTOBJ *)&v3, 0LL, &v2, 0);
  v3 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v3);
}
