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
  KeNodeBlock[0] = (__int64)&ExNode0;
  word_140FD1B48 = KiMaximumGroupSize;
  ExNode0 = 0;
  IsEnabledNoReportingNoInline = Feature_PpmParkEx__private_IsEnabledNoReportingNoInline();
  KiInitialNodeStructures = 0;
  qword_140E15A90 = 0LL;
  KiSubNodeCount = 1;
  byte_140E15A85 |= 5u;
  KiSubNodeConfigBlock = (__int64)&KiInitialNodeStructures;
  word_140E15A86 = 0;
  v3 = ((unsigned __int64)(IsEnabledNoReportingNoInline != 0 ? 4 : 0) + 20) >> 2;
  v4 = &unk_140FD1C60;
  while ( v3 )
  {
    *v4++ = 1;
    --v3;
  }
  KiSubNodes = (__int64)&qword_140E16840;
  byte_140E15A84 = KiMaximumGroupSize;
  KiInitializeSchedulerSubNode(word_140E15AC0, &KiInitialNodeStructures);
  byte_140E15B79 = 8;
  qword_140E15B80 = (__int64)&unk_140E15DC0;
  qword_140E16840 = (__int64)word_140E15AC0;
  qword_140E15B88 = (__int64)&unk_140E16C78;
  qword_140FD1B60 = (__int64)word_140E15AC0;
  qword_140E15B90 = (__int64)&unk_140E16E78;
  KiAllocateProcessorNumber(0, (__int64)&v8);
  KiAssignProcessorNumberToPrcb((__int64)a1, (char *)&v8, 0);
  qword_140E15B60 |= 1uLL;
  v5 = &unk_140FD06C8;
  qword_140E15B10 |= 1uLL;
  v6 = &unk_140FDC1F8;
  a1->IdleState = 1;
  LODWORD(result) = 1;
  qword_140FC9830[0] |= 1uLL;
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
