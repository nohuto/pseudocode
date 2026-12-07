/*
 * XREFs of KasanHibernationGetStackLow
 * Callers:
 *     HalpSaveProcessorState
 *     HalpSetupRealModeResume
 *     PopSaveHiberContextWrapper
 * Callees:
 *     KeBugCheckEx
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 */

char *KasanHibernationGetStackLow()
{
  char *CurrentStackPointer; // rax
  bool v2; // al
  int v3; // [rsp+40h] [rbp+8h] BYREF
  char *v4; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  if ( !byte_140FCFC68 )
  {
    return 0LL;
  }
  CurrentStackPointer = KeGetCurrentStackPointer();
  v2 = KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v3, &v4, &v5);
  if ( !v2 )
  {
    KeBugCheckEx(0x1F1u, 4uLL, 4uLL, 0LL, 0LL);
  }
  if ( !v3 || v3 == 5 || v3 == 7 || (unsigned int)(v3 - 8) < 2 )
  {
    KeBugCheckEx(0x1F1u, 4uLL, 4uLL, v2, v3);
  }
  return v4;
}
