/*
 * XREFs of PepRegisterWpsUpdateInterface
 * Callers:
 *     PepAllocateRegisterWpsInterface
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PepRegisterWpsUpdateInterface(__int64 a1)
{
  qword_140016F68 = a1;
  qword_140016FA8 = 0LL;
  qword_140016F70 = qword_140016FE0;
  dword_140016F78 = *(_DWORD *)qword_140016FD8;
  dword_140016F7C = 2;
  dword_140016F80 = 2;
  qword_140016F88 = qword_140016FE8;
  dword_140016F90 = *(_DWORD *)qword_140016FD8;
  qword_140016FB0 = (__int64)CheckWpsUpdateStateCallback;
  qword_140016FB8 = (__int64)AcknowledgeWpsUpdateCallback;
  dword_140016F94 = 12;
  if ( qword_1400169B0 )
  {
    qword_1400169B0(&unk_140016F58, &qword_140016F68);
  }
  return 0LL;
}
