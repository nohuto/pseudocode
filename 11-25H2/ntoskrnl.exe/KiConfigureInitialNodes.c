/*
 * XREFs of KiConfigureInitialNodes
 * Callers:
 *     KiInitializeBootStructures
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledNoReportingNoInline
 *     KiAllocateProcessorNumber
 *     KiAssignProcessorNumberToPrcb
 *     KiInitializeSchedulerSubNode
 */

__int64 __fastcall KiConfigureInitialNodes(struct _KPRCB *a1)
{
  int IsEnabledNoReportingNoInline; // eax
  unsigned __int64 v3; // rcx
  _DWORD *v4; // rdi
  _QWORD *v5; // rdx
  _WORD *v6; // rcx
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  dword_140FD1B44 = -1;
  byte_140FD1B4A |= 2u;
  v8 = 0;
  *(_QWORD *)&KeNodeBlock = &ExNode0;
  word_140FD1B48 = KiMaximumGroupSize;
  ExNode0 = 0;
  IsEnabledNoReportingNoInline = Feature_PpmParkEx__private_IsEnabledNoReportingNoInline();
  KiInitialNodeStructures = 0;
  qword_140E15B90 = 0LL;
  LOWORD(KiSubNodeCount) = 1;
  byte_140E15B85 |= 5u;
  KiSubNodeConfigBlock = (__int64)&KiInitialNodeStructures;
  word_140E15B86 = 0;
  v3 = ((unsigned __int64)(IsEnabledNoReportingNoInline != 0 ? 4 : 0) + 20) >> 2;
  v4 = &unk_140FD1C60;
  while ( v3 )
  {
    *v4++ = 1;
    --v3;
  }
  *(_QWORD *)&KiSubNodes = &qword_140E16940;
  byte_140E15B84 = KiMaximumGroupSize;
  KiInitializeSchedulerSubNode(word_140E15BC0, &KiInitialNodeStructures);
  byte_140E15C79 = 8;
  qword_140E15C80 = (__int64)&unk_140E15EC0;
  qword_140E16940 = (__int64)word_140E15BC0;
  qword_140E15C88 = (__int64)&unk_140E16D78;
  qword_140FD1B60 = (__int64)word_140E15BC0;
  qword_140E15C90 = (__int64)&unk_140E16F78;
  KiAllocateProcessorNumber(0, (__int64)&v8);
  KiAssignProcessorNumberToPrcb((__int64)a1, (char *)&v8, 0);
  qword_140E15C60 |= 1uLL;
  v5 = &unk_140FD06C8;
  qword_140E15C10 |= 1uLL;
  v6 = &unk_140FDC1F8;
  a1->IdleState = 1;
  LODWORD(result) = 1;
  qword_140FC9850[0] |= 1uLL;
  do
  {
    *v5++ = v6;
    *v6 = result;
    result = (unsigned int)(result + 1);
    v6 += 412;
  }
  while ( (unsigned int)result < 0x40 );
  return result;
}
